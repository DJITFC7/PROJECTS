#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    srand(time(0));

    cout << "=================================================\n";
    cout << "                   SMART ATM                     \n";
    cout << "=================================================\n\n";

    // User Setup
    string name;
    cout << "Enter your name: ";
    cin >> name;

    int accNum;
    cout << "Enter your account number: ";
    cin >> accNum;

    double balance;
    cout << "Enter your initial balance: ";
    cin >> balance;

    // PIN Authentication Loop (Max 3 attempts)
    int pin;
    int attempts = 0;
    bool authenticated = false;

    while (attempts < 3) {
        cout << "Enter your PIN: ";
        cin >> pin;

        if (pin == 2026) {
            cout << "Successful Login!\n\n";
            authenticated = true;
            break;
        } else {
            attempts++;
            cout << "Incorrect PIN. Attempts remaining: " << (3 - attempts) << "\n";
        }
    }

    if (!authenticated) {
        cout << "Too many incorrect attempts. Account locked.\n";
        return 1;
    }

    // Main ATM Menu Loop
    int choice;
    do {
        cout << "\n------------------ ATM MENU ------------------\n";
        cout << "1. Check Balance\n";
        cout << "2. Withdraw Cash\n";
        cout << "3. Exit\n";
        cout << "Choose an option (1-3): ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "\nCurrent Balance: " << balance << "\n";
                break;

            case 2: {
                double withdrawal;
                cout << "\nEnter amount to withdraw: ";
                cin >> withdrawal;

                // Validation rules
                if (withdrawal <= 0) {
                    cout << "Error: Invalid withdrawal amount.\n";
                    break;
                }

                if (withdrawal >= 100000) {
                    cout << "Error: Maximum withdrawal limit per transaction is 100,000.\n";
                    break;
                }

                if (withdrawal >= 50000) {
                    cout << "NOTICE: You are making a large withdrawal.\n";
                }

                // 1% Bank Charge (using 0.01 to prevent integer division)
                double bankCharge = withdrawal * 0.01;
                double totalDebit = withdrawal + bankCharge;

                // Minimum remaining balance rule (must keep at least 5000)
                if (balance - totalDebit < 5000) {
                    cout << "Declined: Insufficient funds. You must retain at least 5,000 in your account.\n";
                    break;
                }

                // Process transaction
                balance -= totalDebit;
                int transactionID = rand() % 9000 + 1000;

                cout << "\n=================================================\n";
                cout << "              TRANSACTION APPROVED               \n";
                cout << "=================================================\n";
                cout << "Transaction ID:        " << transactionID << "\n";
                cout << "Customer Name:         " << name << "\n";
                cout << "Account Number:        " << accNum << "\n";
                cout << "Amount Withdrawn:      " << withdrawal << "\n";
                cout << "Bank Charge (1%):      " << bankCharge << "\n";
                cout << "Total Debited:         " << totalDebit << "\n";
                cout << "Remaining Balance:     " << balance << "\n";
                cout << "=================================================\n";
                break;
            }

            case 3:
                cout << "\nThank you for using SMART ATM. Goodbye!\n";
                break;

            default:
                cout << "Invalid selection. Please choose 1, 2, or 3.\n";
                break;
        }

    } while (choice != 3);

    return 0;
}
`