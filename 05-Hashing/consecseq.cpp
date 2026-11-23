#include<iostream>
#include<unordered_set>
using namespace std;
int main(){
        int arr[] = {100, 4, 200, 1, 3, 2};
    int n = 6;

    unordered_set<int> st;
    for(int i=0;i<n;i++){
        st.insert(arr[i]);

    }
    int maxlen=0;
    for(auto x:st){
        if(st.find(x-1)==st.end()){
            int current=x;
            int count=1;

            while(st.find(current+1)!=st.end()){
                current++;
                count++;

            }
                 maxlen = max(maxlen, count);
        }
    }
    cout<<maxlen;
}