#include<iostream>
using namespace std ;
int main(){
    int arr[] = {1, 1, 2, 2, 3, 4, 4, 5};
    int n=sizeof(arr)/sizeof(arr[0]);
    int j=1;
    int i;
    for (i=1;i<n;i++){
        if(arr[i]!=arr[j-1]){
            arr[j]=arr[i];
            j++;
        }
    }
    for(i=0;i<j;i++){
    cout<<arr[i];
    }
}