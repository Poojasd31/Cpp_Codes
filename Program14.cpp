//14 WAP to accept data of multiple students and display the same.[Use array of objects to function]

#include<iostream>

using namespace std;

class Student{
	
	int roll_no;
	char name[50], address[50];
	
	public:
		void get_data();
		void show_data(Student [],int);
};

//Function Outside the class
void Student::get_data()
{
	cout<<"Enter a Roll Number=>"<<endl;
	cin>>roll_no;
	
	cout<<"Enter a Name=>"<<endl;
	cin.ignore();
	cin.getline(name,50);
	
	cout<<"Enter an Address=>"<<endl;
	cin.getline(address,50);
}

void Student :: show_data(Student std[],int size)
{
	for(int i=0;i<size;i++)
	{
		cout<<"Name is =>"<<std[i].name<<endl;
		cout<<"Roll No. is =>"<<std[i].roll_no<<endl;
		cout<<"Address is =>" <<std[i].address<<endl;
	}
}

int main()
{
	Student s1[4],s2;
	cout<<"Enter an Information for Student:"<<endl;
	for(int i=0;i<4;i++)
	{
		s1[i].get_data();
	}
	
	cout<<"INFORMATION FOR STUDENTS:"<<endl;
	s2.show_data(s1,4);
	
	return 0;
}


/*
Enter an Information for Student:
Enter a Roll Number=>
1
Enter a Name=>
POOJA DHAKANE
Enter an Address=>
WARJE MALWADI
Enter a Roll Number=>
2
Enter a Name=>
YASHODEEP GAIKWAD
Enter an Address=>
SASWAD
Enter a Roll Number=>
3
Enter a Name=>
NANDAN JAISWAL
Enter an Address=>
BANARAS
Enter a Roll Number=>
4
Enter a Name=>
MOHIT PATEL
Enter an Address=>
BHOPAL
INFORMATION FOR STUDENTS:
Name is =>POOJA DHAKANE
Roll No. is =>1
Address is =>WARJE MALWADI
Name is =>YASHODEEP GAIKWAD
Roll No. is =>2
Address is =>SASWAD
Name is =>NANDAN JAISWAL
Roll No. is =>3
Address is =>BANARAS
Name is =>MOHIT PATEL
Roll No. is =>4
Address is =>BHOPAL

--------------------------------
Process exited after 55.57 seconds with return value 0
Press any key to continue . . .
*/
