#include<iostream>
using namespace std;

int main(){
	float Voltage, AverageVoltage, totalVoltage=0;
	
	cout<< "Average voltage calculator   " << endl;
	
	
	for( int i=1 ; i<=10 ;i++){
		cout<< "Enter a voltage reading:  ";
		cin>> Voltage;
		totalVoltage += Voltage;
	}
		
		
		AverageVoltage = totalVoltage / 10;
		cout<< "\nTotal Voltage:    "<< totalVoltage << "V" << endl;
		cout<<"AverageVoltage:  "<< AverageVoltage << "V";
	return 0;
}
