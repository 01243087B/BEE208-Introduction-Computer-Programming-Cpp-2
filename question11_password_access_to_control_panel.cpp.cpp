#include <iostream>
using namespace std;

int main(){
    int password;
 
 cout<< "Enter the password to access the control panel:  ";
 cin>> password;
 
 while (password != 2008){
 	cout<< "Access denied. Please try again:  ";
 	cin>> password;
 }
 cout<< "Access granted to control panel."<< endl;
  
   return 0;
   }
   
