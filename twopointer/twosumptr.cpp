#include<iostream>
using namespace std;

int main() {

    int arr[] = {2, 7, 11, 15, 27};
    int n = 5;
    int target = 22;

    int start = 0;
    int end = n - 1;

    while(start < end) {

        int sum = arr[start] + arr[end];

        if(sum == target) {
            cout << "Pair found: "
                 << arr[start] << " " << arr[end];
            return 0;
        }
        else if(sum < target) {
            start++;
        }
        else {
            end--;
        }
    }

    cout << "Pair not found";

    return 0;
}