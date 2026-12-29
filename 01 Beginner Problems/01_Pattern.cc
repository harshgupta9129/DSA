#include <bits/stdc++.h>
using namespace std;

int main () {
    int n;
    cin >> n; // Input size of the square

    for (int i = 0; i < n; i++) { // Controls rows
        for (int j = 0; j < n; j++) { // Prints stars in each row
            cout << "*";
        }
        cout << "\n"; // Moves to the next line
    }
}