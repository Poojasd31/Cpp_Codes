//   3.   WAP to accept time in form of 24 hrs. and display time in 12 hrs. format. [Use inline functions to show the output]

#include<iostream>

using namespace std;

inline int convert_12_hour(int time)
{
	if (time<=12)
	  return time;
	else 
	  return (time-12);
	
}
int main()
{
	int time;
	cout<<"Enter a time in form of 24 hrs=> \n";
	cin>>time;
	
	cout<<"Time in 12 hrs is = "<<convert_12_hour(time)<<"\n";
	
	return 0;
}

/*
Enter a time in form of 24 hrs=>
19
Time in 12 hrs is = 7

--------------------------------
Process exited after 6.118 seconds with return value 0
Press any key to continue . . .

Enter a time in form of 24 hrs=>
1
Time in 12 hrs is = 1

--------------------------------
Process exited after 1.658 seconds with return value 0
Press any key to continue . . .

Enter a time in form of 24 hrs=>
21
Time in 12 hrs is = 9

--------------------------------
Process exited after 1.531 seconds with return value 0
Press any key to continue . . .


*/
