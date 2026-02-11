//11.	WAP to copy data of one object to other object. [Pass object as a pointer]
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
        cout << "The Data is " << num <<"\n";
    }

    void Copy_Data(Myclass *ob)
	{  
        num = ob->num;
    }
};

int main() {
    Myclass obj1, obj2;

    obj1.getData(50);


    obj2.Copy_Data(&obj1); 

    cout << "After copying:" << "\n";
    cout << "Object 1: ";
    obj1.showData();
    cout << "Object 2: ";
    obj2.showData();

    return 0;
}

/*
After copying:
Object 1: The Data is 50
Object 2: The Data is 50

--------------------------------
Process exited after 0.748 seconds with return value 0
Press any key to continue . . .

*/

 
