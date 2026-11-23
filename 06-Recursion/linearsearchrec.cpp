#include<iostream>
using namespace std;

int lsearch(int arr[], int n, int target) {

    if(n == 0) {
        return -1;
    }

    if(arr[0] == target) {
        return 0;
    }

    int result = lsearch(arr + 1, n - 1, target);

    if(result == -1) {
        return -1;
    }

    return result + 1;
}

int main() {
    int arr[] = {10, 20, 30, 40, 50};
    int target = 30;
    int n = 5;

    int index = lsearch(arr, n, target);

    if(index != -1) {
        cout << "Element found at index " << index;
    }
    else {
        cout << "Element not found";
    }
}