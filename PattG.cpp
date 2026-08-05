#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter num of raws:";
    cin>>n;

    int num = 1;
    for(int i = 0; i<n; i++)
    {
        for(int j = 1; j<=(n-i)*4; j++)
        {
            cout<<" ";
        }
        for(int j = 1; j<=i; j++)
        {
            cout<<num;
            if(j!=i)
            cout<<"  ";

        num++;
        }
        cout<<endl;
    }
    return 0;
}