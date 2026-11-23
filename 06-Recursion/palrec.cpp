#include<iostream>
using namespace std;
bool isPalindrome(string s, int left, int right) {

    if(left >= right) {
        return true;
    }

    if(s[left] != s[right]) {
        return false;
    }

    return isPalindrome(s, left + 1, right - 1);
}
int main(){
    string s="madam";
    int left=0;
    int right=s.length()-1;
    int res=isPalindrome(s,left,right);
    cout<<res;
}