#include<iostream>
#include<unordered_map>
using namespace std ;
int main(){
int arr[] = {10, 20, 10, 30, 20, 10};
int n=6;
unordered_map<int,int> mp;
for(int i=0;i<6;i++){
    mp[arr[i]]++;
}
for(auto x:mp){
    cout << x.first << " : " << x.second << endl;
}
    
}