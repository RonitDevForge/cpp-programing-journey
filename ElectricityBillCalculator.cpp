#include<iostream>
using namespace std;
//ELECTRICITY BILL CALCULATOR
int main()
{
       int ec ,total;//ec=number of electricity units consumed && total=total bill
    cout<<"Enter the number of electricity units consumed: ";
    cin>>ec;
    if(ec<=100)
    {
        total=ec*2;
    }
    else if(ec>100 && ec<=200)
    {
        total=200+(ec-100)*3;
    }
    else if  ( ec>200)
    {
        total =200+300+(ec-200)*5;

    }
    cout << "the total electricity  bill consumed: "<<"₹"<<total;
    return 0;
}
