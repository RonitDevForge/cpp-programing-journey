#include <iostream>
using namespace std;
// The first non-repeating element
int main()
{
    int arr[5],num;
    bool check=false;
    cout<<"Enter the numbers in an array";
    for(int i=0;i<5;i++)
    {
        cin>>arr[i];
    }
    for(int i=0;i<5;i++)

    {
        int c=0;
        for(int j=i+1;j<5;j++)

        {
            if(arr[i]==arr[j]){
                c++;

            }
        }
        if(c==0)
        {
            cout<<"The first non-repeating element :"<<arr[i];
            check=true;
            break;


        }
    

    }
    if(check==false)
    {
    cout<<"No non-repeating element found";
    }
    return 0;
}