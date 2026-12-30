#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using i128 = __int128_t;

int main() {
    int n;
    cin>>n;
    for (int i=1; i<=n; i++) {
        for (int j=n; j>=n-i+2; j--) cout<<j<<" ";
        for (int j=1; j<=(n-i+1)*2-1; j++) cout<<n-i+1<<" ";
        for (int j=n-i+2; j<=n; j++) cout<<j<<" ";
        cout<<endl;
    }
    for (int i=n-1; i>=1; i--) {
        for (int j=n; j>=n-i+2; j--) cout<<j<<" ";
        for (int j=1; j<=(n-i+1)*2-1; j++) cout<<n-i+1<<" ";
        for (int j=n-i+2; j<=n; j++) cout<<j<<" ";
        cout<<endl;
    }
}