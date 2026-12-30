#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    // Print the hollow square star pattern.
    void pattern21(int n) {
        // Visit each row from top to bottom.
        for (int i = 0; i < n; i++) {
            // Visit each position from left to right.
            for (int j = 0; j < n; j++) {
                // Print a star if this position is on any border.
                if (i == 0 || j == 0 ||
                    i == n - 1 || j == n - 1) {
                    cout << "*";
                }
                // Leave the inside of the square empty.
                else {
                    cout << " ";
                }
            }

            // Start a new line after completing the row.
            cout << endl;
        }
    }
};

// Driver code
int main() {
    int N = 5;

    // Create an instance of the Solution class.
    Solution sol;
    sol.pattern21(N);

    return 0;
}