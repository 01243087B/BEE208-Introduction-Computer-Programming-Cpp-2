#include <iostream>
using namespace std;

int main() {
	float resistorValue, totalResistance = 0;
	
	cout<< "Series Resistor Calculator";
	
	for (int i = 1; i <= 5; i++){
		cout<< "Enter value for resistor" << " (in Ohms): ";
		cin>> resistorValue;
		totalResistance += resistorValue;
	}
	cout<< "\nThe total resistance is:  "<< totalResistance << "Ohms";
	return 0;
}
