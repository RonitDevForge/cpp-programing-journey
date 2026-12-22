#include<iostream>
using namespace std;

int main()
{
    int n,f=0,index,arr[5];
    cout<<"Enter the number in an array:";
    for(int i=0;i<5;i++)
    {
        cin>>arr[i];
    }
     cout<<"Enter the number you want to search:";
      cin>>n;
      for(int i=0;i<5;i++)
    {
        if(arr[i]==n)
        {
            f=1;
             index=i;
            break;
        }
    }
    if(f==1)
    {
        cout<<"Number founded at index :"<<index;


    }
    else{
        cout<<"Number not founded ";
    }
    return 0;


}
