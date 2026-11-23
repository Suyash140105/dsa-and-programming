#include<iostream>
using namespace std;
int main(){
    int arr1[] = {1, 2, 3, 4, 5};
int arr2[] = {3, 4, 5, 6, 7};
int n=sizeof(arr1)/sizeof(arr1[0]);
int m=sizeof(arr2)/sizeof(arr2[0]);
int i,j;
for(i=0;i<n;i++){
    for(j=0;j<m;j++){
        if(arr1[i]==arr2[j]){
            cout << arr1[i] << " ";
            break;

        }
    }
}

}