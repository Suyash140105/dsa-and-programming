#include<iostream>
#include<unordered_map>
using namespace std;
int main(){
    int arr[] = {1, 2, 3, 2, 4, 2, 1, 3};
int n = 8;
int maxele=0;
int maxfreq=-1;
unordered_map<int,int> mp;
for(int i=0;i<n;i++){
    mp[arr[i]]++;
}
for(auto x:mp){
     if(x.second > maxfreq) {
        maxfreq = x.second;
        maxele = x.first;
    }
}
cout<<maxele<<" "<<maxfreq;
}