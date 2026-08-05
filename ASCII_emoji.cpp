#include <iostream>
using namespace std;
int main(){

    int rows = 25, cols = 25; 
    char smile = 1;  
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cout << smile;
        }
        cout << endl;
    }
}   