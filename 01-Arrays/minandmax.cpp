#include<iostream>
using namespace std ;
int main(){
    int arr[] = {12, 5, 27, 3, 19, 8};
    int n=sizeof(arr)/sizeof(arr[0]);
    int max=arr[0];
    int min=arr[0];

    for(int i=0;i<n-1;i++){
        if(arr[i]>max){
           max=arr[i];
        } 
           
        if(arr[i]<min){
        min=arr[i];

        }
    
    
    }
    
    cout<<max<<" ";
    cout<<min;
}