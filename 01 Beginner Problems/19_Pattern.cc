#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using i128 = __int128_t;

int main() {
    int n;
    cin>>n;
    for (int i=1; i<=n; i++) {
        for (int j=i; j<=n; j++) cout<<"*";
        for (int j=1; j<=2*(i-1); j++) cout<<" ";
        for (int j=i; j<=n; j++) cout<<"*";
        cout<<endl;
    }
    for (int i=n; i>=1; i--) {
        for (int j=i; j<=n; j++) cout<<"*";
        for (int j=1; j<=2*(i-1); j++) cout<<" ";
        for (int j=i; j<=n; j++) cout<<"*";
        cout<<endl;
    }
    return 0;
}