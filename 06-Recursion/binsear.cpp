#include<iostream>
using namespace std;
int binarySearch(int arr[], int low, int high, int target) {

    // Base case
if(low>high){
    return -1;

}
int mid = low + (high - low) / 2;
    // Calculate mid
if(arr[mid]==target){
    return mid;
}
else if(target<arr[mid]){
 return binarySearch(arr,low,mid-1,target);
 }
 else{ return binarySearch(arr,mid+1,high,target);   // Check if target found
 }
    // Search left or right half
}
int main() {
    int arr[] = {10, 20, 30, 40, 50, 60, 70};
    int n = 7;
    int target = 50;
    cout << binarySearch(arr, 0, n-1, target);
}