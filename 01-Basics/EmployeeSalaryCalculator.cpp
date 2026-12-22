#include<iostream>
#include <string>
using namespace std;
//Employee Salary Calculator
int main()
{
    int bs,hra,da,pf,gs,ns;//bs-basic salary
    string ename;//enmae-employee name
    cout<<"Employee name:";
    getline(cin,ename);
    cout<<"Enter the basic salary ";
    cin>>bs;
    if(bs<0)
    {
        cout<<"Invalid Salary";
    }
    else {

    hra=(bs*20)/100;
    da=(bs*10)/100;
    pf=(bs*12)/100;
    gs=bs+hra+da;
    ns=gs-pf;
    cout << "Basic Salary: "<<bs<<endl;
    cout <<"HRA :"<<hra<<endl;
    cout <<"DA:"<<da<<endl;
    cout <<"PF:"<<pf<<endl;
    cout <<"Gross salary:"<<gs<<endl;
    cout<<"Net salary:"<<ns<<endl;
    }
    return 0;

}
