#include<iostream>
#include<unordered_set>
using namespace std;
int main(){
    int arr[] = {10, 20, 30, 40, 50};
    int n=5;
    bool dup=false;
    unordered_set<int> st;
    for(int i =0;i<n;i++){
        int x=arr[i];

        if(st.find(x)!=st.end()){
         dup=true;
            break;
        }
        else{
            st.insert(x);
        
        }
    }
    if(dup==false){
        cout<<"all unique elements ";

    }
    else{
        cout<<"duplicate elements";
    }

}