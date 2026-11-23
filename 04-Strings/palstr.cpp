#include<iostream>
#include<string>
using namespace std;
int main(){
    string s = "hello";
    int left=0;
    int right=s.length()-1;
    bool pal=true;
    while(left<right){
        if(s[left]!=s[right]){
            pal =false;
            break;
        }
        left++;
        right--;
    }
    if(pal){
        cout<<"it is palindrome ";
    }
    else{
        cout<<"not ";
    }
}