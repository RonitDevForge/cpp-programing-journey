#include<iostream>
using namespace std;
//Greatest of Three Numbers
int main()
{ 
    int n1,n2,n3;//n1,n2,n3-to store the three numbers from the user
    cout<<"Enter three numbers:";
    cin>>n1>>n2>>n3;
    if(n1>=n2 && n1>=n3)
    {
        cout<<"Greatest number:"<<n1;

    }
    else if(n2>=n1 && n2>=n3)
    {
        cout<<"Greatest number:"<<n2;
    }
    else {
        cout<<"Greatest number:"<<n3;
    }

    return 0;

}
