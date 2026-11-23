#include <iostream>
#include <string>
using namespace std;

int main() {
    string s = "swiss";
    int freq[26] = {0};

    // Count frequencies
    for (int i = 0; i < s.length(); i++) {
        freq[s[i] - 'a']++;
    }

    // Find first non-repeating character
    for (int i = 0; i < s.length(); i++) {
        if (freq[s[i] - 'a'] == 1) {
            cout << "First non-repeating character: " << s[i];
            break;
        }
    }

    return 0;
}