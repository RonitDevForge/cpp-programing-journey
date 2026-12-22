#include<iostream>
#include<string>
#include<cmath>
using namespace std;

int main()
{
    string num;//num-to store the number in string data type
    int r,s=0;//r-extract last digits  s-add powers
    cout<<"Enter a number :";
    cin>>num;
    int l=num.length();//l-counts digit 
    int onum=stoi(num);
    int onum1=onum;
    while(onum>0)
    {
        r=onum%10;
        s=s+round(pow(r,l));
        onum=onum/10;

    }
    if(onum1==s){
        cout<<"Armstrong number";

    }
    else{
        cout<<"Not a Armstrong number";
    }
    
    return 0;

}
