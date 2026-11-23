#include<iostream>
using namespace std;
int main(){
    int arr[] = {12, 45, 7, 23, 56, 9};
int target = 1;
int n=sizeof(arr)/sizeof(arr[0]);
int i;
bool found=false;
for( i=0;i<n;i++){
    if(arr[i]==target){
        found=true;
        break;
    }
  
}
if(found){
    cout<<"target found "<<i;
}
else{
    cout<<"not found";
}


}