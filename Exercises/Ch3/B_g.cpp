#include<bits/stdc++.h>
using namespace std;

void print_output(int pos, int neg, int zeros) {
    cout<<"Positive No.(s): "<<pos<<"\n";
    cout<<"Negative No.(s): "<<neg<<"\n";
    cout<<"Zeros: "<<zeros<<"\n";
}

void solve() {
    int pos = 0, neg = 0, zeros = 0;
    string response;
    do {
        cout<<"Do you want to enter a number? Write Y/N.";
        cin>>response;
        if (response == "N") {
            break;
        }
        else if (response != "Y") {
            cout<<"Invalid input. Try again.\n";
            continue;
        }
        cout<<"Enter a number.\n";
        int n; cin>>n;
        if (n > 0) { pos++; }
        else if (n < 0) { neg++; }
        else { zeros++; }
    } while ( response != "N" );
    print_output(pos, neg, zeros);
}

int main() {
    solve();
}