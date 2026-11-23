#include<iostream>
using namespace std;
int main()
{
    int arr[] = {1, 2, 3, 4, 5};
    int n=sizeof(arr)/sizeof(arr[0]);
    int i;
      int temp=arr[0];
    for(i=0;i<n;i++){
    
        arr[i]=arr[i+1];

    }
    for(i=0;i<n;i++){
        cout<<arr[i];
        
    }
}