#include<iostream>
#include<unordered_set>
using namespace std ;
int main(){
    int arr[] = {10, 20, 30, 20, 40, 10};
int n = 6;
unordered_set<int> st;
for(int i=0;i<n;i++){
    int x=arr[i];
    if(st.find(x)!=st.end()){
        cout<<x;
        break;
    }
    else{
        st.insert(x);
    }
}
}