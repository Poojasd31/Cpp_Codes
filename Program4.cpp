//4.    WAP to do addition of two numbers using default arguments

#include<iostream>

using namespace std;

class Addition
{
	int num1,num2,sum=0;
	
	public:
		void getData(int no1,int no2=60)
		{
		  num1 = no1;
		  num2 = no2;
		}
		
		void cal_sum()
		{
		 sum=num1+num2;
		}
		void show_Data()
		{
		 cout<<"Addition of Two Numbers= "<<sum<<"\n";
		}
};

int main()
{
	Addition ob;
	
	cout<<"With Default Argument\n";
	ob.getData(10);
	ob.cal_sum();
	ob.show_Data();
	
	cout<<"Without Default argument\n";
	ob.getData(10,45);
	ob.cal_sum();
	ob.show_Data();
	
	
	return 0;
}

/*
With Default Argument
Addition of Two Numbers= 70
Without Default argument
Addition of Two Numbers= 55

--------------------------------
Process exited after 0.8031 seconds with return value 0
Press any key to continue . . .
*/
