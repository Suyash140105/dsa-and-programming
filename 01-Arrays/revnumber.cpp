#include<iostream>
using namespace std;
int main(){
    int arr[5]={1,2,3,4,5};
    int n=sizeof(arr)/sizeof(arr[0]);
    int i;
    for(i=n-1;i>=0;i--){
        int dig=n%10;
        cout<<arr[i];
              
    }
    
}