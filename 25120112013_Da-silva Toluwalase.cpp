#include<iostream>
#include<string>
#include<cstdlib>
#include<ctime>
using namespace std;

int main(){
	
	string developer_name;
	cout<<"Enter your name"<<endl;
	getline(cin,developer_name);
	
	string project_name;
	cout<<"Enter the name of the Project"<<endl;
	getline(cin,project_name);
	
	int detected_bugs;
	cout<<"Enter number of detected bugs"<<endl;
	cin>>detected_bugs;
	
	int software_passed;
	cout<<"Did software pass the security test? (1 = yes , 0 = no )"<<endl;
	cin>>software_passed;
	bool hasPassed = (software_passed == 1);
	
	srand(time(0));
	int Build_quality_score = rand() % 101 - 50;
    int BQS = Build_quality_score;
	
	string Build_IDtype;
	string deployment_decision;
	string BQS_classification;
	string test_result;
	
	if (BQS >= 90 || BQS <= 100){
		BQS_classification = "Excellent Build";
	}else if (BQS >= 80 || BQS <= 89){
		BQS_classification = "Very good build";
	}else if (BQS >= 70 || BQS <= 79){
	    BQS_classification = "Good build";
	}else if (BQS >= 60 || BQS <= 69){
		BQS_classification = "Fair build";
	}else{
	    BQS_classification = "Poor build";
	}
	
	srand(time(0));
	int Build_ID = rand() % 1000 - 100;
	
	if (Build_ID % 2 == 0){
		Build_IDtype = "EVEN";
	}else{
		Build_IDtype ="Odd";
	}
	
	bool readyforDeployment = hasPassed && (BQS >= 70) && (detected_bugs <= 3);
	
	if (readyforDeployment){
	     deployment_decision = "READY FOR DEPLOYMENT";
	}else{
	     deployment_decision = "DEPLOYMENT REJECTED" ;
	}
	
	if (hasPassed){
		test_result = "PASSED";
	}else{
		test_result = "FAILED";
	}
	
	cout<<"=================================================================="<<endl<<endl;
	cout<<"                  SOFTWARE BUILD EVALUATION SYSTEM                "<<endl<<endl;
	cout<<"=================================================================="<<endl<<endl;
	cout<<"DEVELOPER:                           "<<developer_name<<endl;
	cout<<"SOFTWARE:                            "<<project_name<<endl;
	cout<<"SECURITY TEST:                       "<<test_result<<endl;
	cout<<"DETECTED BUGS:                       "<<detected_bugs<<endl<<endl;
	cout<<"BUILD QUALITY SCORE:                 "<<BQS<<endl;
	cout<<"BUILD CLASSIFICATION:                "<<BQS_classification<<endl<<endl;
	cout<<"BUILD ID:                            "<<Build_ID<<endl;
	cout<<"BUILD ID TYPE:                       "<<Build_IDtype<<endl;
	cout<<"=================================================================="<<endl<<endl;
	cout<<"                        DEPLOYMENT DECISION                       "<<endl<<endl;
	cout<<"=================================================================="<<endl<<endl;
	cout<<"DEPLOYMENT STATUS:                   "<<deployment_decision<<endl;
	cout<<"=================================================================="<<endl<<endl;
}