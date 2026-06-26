#include <iostream>
using namespace std;

int main(){
	double GPA;
	
	cout<< "Enter the student's GPA: ";
	cin>> GPA;
	
	if(GPA>= 3.5){
		cout<<"Eligible for engineering schorlaship";
	}
	else{
		cout<<"Not eligible for engineering schorlaship";
	}

	return 0;
}
