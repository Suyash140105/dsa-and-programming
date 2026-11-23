#include <iostream>
#include <string>
#include <unordered_set>
#include <algorithm>
using namespace std;

int main() {
    string s = "abcabcbb";

    int left = 0;
    int maxLen = 0;

    unordered_set<char> st;

    for(int right = 0; right < s.length(); right++) {

        // 1. Check whether current character already exists
while (st.find(s[right])!=st.end()){
    st.erase(s[left]);
    left++;

}
       st.insert(s[right]) ;// 2. Remove characters and move left if duplicate exists

        // 3. Insert current character

        // 4. Update maximum window length
        maxLen=max(maxLen, right - left + 1);
    }

    cout << maxLen;
    return 0;
}