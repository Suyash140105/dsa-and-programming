#include<iostream>
using namespace std;
int main(){
    int arr[] = {12, 7, 4, 9, 6, 3, 10};
    int n=sizeof(arr)/sizeof(arr[0]);
    int count=0;
    int counto=0;
    for(int i=0;i<n;i++){
        if(arr[i]%2==0){
            count++;
        }
        else{
            counto++;
        }
    }
    cout<<count<<" ";
    cout<<counto;
}