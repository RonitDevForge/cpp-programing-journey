#include <iostream>
using namespace std;
//Reverse the array without creating another array
int main()
{
    int arr[5],t;
    cout<<"Enter the elements in an array:";
    for(int i=0;i<5;i++)
    {
        cin>>arr[i];
    }
    for(int i=0,j=4;i<j;i++,j--)
    {
        t=arr[i];
        arr[i]=arr[j];
        arr[j]=t;
    }
    for(int i=0;i<5;i++)
    {
        cout<<arr[i];
    }


    return 0;

}