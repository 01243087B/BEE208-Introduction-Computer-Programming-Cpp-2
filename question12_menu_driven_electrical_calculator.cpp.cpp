#include <iostream>
using namespace std;

int main(){
    int choice;
	double v, i, p, r, t, e;
	
	do{
		cout<<"\n--- Electrical Calculator ---\n";
		cout<< "1. Calculate Power\n2. Calculate Resistance\n3. Calculate Energy\n4. Exit\nEnter choice:  ";
		cin>> choice;
		
		switch(choice){
			case 1:
				cout << "Enter Voltage and Current:  ";
				cin >> v >> i;
				cout<<"Power=  " << v* i << "W" << endl;
				break;
				
			case 2:
			    cout << "Enter Voltage and Current:  ";
				cin >> v >> i;
				if (i != 0) cout << "Resistance=  " << v / i << "Ohms" << endl;
				else cout << "Error: Current cannot be zero." << endl;
				break;
				
			case 3:
			    cout<< "Enter Power and Time:  ";
				cin>> p >> t;
				cout<< "Energy =  " << p* t << "J" << endl;
				break;
				
			case 4:
			    cout << "Exiting program..." << endl;
				break;
				
			default:
			    cout << "Invalid choice! Please try again."<< endl;
				 
		}
	} while (choice != 4 );

	return 0;
}
