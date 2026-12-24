#include<iostream>
#include<unordered_map>
using namespace std;

int main() {
    int fruits[] = {1, 2, 1, 2, 3};
    int n = 5;

    unordered_map<int,int> freq;

    int left = 0;
    int maxLen = 0;

    for(int right = 0; right < n; right++) {

        // Add fruit
freq[fruits[right]]++; 
        // Shrink while freq.size() > 2
while(freq.size() > 2) {

    freq[fruits[left]]--;

    if(freq[fruits[left]] == 0) {
        freq.erase(fruits[left]);
    }

    left++;
}


        // Update maxLen
        maxLen = max(maxLen, right-left+1);
    }

    cout << maxLen;
}