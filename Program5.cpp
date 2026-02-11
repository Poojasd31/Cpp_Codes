//5.   WAP to accept bill amount and tax percentage from the user, 
//calculate and print total bill. If tax is not specified by user then use tax percentage as 18% default.

#include <iostream>
using namespace std;

class BillCalculate 
{
    float Bill_Amount, Bill_Total;
    int tax_percent;

public:
    void get_data(float amount, int per = 18);  // default argument 
    void bill_Total();
    void show_bill();
};

void BillCalculate::get_data(float amount, int per) 
{
    Bill_Amount = amount;
    tax_percent = per;
}

void BillCalculate::bill_Total() 
{
    Bill_Total = Bill_Amount + (Bill_Amount * (tax_percent / 100.0)); 
}

void BillCalculate::show_bill() {
    cout << "Your Final Bill is = " << Bill_Total << "\n";
}

int main() {
    BillCalculate bill;

    cout << "With 18% tax\n";
    bill.get_data(5000); 
    bill.bill_Total();
    bill.show_bill();

    cout << "\nWith 15% tax\n";
    bill.get_data(5000, 15);
    bill.bill_Total();
    bill.show_bill();

    return 0;
}

/*
With 18% tax
Your Final Bill is = 5900

With 15% tax
Your Final Bill is = 5750

--------------------------------
Process exited after 0.7935 seconds with return value 0
Press any key to continue . . .

*/

