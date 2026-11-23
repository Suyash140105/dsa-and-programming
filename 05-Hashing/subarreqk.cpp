#include<iostream>
#include<unordered_map>
using namespace std ;
int main(){
    int arr[] = {1, 2, 3};
    int n=3;
int k = 3;
int sum = 0;
int count = 0;
unordered_map<int,int> mp;
mp[0] = 1;

for(int i = 0; i < n; i++) {
    sum += arr[i];

    count += mp[sum - k];

    mp[sum]++;
}
cout<<count ;
}