#include<iostream>
using namespace std;

int main(){
	int safe_count = 0;
	int unsafe_count = 0;
	double current;
	
cout<< "Safe and unsafe count reader"<< endl;
    for( int i =1; i<=8; i++){
    	cout<< "Enter a current reading:   " <<i<< "A";
    	cin>> current;
    	
    if (current <= 10.0){
	safe_count++;
}
	else{
		unsafe_count++;
	}
	}
	
	cout<< "\nResults: "<< endl;
	cout<< "Number of safe readings:  "<< safe_count<< endl;
	cout<< "Number of unsafe readings:   "<< unsafe_count<< endl;
	return 0;
}
