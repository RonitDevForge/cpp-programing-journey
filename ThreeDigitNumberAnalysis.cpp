#include <iostream>
#include <string>
using namespace std;
 //Three-Digit Number Analysis
int main()
{
    string  ch;//ch-storing the number
    cout<<"Enter a  three digit number";
    cin>>ch;
    int r,s=0,p=1,rev=0,diff;
    int l = ch.length();//l-length of the number
    if(l==3)
    {
        int n = stoi(ch);
        int org=n;
        while(n>0)
        {
            r=n%10;
            s=s+r;
            p=p*r;
            rev=r+(rev*10);
            n=n/10;
            
        }
        diff=org-rev;
        cout<<"Sum of digits: "<<s<<endl;
    cout<<"Product of its digit:"<<p<<endl;
    cout<<"Reverse of the number:"<<rev<<endl;
    cout<<" Difference between the original number and its reverse:"<<diff<<endl;

    }
    else
    {
        cout<<"wrong input";
    }
    
    
    return 0;

}