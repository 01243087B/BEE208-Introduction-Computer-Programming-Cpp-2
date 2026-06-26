#include <iostream>
using namespace std;

int main() {
	float current = 0.0;
	
	while(current <= 10.0 ){
		cout<< "Enter current reading (A):  ";
		cin>> current;
		
		if(current <= 10.0){
			cout<< "Current safe: "<< current << "A"<< endl;
			
		}
		
	}
	cout<< "Overcurrent detected. Monitoring stopped. "<< endl;
	
	return 0;
}
