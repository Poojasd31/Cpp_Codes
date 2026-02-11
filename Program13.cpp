//13.	WAP to accept data of multiple students and display the same. [Use array of objects]

#include<iostream>

using namespace std;

class Employee
{
	int ID;
	char name[50],dept[50];
	
	public:
		void get_data();
		void show_data();
};

void Employee :: get_data()
{
	cout<<"Enter an ID=>\n";
	cin>>ID;
	cout<<"Enter a Name=>\n";
	cin.ignore();
	cin.getline(name,50);
	cout<<"Enter a Department\n";
	cin.getline(dept,50);
}

void Employee :: show_data()
{
	cout<<"ID="<<ID<<"\n";
	cout<<"Name="<<name<<"\n";
	cout<<"Department"<<dept<<"\n";
}

int main()
{
	Employee emp[10];
	
	int size;
	
	cout<<"Enter a size=>\n";
	cin>>size;
	
	cout<<"Enter Data for employees->\n";
	
	for(int i=0;i<size;i++){
		emp[i].get_data();
	}
	
	
	cout<<"Data for Employess are->\n";
	
	for(int i=0;i<size;i++)
	{
		emp[i].show_data();
	}
	
	return 0;
}


/*
Enter a size=>
5
Enter Data for employees->
Enter an ID=>
20357833
Enter a Name=>
POOJA DHAKANE
Enter a Department
AIOPS
Enter an ID=>
20304033
Enter a Name=>
YASHODEEP GAIKWAD
Enter a Department
APM
Enter an ID=>
20402233
Enter a Name=>
MOHIT PATEL
Enter a Department
PYTHON
Enter an ID=>
20304050
Enter a Name=>
PRAVEEN KUMAR
Enter a Department
SRE
Enter an ID=>
20121454
Enter a Name=>
RANJESH PRABHAS
Enter a Department
APM
Data for Employess are->
ID=20357833
Name=POOJA DHAKANE
DepartmentAIOPS
ID=20304033
Name=YASHODEEP GAIKWAD
DepartmentAPM
ID=20402233
Name=MOHIT PATEL
DepartmentPYTHON
ID=20304050
Name=PRAVEEN KUMAR
DepartmentSRE
ID=20121454
Name=RANJESH PRABHAS
DepartmentAPM

--------------------------------
Process exited after 112.1 seconds with return value 0
Press any key to continue . . .
*/
