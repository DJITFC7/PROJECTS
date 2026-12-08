#include <iostream>
#include <string>
#include <cmath>
using namespace std;

int main(){
		cout<<"===================================================="<<endl<<endl;
	cout<<"                    SIMPLE CALCULATOR               "<<endl<<endl;
	cout<<"===================================================="<<endl<<endl;

	string operation;
	cout<<"Which operation do u want to perform"<<endl;
	cout<<"++, --, //, **,^x, root, ^-1"<<endl;
	cin>>operation;
	//ADDITION
   if (operation == "++" ){
	   cout<<"Enter first number "; 	
	   double x = 0; 
	   cin>>x;
	   
	   cout<<"Enter second number "; 	
	   double y = 0;
	   cin>>y;
	   
	   cout<<"Enter third number "; 	
	   double z = 0;
	   cin>>z;
	   
	   double sum = x + y + z;
	   cout<<"Answer = "<<sum<<endl;
	}
	if (operation == "--" ){
	   cout<<"Enter first number "; 	
	   double x = 0;
	   cin>>x;
	   
	   cout<<"Enter second number "; 	
	   double y = 0;
	   cin>>y;
	   
	   cout<<"Enter third number "; 	
	   double z = 0;
	   cin>>z;
	   
	   double difference = x - y - z;
	   cout<<"Answer = "<<difference<<endl;
    }
	if (operation == "**" ){
	   cout<<"Enter first number "; 	
	   double x = 1;
	   cin>>x;
	   
	   cout<<"Enter second number "; 	
	   double y = 1;
	   cin>>y;
	   
	   cout<<"Enter third number "; 	
	   double z = 1;
	   cin>>z;
	   
	   double product = x * y * z;
	   cout<<"Answer = "<<product<<endl;
    }
	
	if (operation == "//" ){
	   cout<<"Enter first number "; 	
	   double x ;
	   cin>>x;
	   
	   cout<<"Enter second number "; 	
	   double y ;
	   cin>>y;
	   	   
	   double product = x / y ;
	   cout<<"Answer = "<<product<<endl;
    }
    if (operation == "^x" ){
	   
	   cout<<"Enter degree "; 	
	   int degree;
	   cin>>degree;

	  if (degree == 1){
	   
	   cout<<"Enter number "; 	
	   double x;
	   cin>>x;
	   
	   double answer = x ;
	   cout<<"Answer = "<<answer<<endl;
	   }
	   if(degree == 2){
	   
	      cout<<"Enter number "; 	
	      double x;
	      cin>>x;
	   
	      double answer = x * x;
	      cout<<"Answer = "<<answer<<endl;
	    }if(degree == 3){
	   
	        cout<<"Enter number "; 	
	        double x;
	        cin>>x;
	   
	        double answer = x * x * x;
	        cout<<"Answer = "<<answer<<endl;
	   
	      }else{
		   if(degree == 4){
	   
	              cout<<"Enter number "; 	
	              double x;
	              cin>>x;
	   
	              double answer = x * x * x * x;
	              cout<<"Answer = "<<answer<<endl;
	   
	             }
	   
	        }
        }
    }
//	int square_root = sqrt();
	
