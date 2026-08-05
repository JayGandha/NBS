#include <iostream>
using namespace std;
int main(){
    int i = 0, n, num, lowest = 0, highest = 0;
    cout<<"Enter the size of set:";
    cin>>n;
    
    cout << "Enter numbers: ";
    cin >> num;
    while(i<n){
    if(i == 0){
        lowest = num;
        highest = num;
    } else {
        if(num < lowest) lowest = num;
        if(num > highest) highest = num;
    }
    i++;
    }
    cout << "Lowest number: " << lowest << endl;
    cout << "Highest number: " << highest << endl;
    cout << "Range: " << highest - lowest << endl;
    return 0;
}