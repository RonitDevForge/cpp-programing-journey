#include<iostream>
using namespace std;

int main()
{
    int num,rev=0,r;//num-To store the number
    //rev-To store the reverse of a number
    //r=To calulate and store the last digit of the number
    cout<<"Enter a number:";
    cin>>num;
    int onum=num;
    while(num>0)
    {
        r=num%10;
       rev=rev*10+r ;
        num=num/10;
    }
    if(rev==onum)
    {
        cout<<"Palindrome Nummber";

    }
    else{
        cout<<"Not a Palindrome Number";
    }
    return 0;
}