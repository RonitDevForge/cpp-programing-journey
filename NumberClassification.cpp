#include <iostream>
using namespace std;
//1. Whether the number is positive, negative or zero.
//2. Whether it is even or odd (if non-zero).
int main()
{
    int n;//n-to store the number from the user
    cout<<"enter a number: ";
    cin>>n;
    if(n>0)
    {
        cout<<"The number is positive"<<endl;

    }
    else if(n==0)
    {
        cout<<"The number is zero"<<endl;
    }
    else{
        cout<<"The number is negative"<<endl;
    }
    
    if(n!=0)
    {
        if(n%2==0)
        {
            cout<<"The number is even"<<endl;
        }
        else{
            cout<<"The number is odd"<<endl;
        }
    }
    return 0;

}
