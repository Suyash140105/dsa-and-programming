#include<iostream>
#include<string>
using namespace std ;
int main (){

    string s1 = "listen";
string s2 = "silent";

   if(s1.length()!=s2.length()){
    cout<<"its not anagram";
    return 0;

   }
   int freq[26] = {0};
     for (int i = 0; i < s1.length(); i++) {
        freq[s1[i] - 'a']++;
    }
    for (int i = 0; i < s2.length(); i++) {
    freq[s2[i] - 'a']--;
}
 bool isAnagram = true;

    for (int i = 0; i < 26; i++) {
        if (freq[i] != 0) {
            isAnagram = false;
            break;
        }
    }

    if (isAnagram) {
        cout << "Anagrams";
    } else {
        cout << "Not Anagrams";
    }

    return 0;
}