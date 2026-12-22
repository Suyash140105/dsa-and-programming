//average of every contiguous subarray of size K.
#include<iostream>
using namespace std;
int main(){
    int arr[] = {1, 3, 2, 6, -1, 4, 1, 8, 2};
int k = 5;
int n=9;
int sum=0;
for(int i=0;i<k;i++){
    sum+=arr[i];
}
double avg=(double)sum/k;
cout<<avg<<" ";
for(int i=k;i<n;i++){
    sum+=arr[i];
    sum-=arr[i-k];
    avg = (double)sum / k;
    cout<<avg<<" ";
}
}