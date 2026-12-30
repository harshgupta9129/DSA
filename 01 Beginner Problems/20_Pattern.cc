#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using i128 = __int128_t;

int main() {
    int n;
    cin>>n;
    int star, spaces;
    for (int i=1; i<=(2*n)-1; i++) {
        if (i<=n) {
            star = i;
            spaces = (n-i)*2; 
        }
        else {
            star = 2*n-i;
            spaces = (i-n)*2;
        }
        for (int j=1; j<=star; j++) cout<<"*";
        for (int j=1; j<=spaces; j++) cout<<" ";
        for (int j=1; j<=star; j++) cout<<"*";
        cout<<endl;
    }
    return 0;
}