#include <iostream>
#include <climits>
using namespace std;

int main()
{
    int arr[5];
    cout<<"Enter the  elements in the array";
    
    for(int i=0;i<5;i++)
    {
        cin>>arr[i];
    }
    int smallest =INT_MAX;
    int largest =INT_MIN;
    for(int i=0;i<5;i++)
    {
        if(arr[i]>largest)
        {
            largest=arr[i];
        }
        if (arr[i]<smallest)
        {
            smallest=arr[i];
        }

    }
    cout<<"The Largest Element is = "<< largest<<endl;
    cout<< "The Smallest  Element is = "<< smallest<<endl;
    return 0;
}
