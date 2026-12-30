#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using i128 = __int128_t;

int main() {
    int n;
    cin>>n;
    for (int i=1; i<=n; i++) {
        for (int j=1; j<=i; j++) {
            if ((i+j)%2) cout<<0<<" ";
            else cout<<1<<" ";
        }
        cout<<endl;
    }
}