#include<bits/stdc++.h>
using namespace std;

int main(void){
    int arr[5]; // declaring array

    cout<<"enter elements of an array:"; // taking input array
    for(int i=0;i<5;i++) cin >> arr[i];

    cout<<"elements of an array are:"; // printing an array
    for(int i=0;i<5;i++) cout<<arr[i] << " ";
    cout << endl;

    cout << "sum of elements of an array is:"; // printing the sum of elements
    int sum = 0;
    for(int i=0;i<5;i++) sum=sum+arr[i];
    cout << sum << endl;

    cout << "largest element of an array is:";
    int largest = arr[0];
    for(int i=1;i<5;i++){
        if(arr[i]>largest){
            largest = arr[i];
        } 
    };
    cout << largest << endl;

    cout<< "second largest element of an array is:";
    int secondLargest = -1;
    for(int i=1;i<5;i++){
        if(arr[i]>largest)
        {
            secondLargest = largest;

            largest = arr[i];
        }
        else if( arr[i] > secondLargest && arr[i] != largest)
        {
            secondLargest = arr[i];
        }
    };
    cout<<secondLargest<<endl;


    cout << "smallest element of an array is:";
    int smallest = arr[0];
    for(int i=1;i<5;i++){
        if(arr[i]<smallest){
            smallest = arr[i];
        } 
    };
    cout << smallest << endl;


    // int key = 40;
    // bool found = false;
    // for(int i=0;i<5;i++)
    // {
    //     if(arr[i]==key)
    //     {
    //         found = true;
    //         break;
    //     }
    // }
    // if(found)
    // {
    //     cout<<"Element Found";
    // }
    // else
    // {
    //     cout<<"Element Not Found";
    // }

    int count = 0;
    int key;
    cout<<"Enter the key you want:";
    cin>>key;
    for(int i=0;i<5;i++)
    {
        if(arr[i]==key)
        {
            count++;
        }
    }
    cout<<"frequency is:"<<count<<endl;

    //reverese an array
    cout<<"reversed array is:";
    int start = 0;
    int end = 4;
    while(start < end)
    {
        swap(arr[start], arr[end]);
        start++;
        end--;
    }
    // printing the reversed array
    for(int i=0;i<5;i++) cout<<arr[i]<<" ";
    cout<<endl;

return 0;
}