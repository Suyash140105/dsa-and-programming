#include<iostream>
using namespace std ;
int main(){
    int arr[] = {1, -2, 3, -4, 5, -6};
    int n =sizeof(arr)/sizeof(arr[0]);
    int i;int j=0;int temp;
    for(i=0;i<n;i++){
        if(arr[i]<0){
            temp=arr[i];
            arr[i]=arr[j];
            arr[j]=temp;
            j++;
        }
    }
    for(i=0;i<n;i++){
        cout<<arr[i];
    }


}