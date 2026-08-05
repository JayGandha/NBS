#include <iostream>
using namespace std;

int main() {
    float sum = 0;
    int fact = 1;

    for (int i = 1; i <= 7; i++) {
        fact = 1;
        for (int j = 1; j <= i; j++) {
            fact *= j;
        }
        sum += (float)i / fact;
    }

    cout << "Sum of first seven terms = " << sum << endl;

    return 0;
}