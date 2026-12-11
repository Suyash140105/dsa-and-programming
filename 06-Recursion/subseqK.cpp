#include <iostream>
using namespace std;

int countSubseq(int index, int sum, int arr[],
                int n, int k) {

    // Base case
    if(index == n) {
        if(sum == k) {
            return 1;
        }
        return 0;
    }

    // Take current element
    int take = countSubseq(
        index + 1,
        sum + arr[index],
        arr, n, k
    );

    // Skip current element
    int notTake = countSubseq(
        index + 1,
        sum,
        arr, n, k
    );

    return take + notTake;
}

int main() {
    int arr[] = {1, 2, 3};
    int n = 3;
    int k = 3;

    cout << countSubseq(0, 0, arr, n, k);

    return 0;
}