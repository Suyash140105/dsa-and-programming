#include<iostream>
using namespace std;
int main(){
    int arr[] = {8,  5, 3,  3, 7};
    int n =sizeof(arr)/sizeof(arr[0]);
    int min=arr[0];
    int sec=arr[0];
    for(int i=0;i<n;i++){
        if (arr[i] <min){
            sec=min;
            min=arr[i];
        }
        else if(arr[i]>min && arr[i]<sec){
            sec=arr[i];
        }
    }
    cout<<sec;
}