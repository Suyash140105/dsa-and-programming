#include<iostream>
using namespace std;
int main(){
  int arr[] = {1, 12, -5, -6, 50, 3};
int k = 4;
int n=6;
int sum=0;
for(int i=0;i<k;i++){
    sum+=arr[i];
}
double avg=(double)sum/k;

double maxavg=(double)avg;

for(int i=k;i<n;i++){
    sum+=arr[i];
    sum-=arr[i-k];
    avg = (double)sum / k;
   maxavg=max(maxavg,avg);
}
cout<<maxavg;
}