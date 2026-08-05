#include<bits/stdc++.h>
using namespace std;

void solve() {
    int n; cin>>n;
    int smallest = INT_MAX, biggest = INT_MIN;
    for(int i = 0 ; i < n; i++) {
        int temp; cin>>temp;
        if (temp > biggest) { biggest = temp; }
        if (temp < smallest) { smallest = temp; }
    }
    cout<<"Range: "<<(biggest - smallest)<<'\n';
}

int main() {
    solve();
}