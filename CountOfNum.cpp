#include <iostream>

using namespace std;

int main() {
    int num, value, count_positive = 0, count_negative = 0, count_zero = 0;
    cout << "Enter how many numbers you want to input: ";
    cin >> num;
    cout << "Enter numbers as you want:\n";
    int i = 0;
    while (i < num) {
        if (value > 0)
            count_positive++;
        else if (value < 0)
            count_negative++;
        else
            count_zero++;
        i++;
        cin >> value;
    }
    cout << "Count of positive numbers: " << count_positive << endl;
    cout << "Count of negative numbers: " << count_negative << endl;
    cout << "Count of zeros: " << count_zero << endl;
    return 0;
}
    