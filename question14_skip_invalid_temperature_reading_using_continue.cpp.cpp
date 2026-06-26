#include <iostream>
using namespace std;

int main(){
	double temp, sum = 0;
	int count = 0;
	
	for(int i=1; i<=10; ++i){
		cout<< "Enter temperature reading"<< endl;
		cin>> temp;
		
		if(temp< 0){
			cout<< "Invalid reading skipped."<< endl;
		continue;
	}
	sum += temp;
	count++;
}
 if (count > 0){
 	cout<< "\nAverage of valid temperature readings:   " << sum / count << "C"<< endl;
 } else {
 	cout << "\nNo valid readings were entered." << endl;
 }
       return 0;
}
