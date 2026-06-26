#include <iostream>
using namespace std;

int main(){
	double currentPower;
	double totalLoad = 0;
	
	cout<< "Electrical Load Limit Checker (Limit : 3000 W)"<< endl;
	
	while(totalLoad <= 3000){
		cout<< "Enter appliance power rating (W):  ";
		cin>> currentPower;
		
	    if (totalLoad + currentPower > 3000){
	    	cout<< "Load limit exceeded. Do not add more appliances."<< endl;
	    	break;
		}
		totalLoad += currentPower;
		cout<< "Current Total Load:  "<< totalLoad << "W" << endl;
	}
	cout<< "Final Total Load:  "<< totalLoad << "W"<< endl;
	return 0;
}
