//  1.   WAP to accept length in mm and convert it to centimeter, meter, feet and inches.

#include<iostream>

using namespace std;

int main()
{
	float length,cm=0,meter=0,inches=0,feet=0;
	
	cout<<"Enter a Length in mm(multimeter)=>\n";
	cin>>length;
	
	cm = length/10;
	cout<<"Length in cm is ="<<cm<<"\n";
	
	meter = length/1000;
    cout<<"Length in meter is ="<<meter<<"\n";
    
    inches = length/25.4;
    cout<<"Length in inches is ="<<inches<<"\n";
    
    feet = length/12;
     cout<<"Length in feet is ="<<feet<<"\n";
}

/*
Enter a Length in mm(multimeter)=>
10
Length in cm is =1
Length in meter is =0.01
Length in inches is =0.393701
Length in feet is =0.833333

--------------------------------
Process exited after 2.587 seconds with return value 0
Press any key to continue . . .
*/
