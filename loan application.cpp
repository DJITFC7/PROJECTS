#include <iostream>
#include <string>

int main() {
    // --- 1. User Inputs ---
    std::string fullName;
    std::cout << "Enter full name: ";
    std::getline(std::cin, fullName);

    double monthlyIncome;
    std::cout << "Enter monthly income (N): ";
    std::cin >> monthlyIncome;

    int creditScore;
    std::cout << "Enter credit score (300-850): ";
    std::cin >> creditScore;

    double existingMonthlyDebt;
    std::cout << "Enter existing monthly debt payments (N): ";
    std::cin >> existingMonthlyDebt;

    int employmentDurationMonths;
    std::cout << "Enter employment duration (months): ";
    std::cin >> employmentDurationMonths;

    int activeDefaultInput;
    std::cout << "Has active loan default? (1 = Yes, 0 = No): ";
    std::cin >> activeDefaultInput;
    bool hasActiveDefault = (activeDefaultInput == 1);

    int civilServantInput;
    std::cout << "Is civil servant? (1 = Yes, 0 = No): ";
    std::cin >> civilServantInput;
    bool isCivilServant = (civilServantInput == 1);

    double requestedLoanAmount;
    std::cout << "Enter requested loan amount (N): ";
    std::cin >> requestedLoanAmount;

    // --- Step 1: Metric Indicators (Booleans) ---
    double dti = (monthlyIncome > 0.0) ? (existingMonthlyDebt / monthlyIncome) * 100.0 : 100.0;

    bool hasAcceptableDTI = (dti <= 40.0);
    bool hasSolidCredit = (creditScore >= 680);
    bool isStableEarner = (employmentDurationMonths >= 12) || isCivilServant;
    bool isHighEarner = (monthlyIncome >= 800000.0);

    // --- Step 2: Risk Flag & Immediate Rejection ---
    bool isAutoRejected = hasActiveDefault || (creditScore < 500) || (dti > 60.0);

    std::string approvalStatus;
    double loanMultiplier = 0.0;
    bool collateralRequired = false;
    double maxEligibleLoan = 0.0;
    double finalApprovedLoan = 0.0;

    if (isAutoRejected) {
        approvalStatus = "Rejected";
        maxEligibleLoan = 0.0;
        finalApprovedLoan = 0.0;
        collateralRequired = false;
    } else {
        // --- Step 3: Approval Tiers ---
        bool qualifiesTier1 = hasSolidCredit && hasAcceptableDTI && isStableEarner;
        bool qualifiesTier2 = (creditScore >= 600 && isStableEarner) || (isHighEarner && !hasActiveDefault);

        if (qualifiesTier1) {
            approvalStatus = "Approved Unconditional";
            loanMultiplier = 6.0;
            collateralRequired = false;
        } else if (qualifiesTier2) {
            approvalStatus = "Approved with Guarantor / Collateral";
            loanMultiplier = 3.5;
            collateralRequired = true;
        } else {
            approvalStatus = "Underwriter Review";
            loanMultiplier = 1.5;
            collateralRequired = true;
        }

        // --- Step 4: Final Offer Determination ---
        maxEligibleLoan = monthlyIncome * loanMultiplier;

        if (requestedLoanAmount < maxEligibleLoan) {
            finalApprovedLoan = requestedLoanAmount;
        } else {
            finalApprovedLoan = maxEligibleLoan;
        }
    }

    // --- Step 5: Formatting Decimal Places without <iomanip> ---
    // std::cout has built-in member functions inherited from std::ios_base:
    std::cout.setf(std::ios::fixed);
    std::cout.precision(2);

    // --- Output Results ---
    std::cout << "\n========================================\n";
    std::cout << "LOAN UNDERWRITING SUMMARY\n";
    std::cout << "========================================\n";
    std::cout << "Applicant: " << fullName << "\n";
    std::cout << "DTI Ratio: " << dti << "%\n";
    std::cout << "Acceptable DTI: " << (hasAcceptableDTI ? "Yes" : "No") << "\n";
    std::cout << "Solid Credit: " << (hasSolidCredit ? "Yes" : "No") << "\n";
    std::cout << "Stable Earner: " << (isStableEarner ? "Yes" : "No") << "\n";
    std::cout << "----------------------------------------\n";
    std::cout << "Status: " << approvalStatus << "\n";

    if (!isAutoRejected) {
        std::cout << "Collateral Required: " << (collateralRequired ? "Yes" : "No") << "\n";
        std::cout << "Maximum Eligible Limit: N" << maxEligibleLoan << "\n";
        std::cout << "Final Approved Loan: N" << finalApprovedLoan << "\n";
    } else {
        std::cout << "Reason: Triggered automatic risk exclusion criteria.\n";
    }
    std::cout << "========================================\n";

    return 0;
}