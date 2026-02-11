//WAP to accept temperature in decimal degrees and convert it to faranhite, kelvin. [Use inline functions to show the output]

//Formula   (0°C × 9/5) + 32 = 32°F - faranhite
//Formula	0°C + 273.15 = 273.15K - kelvin

#include<iostream>

using namespace std;

inline float faranhite(float temperature)
{
	return (temperature*9/5)+32;
}

inline float kelvin(float temperature)
{
	return (temperature+273.15);
}


int main()
{
	float temperature;
	
	cout<<"Enter a Temperature in decimal degrees=>\n";
	cin>>temperature;
	
	cout<<"Temperature in Faranhite="<<faranhite(temperature)<<" F"<<"\n";
	cout<<"Temperature in Kelvin="<<kelvin(temperature)<<" K"<<"\n";
	
	return 0;
}

/*
Enter a Temperature in decimal degrees=>
28
Temperature in Faranhite=82.4 F
Temperature in Kelvin=301.15 K

--------------------------------
Process exited after 1.509 seconds with return value 0
Press any key to continue . . .
*/


