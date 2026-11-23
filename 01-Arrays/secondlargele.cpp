#include <iostream>
using namespace std;

int main() {
    int arr[] = {10, 5, 8, 20, 20, 15};
    int n = sizeof(arr) / sizeof(arr[0]);

    int largest = arr[0];
    int seclargest = 0;
    bool foundSecond = false;

    for (int i = 1; i < n; i++) {
        if (arr[i] > largest) {
            seclargest = largest;
            largest = arr[i];
            foundSecond = true;
        }
        else if (arr[i] < largest &&
                 (!foundSecond || arr[i] > seclargest)) {
            seclargest = arr[i];
            foundSecond = true;
        }
    }

    if (foundSecond) {
        cout << "Second largest: " << seclargest;
    }
    else {
        cout << "No second-largest distinct element exists";
    }

    return 0;
}