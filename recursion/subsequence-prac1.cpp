#include <bits/stdc++.h>
using namespace std;

void subsequence(int ind, vector<int> &ds, int sum, int K, int arr[], int n) {
    // Base case: finished deciding for all elements
    if (ind == n) {
        // Only print if the running sum matches K
        if (sum == K) {
            for (int x : ds) {
                cout << x << " ";
            }
            cout << "\n";
        }
        return; // Always return here, whether sum == K or not!
    }

    // Choice 1: TAKE arr[ind] (add arr[ind] to sum)
    ds.push_back(arr[ind]);
    subsequence(ind + 1, ds, sum + arr[ind], K, arr, n);

    // Backtrack: remove arr[ind] from ds
    ds.pop_back();

    // Choice 2: NOT TAKE arr[ind] (sum stays unchanged)
    subsequence(ind + 1, ds, sum, K, arr, n);
}

int main() {
    int arr[] = {1, 2, 1};
    int n = 3;
    int K = 2;
    vector<int> ds;

    subsequence(0, ds, 0, K, arr, n); // Start with index 0 and sum 0
    return 0;
}
