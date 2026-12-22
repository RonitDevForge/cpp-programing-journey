#include<iostream>
using namespace std;
//the frequency of each element
int main()
{
    int arr[6];
    cout<<"Enter the numbers in an array:";
    for(int i=0;i<6;i++)
    { 
        cin>>arr[i];

    }
    for(int i=0;i<6;i++)
    { 

        int c=0;
        bool counted=false;
         for(int k = 0; k < i; k++)
        {
            if(arr[i] == arr[k])
            {
                counted = true;
                break;
            }
        }
        if(!counted)
        {
        for(int j=0;j<6;j++)
        {
            if(arr[i]==arr[j]){
            c++;
            }
        }
        cout<<arr[i]<<"occurs"<<c<<"times"<<endl;
    }
    }
    
    return 0;


}
