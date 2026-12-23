
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int a[] = {-2, 1, -3, 4, -1, 2, 1, -5, 4};
    int n = 9;

    int sum = a[0], maxSum = a[0];

    for(int i = 1; i < n; i++) {
        sum = max(a[i], sum + a[i]);
        maxSum = max(maxSum, sum);
    }

    cout << "Maximum Subarray Sum: " << maxSum;

    return 0;
}
