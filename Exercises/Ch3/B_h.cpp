#include<bits/stdc++.h>
using namespace std;

void solve() {
    int n; cin>>n;
    int mult = 1;
    int ans = 0;
    // convert n to octal
    while (n > 0) {
        int remainder = n % 8;
        ans += remainder * mult;
        mult *= 10;
        n /= 8;
    }
    cout<<ans<<"\n";
}

int main() {
    solve();
}