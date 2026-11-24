#include<iostream>
#include<vector>
using namespace std ;
void subsequence(int index, int arr[], int n, vector<int>& current) {

    if(index == n) {
        for(int x : current) {
            cout << x << " ";
        }
        cout << endl;
        return;
    }

    // Take
    current.push_back(arr[index]);
    subsequence(index + 1, arr, n, current);
    current.pop_back();

    // Skip
    subsequence(index + 1, arr, n, current);
}
int main(){
    int arr[]={1,2,3};
        int n = 3;
    vector<int> current;
    subsequence(0,arr,n,current );
}