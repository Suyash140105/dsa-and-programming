#include<iostream>
#include<unordered_map>
using namespace std;
int main(){
    int arr[] = {4, 5, 1, 2, 0, 4, 1, 5};
int n = 8;

unordered_map<int,int> mp;
for(int i=0;i<n;i++){
    mp[arr[i]]++;

}
for(int i=0;i<n;i++){
    if(mp[arr[i]]==1){
        cout<<arr[i];
        break;
    }
}

}