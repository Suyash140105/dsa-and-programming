#include<iostream>
using namespace std;
int main(){
   int n;
   cout<<"enter number";
   cin>>n;
   int i;
   if(n<=1){
    cout<<"its not prime ";

   }
   else{
   bool isprime=true;
   for(i=2;i<n;i++){
    if(n%i==0){
        isprime=false;
        break;
    }
   
   }
   if (isprime) {
    cout << "Prime";
} else {
    cout << "Not Prime";
}
}
    
}