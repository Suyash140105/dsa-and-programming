#include<iostream>
#include<string.h>
#include<cctype>
using namespace std;
int main(){
    string s = "programming !s";
    int count=0;
    int cnt=0;
    for(int i=0;i<s.length();i++){
        if(s[i]=='a'||s[i]=='e'||s[i]=='i'||s[i]=='o'||s[i]=='u'){
            count++;
        }
        else if(isalpha(s[i])){
            cnt++;
        }
    }
    cout<<"vowels are:"<<count<<" ";
    cout<<"consonent are "<<cnt;
}
