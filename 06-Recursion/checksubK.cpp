#include <iostream>
using namespace std;

bool checkSubseq(int index, int sum,
                 int arr[], int n, int k) {

    if(index == n) {
        return sum == k;
    }

    // Take
    bool take = checkSubseq(
        index + 1, sum + arr[index], arr, n, k
    );

    // Skip
    bool notTake = checkSubseq(
        index + 1, sum, arr, n, k
    );

    return take || notTake;
}

int main() {
    int arr[] = {1, 2, 3};
    int n = 3;
    int k = 5;

    cout << boolalpha
         << checkSubseq(0, 0, arr, n, k);

    return 0;
}