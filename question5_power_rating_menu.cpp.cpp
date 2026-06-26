#include <iostream>
using namespace std;

int main(){
	int choice;
	double Voltage, Current, Resistance, DC_Power , Time, Energy ;
	
	cout<< " 1. Calculate DC power";
	cout<< " 2. Calculate resistance using Ohm's Law";
	cout<< " 3. Calculate Energy consumption";
	cout<< " Enter an option from 1 to 3:  ";
	cin>> choice;
	
	switch(choice){
	case 1:
			cout<<"Enter a voltage value:  ";
			cin>> Voltage;
			cout<<"Enter a current value:  ";
			cin>> Current;
		DC_Power = Voltage * Current;
		cout<< "DC Power:   "<< DC_Power << "Watts";
		break;
	case 2:
		cout<<"Enter a voltage value:  ";
			cin>> Voltage;
			cout<<"Enter a current value:  ";
			cin>> Current;
	    if(Current != 0){
		Resistance = Voltage / Current;
		cout<< "Resistance:  " << Resistance << "Ohms" ;
	}   else{
		cout<<"Error. Current cannot be zero";
	}
		break;
	case 3:
		cout<<"Enter a DC Power value:  ";
			cin>> DC_Power;
			cout<<"Enter a time value:  ";
			cin>> Time;	
		 Energy = DC_Power * Time;
		 cout<< "Energy:   "<< Energy <<"Joules";
		break;
	default:
	    cout<< "Invalid option. Choose from 1 to 3";
		
		}
	return 0;
}
