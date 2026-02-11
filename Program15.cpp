//15.	WAP to accept data of multiple students and display the same. [Use array of objects to pointers]

#include<iostream>

using namespace std;

class Students
{
	//Private Members
   int rollNo;
   char name[50],address[50];
   //Public Members
   public:
    void getData();
	void showData(Students *, int);		
};

//Function Outside the class

void Students :: getData()
{
	cout << "Enter a Roll Numbers:"<<endl;
	cin>>rollNo;
	
	cout << "Enter a Name:"<<endl;
	cin.ignore();
	cin.getline(name,50);
	
	cout<<"Enter an Address: "<<endl;
	cin.getline(address,50);
}

void Students :: showData(Students *Std, int size)
{
	for(int i=0;i<size;i++)
	{
		cout<<"Roll Numbers: "<<(Std+i)->rollNo<<endl;
		cout<<"Name: "<<(Std+i)->name<<endl;
		cout<<"Address:"<<(Std+i)->address<<endl;
	}
}


int main()
{
	Students s1[5],s2;
	cout << "Enter a Information for Students=>"<<endl;
	for(int i=0;i<5;i++)
	{
		s1[i].getData();
	}
	cout<<"\n\n";
	cout<<"Information for Students->"<<endl;
	s2.showData(s1,5);
	return 0;
}


/*
Enter a Information for Students=>
Enter a Roll Numbers:
1
Enter a Name:
POOJA DHAKANE
Enter an Address:
WARJE MALWADI
Enter a Roll Numbers:
2
Enter a Name:
MOHIT PATEL
Enter an Address:
BHOPAL
Enter a Roll Numbers:
3
Enter a Name:
PRAVEEN PANCHOULI
Enter an Address:
MADHYA PRADESH
Enter a Roll Numbers:
4
Enter a Name:
YASHODEEP GAIKWAD
Enter an Address:
SASWAD
Enter a Roll Numbers:
5
Enter a Name:
ABHISHEK GHADGE
Enter an Address:
SANGALI


Information for Students->
Roll Numbers: 1
Name: POOJA DHAKANE
Address:WARJE MALWADI
Roll Numbers: 2
Name: MOHIT PATEL
Address:BHOPAL
Roll Numbers: 3
Name: PRAVEEN PANCHOULI
Address:MADHYA PRADESH
Roll Numbers: 4
Name: YASHODEEP GAIKWAD
Address:SASWAD
Roll Numbers: 5
Name: ABHISHEK GHADGE
Address:SANGALI

--------------------------------
Process exited after 63.12 seconds with return value 0
Press any key to continue . . .
*/
