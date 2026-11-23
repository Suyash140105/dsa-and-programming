#include <iostream>
#include <vector>
#include <string>
#include <unordered_map>
#include <algorithm>
using namespace std;

int main() {

    vector<string> words = {
        "eat", "tea", "tan", "ate", "nat", "bat"
    };

    unordered_map<string, vector<string>> mp;

    // Step 1: Traverse words
for(string word : words){
    string originalWord = word;
    sort(word.begin(), word.end());
        string sortedWord = word;
    mp[sortedWord].push_back(originalWord);
}
for(auto x : mp) {
    for(string word : x.second) {
        cout << word << " ";
    }
    cout << endl;
}
    // Step 2: Sort each word

    // Step 3: Use sorted word as key and add original word

    // Step 4: Print all groups

    return 0;
}