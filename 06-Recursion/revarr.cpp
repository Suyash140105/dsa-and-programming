#include<iostream>
using namespace std;
void reverse(int arr[], int left, int right) {
    // Your logic
    if(left>=right){
        return ;
    }
  int temp=arr[left];
  arr[left]=arr[right];
  arr[right]=temp;
    reverse(arr,left+1,right-1);

}
int main() {
    int arr[] = {1, 2, 3, 4, 5};

    reverse(arr, 0, 4);

    for(int i = 0; i < 5; i++) {
        cout << arr[i] << " ";
    }
}