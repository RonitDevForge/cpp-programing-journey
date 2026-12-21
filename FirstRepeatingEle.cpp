#include<iostream>
using namespace std;
//Find the first element in the array that occurs more than once.
int main()
{
    int arr[5],c=0,num;
    cout<<"Enter the numbers in an array";
    for(int i=0;i<5;i++)
    {
        cin>>arr[i];
    }

    for(int i=0;i<5;i++)

    {
        for(int j=i+1;j<5;j++)
        {
            if(arr[i]==arr[j])
            {
                c++;
               num=arr[i];
               break;
            }
        }

    }
    if(c>0)
    {
        cout<<"Element Occured more than once in the given array:"<<num;
    }
    else{
        cout<<"The array doesnt contain any repeted numbers";
    }
    return 0;
}
