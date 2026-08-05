#include <iostream>
using namespace std;

int main(){
    int n;
    cin >> n;
    
    // 1 
    // 1 2 
    // 1 2 3 
    // 1 2 3 4 
    // 1 2 3 4 5 
    
    // int i=1;
    // while(i<=n){
    //     int j=1;
    //     while(j<=i){
    //         cout << j << " ";
    //         j++;
    //     }
    //     i++;
    //     cout << "\n";
    // }
  
    // 1 2 3 4 5 
    // 1 2 3 4 5 
    // 1 2 3 4 5 
    // 1 2 3 4 5 
    // 1 2 3 4 5 
    
    //     int i=1;
    //     while(i <=n) {
    //         int j=1;
    // 		while(j <= n) {
    //             cout<< j << " ";
    //             j++;
    // 		}
    // 		i++;
    // 		cout << endl;
    // 	}
	
	// 1 
    // 2 2 
    // 3 3 3 
    // 4 4 4 4 
    // 5 5 5 5 5 
    
    // 	int i=1;
    //     while(i <=n) {
    //         int j=1;
    // 		while(j <= i) {
    //             cout<< i << " ";
    //             j++;
    // 		}
    // 		i++;
    // 		cout << endl;
    // 	}
	
	
	// 1 2 3 4 5 
    // 1 2 3 4 
    // 1 2 3 
    // 1 2 
    // 1 
    
	// int i=n;
	// while(i>=1){
	//     int j=1;
	//     while(j<=i){
	//         cout << j << " ";
	//         j++;
	//     }
	//     i--;
	//     cout << endl;
	// }

	
    // int i=1;
    // while(i <=n) {
    //     int j=i;
    // 	while(j <= n) {
    //         cout<< j << " ";
    //         j++;
    // 	}
    // 	i++;
    // 	cout << endl;
    // }

    // 1
    // 2 1
    // 3 2 1
    // 4 3 2 1

    // for(int i=1; i<=n; i++){
    //     for(int j=i; j>=1; j--){
    //         cout<<j;
    //     }
    //     cout<<endl;
    // }	

    // 1
    // 2 3
    // 4 5 6
    // 7 8 9 10

    // int count = 1;
    // for(int i = 1; i <= n; i++) {
    //     for(int j = 1; j <= i; j++) {
    //         cout << count << " ";
    //         count++;
    //     }
    //     cout << endl;
    // }

    //  D
    //  C D
    //  B C D 
    //  A B C D
    
    // for(int i = 1; i <= n; i++) {
    //     char ch = 'A' + n - i;
    //     for(int j = 1; j <= i; j++) {
    //         cout << ch << " ";
    //         ch++;
    //     }
    //     cout << endl;
    // }

    // A
    // B B
    // C C C 
    // D D D D

    for(int i = 1; i <= n; i++) {
        char ch = 'A' + i - 1;
        for(int j = 1; j <= i; j++) {
            cout << ch << " ";
        }
        cout << endl;
    }

    return 0;
}