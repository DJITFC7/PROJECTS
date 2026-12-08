#include<fstream>
#include<iostream>
#include<string>

using namespace std;

void addStudent(){
	
	string name;
	cout<<"Enter your name"<<endl;
	cin>>name;
	
	int matNo;
	cout<<"Enter your Matric number"<<endl;
	cin>>matNo;
	
	double score;
	cout<<"Enter your score"<<endl;
	cin>>score;
	
	ofstream file("Student records.txt", ios::app);
	
	if(file.is_open()){
   	file<<"Name: "<<name<<endl; 
   	file<<matNo<<endl;
   	file<<score<<endl;
   	file.close();
   	cout<<"Record created"<<endl;
   }else{
   	cout<<"Unable to open file";
   }
	
}

void viewStudent(){
	ifstream file("Student records.txt");
	string name;
	int matNo;
	double score;
	bool found =  false;
	
	if(file.is_open()){
		cout<<"++++++++++++ALL STUDENT RECORDS+++++++++++"<<endl;
		while(getline(file,name) && (file >> matNo >> score)){
			file.ignore();
			cout<<"Name: "<<name<<endl;
			cout<<"Matric No: "<<matNo<<endl;
			cout<<"Score: "<<score<<endl;
		    found = true;
		}if (!found){
			cout<<"No student record found"<<endl;
		}file.close();
	}else{
		cout<<"Unable to open file (no records yet)"<<endl;
	}
	
}

void studentSearch(){
	ifstream file("Student records.txt");
	int target;
	cout<<"Enter matric no. of sstudent "<<endl;
	cin>>target;
	
	string name;
	int matNo;
	double score;
	bool found = false;
	
	if(file.is_open()){
		while(getline(file, name) && (file >> matNo >> score)) {
			file.ignore();
            if (matNo == target) {
                cout << "\n--- Student Found ---" << endl;
                cout << "Name: " << name << endl;
                cout << "Matric Number: " << matNo << endl;
                cout << "Score: " << score << endl;
                found = true;
                break;
            }
        }
        if (!found) {
            cout << "Student with Matric number " << target << " not found." << endl;
        }
        file.close();
    } else {
        cout << "Unable to open file." << endl;
    }
}
	
void calculateAverage() {
    ifstream file("Student records.txt");
    string name;
    int matNo;
    double score;
    double total = 0 ;
    int count = 0;

    if (file.is_open()) {
        while (getline(file, name) && (file >> matNo >> score)) {
            file.ignore();
            total += score;
            count++;
        }
        file.close();

        if (count > 0) {
            cout << "Average Score (" << count << " students): " << (total / count) << endl;
        } else {
            cout << "No student records available to calculate average." << endl;
        }
    } else {
        cout << "Unable to open file." << endl;
    }
}

void highestScoringStudent() {
    ifstream file("Student records.txt");
    string name, topName;
    int matNo, topMatNo = 0;
    double score, highestScore = -1;
    bool found = false;

    if (file.is_open()) {
        while (getline(file, name) && (file >> matNo >> score)) {
            file.ignore();
            if (!found || score > highestScore) {
                highestScore = score;
                topName = name;
                topMatNo = matNo;
                found = true;
            }
        }
        file.close();

        if (found) {
            cout << "\n--- Highest-Scoring Student ---" << endl;
            cout << "Name: " << topName << endl;
            cout << "Matric Number: " << topMatNo << endl;
            cout << "Score: " << highestScore << endl;
        } else {
            cout << "No student records found." << endl;
        }
    } else {
        cout << "Unable to open file." << endl;
    }
}

int main(){
	
	int choice;
	
	do{
		cout<<"1. Add student"<<endl;
		cout<<"2. View student"<<endl;
		cout<<"3. Search for student"<<endl;
		cout<<"4. Calculate average score" << endl;
        cout<<"5. Identify highest-scoring student" << endl;
        cout<<"6. Exit" << endl;
		cout<<"Enter Choice"<<endl;
		cin>>choice;
		
		switch(choice){
			case 1:
				addStudent();
				break;
			case 2:
				viewStudent();
				break;
			case 3:
                studentSearch();
                break;
            case 4:
                calculateAverage();
                break;
            case 5:
                highestScoringStudent();
                break;
            case 6:
                cout << "Thanks for using this system." << endl;
                return 0;
			default:
				cout<<"Invalid choice"<<endl;
		}
	}while(choice != 6);
}