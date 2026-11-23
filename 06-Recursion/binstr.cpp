#include<iostream>
using namespace std ;
void gen(int n,string s){
    if(s.length()==n){
        cout<<s<<endl;
        return;
    }
     gen(n,s+"0");
     gen(n,s +"1");
}
int main(){
    int n=2;
  gen(n,"");

}