#include <iostream>
using namespace std;

int main(){
	float MeasuredCurrent, RatedCurrent;
	
	cout<< "Enter the rated current in the circuit: ";
	cin>> RatedCurrent;
	
	cout<< "Enter the measured current in the circuit: ";
	cin>>MeasuredCurrent;
	
	if (MeasuredCurrent> RatedCurrent){
		cout<<"Overload detected. Circuit Breaker should trip";
	}
	
	else{
		cout<<"Current is within safe limit ";
	}
	
	return 0;
}
