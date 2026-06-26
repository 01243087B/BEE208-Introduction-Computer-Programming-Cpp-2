#include<iostream>
using namespace std;

int main(){
	int choice;
	
	cout<< "Electrical choice menu";
	
	cout<< " 1. Resistor";
	
	cout<< " 2. Capacitor";
	
	cout<< " 3. Diode";
	
	cout<< " 4. Transistor";
	
	cout<< " 5. LED";
	
	cout<<" Enter your choice from 1 to 5:  ";
	
	cin>> choice;
	
	switch(choice){
		case 1:
			cout<< "Resistor - Used to limit current in a circuit" ;
			break;
			
		case 2:
			cout<< "Capacitor - Used to store electric current in a circuit";
				break;
			
		case 3:
			cout<< "Diode - Allows current to flow in only one direction";
				break;
			
		case 4:
			cout<< "Transistor - Used for switching and amplification of electrical signals";
				break;
		case 5:
			cout<< "LED - Emits light when current flows through it";
				break;
		default:
			cout<< "Invalid selection. Please choose from option 1 to 5";
				break;
				
			return 0;
	}
}
