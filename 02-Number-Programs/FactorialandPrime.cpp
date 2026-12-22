#include<iostream>
using namespace std;
int main()
{
    int n,fact=1,c=0;//n-to store the number 
    //fact-to store the factorial of he number 
    // c-to count the number of factors of n
    cout<<"Enter a number:";
    cin>>n;

    for(int i=1;i<=n;i++)
    {
        fact=fact*i;
        if(n%i==0)
        {
            c++;
        }
    }
    cout<<"Factorial ="<<fact<<endl;
    if(c==2)
    {
        cout<<n<<" is a Prime Number"<<endl;

    }
    else {
        cout<<"Not a Prime Number ";
    }
    return 0;
}
