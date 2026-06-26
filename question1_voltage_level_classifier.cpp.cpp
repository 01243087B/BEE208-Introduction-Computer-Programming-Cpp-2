#include <iostream>
using namespace std;

int main(){
	double Voltage;
	
	cout<< "Enter a voltage value: ";
	cin>>Voltage;
	
	if (Voltage < 0){
	cout<< "Invalid voltage reading";}
	
	else if (Voltage>= 1 && Voltage<= 50){
	cout<< "Low Voltage";}
	
	else if (Voltage >= 51 && Voltage<=240){
	cout<< "Normal Voltage";}
	
	else if (Voltage >= 241 && Voltage <=415){
	cout<< "High voltage";}
	
	else {
	cout<< "Dangerous voltage";}
	
	return 0;
}
