//string palindrome 
#include <iostream>
#include <string>
using namespace std;

int main() {
    string s = "madam";
     int left = 0;
    int right = s.length() - 1;
    bool ispal=true;
    while(left<right){
           if (s[left] != s[right]){
            ispal= false;
            break;
           }
           left++;
            right--;
           
    }
  if (ispal) {
        cout << "Palindrome";
    } else {
        cout << "Not a palindrome";
    }


    return 0;
}