#include<iostream>
#include<string>
using namespace std;
int main(){
    string s = "abcabcbb";
    int left=0;
    int maxlen=0;
    int freq[256]={0};
    int right=0;
for(right = 0; right < s.length(); right++) {

    freq[s[right]]++;

    while(freq[s[right]] > 1) {
        freq[s[left]]--;
        left++;
    }

    maxlen = max(maxlen, right - left + 1);
}
cout<<maxlen;
}