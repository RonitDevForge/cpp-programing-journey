#include<iostream>
#include <climits>
using namespace std;

int main()
{
    int max=INT_MIN,smax=INT_MIN,arr[5];
    cout<<"Enter the elements in an array";
    for(int i=0;i<5;i++)
    {
        cin>>arr[i];

    }
    for(int i=0;i<5;i++)
    {
        if(arr[i]>max)
        {
            max=arr[i];
        }

    }
  for(int i=0;i<5;i++)
 {
    if(arr[i]>smax && arr[i]<max)
    {
        smax=arr[i];

    }
}
  cout<<"The Second Largest Element is:"<<smax<<endl;
  cout<<"The Largest Element is:"<<max;
  return 0;

 


}