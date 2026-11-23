#include<iostream>
#include<unordered_map>
#include<algorithm>
using namespace std;
int main(){
    int arr[] = {1, 2, -3, 3, -1, 2};
int n = 6;

unordered_map<int, int> mp;
mp[0] = -1;

int sum = 0;
int maxLen = 0;

for(int i = 0; i < n; i++) {
    sum += arr[i];

    // Check whether sum already exists
if(mp.find(sum) != mp.end()) {
    maxLen = max(maxLen, i - mp[sum]);
}
else {
    mp[sum] = i;
}
    // If it exists, calculate length

    // Otherwise, store its first occurrence
}

cout << maxLen;
}