//12.	WAP to do addition of numbers of two objects and return it back in the third object. [Use object referencing]

#include<iostream>

using namespace std;

class Myclass 
{
    int num;

public:
    void getData(int no)
	{
        num = no;
    }

    void showData() 
	{
        cout << "The Data is " << num << "\n";
    }

    Myclass addData(Myclass &obj2)
	{  
        Myclass temp;
        temp.num = num + obj2.num;  
        return temp;                
    }
};

int main() 
{
    Myclass obj1, obj2, obj3;

    obj1.getData(10);
    obj2.getData(20);

    cout << "Obj1: ";
    obj1.showData();
    cout << "Obj2: ";
    obj2.showData();

    obj3 = obj1.addData(obj2);  

    cout << "Addition is=>\n";
    obj3.showData();

    return 0;
}

/*
Obj1: The Data is 10
Obj2: The Data is 20
Addition is=>
The Data is 30

--------------------------------
Process exited after 0.7505 seconds with return value 0
Press any key to continue . . .

*/
