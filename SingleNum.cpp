#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cout << "Enter size of array: ";
    cin >> n;
    vector<int> nums(n);
    cout << "Enter " << n << " elements:" << endl;
    for(int i = 0; i < n; ++i) {
        cin >> nums[i];
    }
    int single = 0;
    for(int num : nums) {
        single ^= num;
    }
    cout << "The single element is: " << single << endl;
    return 0;
}