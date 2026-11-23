#include<iostream>
#include<string>
using namespace std ;
int main()
{
    string s = "programming";
       int freq[26] = {0};
    
    string result="";
    for(int i=0;i<s.length();i++){
           if(freq[s[i] - 'a'] == 0) {
        result.push_back(s[i]);
freq[s[i] - 'a']=1;
    }
    }
    cout<<result;
}