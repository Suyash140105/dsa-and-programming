#include<iostream>
#include<algorithm>
using namespace std ;
int main(){

    int arr[] = {0, 1, 0, 2, 1, 0, 1, 3, 2, 1, 2, 1};
    int n=sizeof(arr)/sizeof(arr[0]);
    int total=0;int maxl=0;
    int maxr=0;
    int l=0;
    int r=n-1;
    while(l < r) {

    if(arr[l] < arr[r]) {

        if(arr[l] >= maxl) {
            maxl = arr[l];
        }
        else {
            total += maxl - arr[l];
        }

        l++;
    }
    else {

        if(arr[r] >= maxr) {
            maxr = arr[r];
        }
        else {
            total += maxr - arr[r];
        }

        r--;
    }
}
    cout<<total;
}