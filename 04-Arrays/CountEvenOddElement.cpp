#include<iostream>
using namespace std;

int main ()
{
    int arr[5],e=0,o=0;
    cout<<"Enter the numbers in an array ";
    for(int i=0;i<5;i++)
    {
        cin>>arr[i];
    }
    for(int i=0;i<5;i++)
    {
        if(arr[i]%2==0)
        {
            e++;
        }
        else{
            o++;
        }

    }

    cout<<"Total Numbers of Even number =  "<<e<<endl;
    cout<<"Total Numbers of odd number =  "<<o;
    return 0;

}
