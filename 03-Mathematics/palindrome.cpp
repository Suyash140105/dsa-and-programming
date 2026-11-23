#include<iostream>
using namespace std;    
int main(){

    int n ;
    cout<<"enter number";
    cin>>n;
int original = n;
int rev=0;
while(n!=0){
    int rem=n%10;
    rev=rev*10+rem;
    n=n/10;

}
if(rev==original){
    cout<<"yes";

}
else{
    cout<<"no";
}
}