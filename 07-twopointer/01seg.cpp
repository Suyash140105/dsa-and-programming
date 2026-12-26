#include <iostream>
using namespace std;
int main(){
    int arr[]={0,1,0,0,1,1};
    int n=6;
    int i;int left=0;int right=n-1;int temp;
  while(left<right){
    if(arr[left]==0){
        left++;
    }
    else{
        if(arr[right]==0){
              temp=arr[left];
              arr[left]=arr[right];
              arr[right]=temp;
              left++;right--;

        }
        else{
            right--;
        }
    }
  }
  for(i=0;i<n;i++){
    cout<<arr[i];
  }

}