#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    // Function to check if the vector is sorted (non-decreasing)
    bool isSorted(vector<int>& arr) {
        for (int i = 1; i < arr.size(); i++) {
            if (arr[i] < arr[i - 1]) {
                return false;
            }
        }
        return true;
    }
};

int main() {
    Solution sol;

    vector<int> arr1 = {10, 20, 30, 40, 50};
    if (sol.isSorted(arr1)) {
        cout << "true" << endl;
    } else {
        cout << "false" << endl;
    }

    vector<int> arr2 = {90, 80, 100, 70, 40, 30};
    if (sol.isSorted(arr2)) {
        cout << "true" << endl;
    } else {
        cout << "false" << endl;
    }

    return 0;
}