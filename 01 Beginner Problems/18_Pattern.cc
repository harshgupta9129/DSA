#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using i128 = __int128_t;

int main() {
    int n;
    cin>>n;
    for (int i=n; i>=1; i--) {
        for (int j=i; j<=n; j++) cout<<char('A'+j-1)<<" ";
        cout<<endl;
    }
    return 0;
}