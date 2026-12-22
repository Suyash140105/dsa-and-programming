#include<iostream>
using namespace std;
int main(){
    int arr[] = {2, 1, 5, 1, 3, 2};
int k = 3;
int n=6;
int sum=0;
for(int i=0;i<k;i++){
    sum+=arr[i];

}
int maxsum=sum;
for(int i=k;i<n;i++){
    sum+=arr[i];
    sum-=arr[i-k];
maxsum=max(maxsum,sum);
}
cout<<maxsum;
}