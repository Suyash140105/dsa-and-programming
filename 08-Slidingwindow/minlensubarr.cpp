//Find the minimum length of a contiguous subarray
#include<iostream>
using namespace std ;
int main(){
    int arr[] = {2, 3, 1, 2, 4, 3};
int target = 7;
int n=6;
int sum=0;
int left=0;
int minlen=n+1;
for(int i=0;i<n;i++){
    sum+=arr[i];
while(sum>=target){
    minlen=min(minlen,i-left+1);
    sum-=arr[left];
    left++;
}
}
cout<<minlen;

}