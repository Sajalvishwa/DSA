#include<iostream>
using namespace std;

int main () {
    int n;
    cout<<"Enter the number of rows: ";
    cin>>n;

    // Pattern (n = 4):
    // 1 1 1 1
    // 2 2 2 2
    // 3 3 3 3
    // 4 4 4 4

    for (int i=1; i<=n; i++){

        // Har row mein n numbers print honge
        for(int j=1;j<=n;j++){

            // Current row number print hoga
            cout<<i<<" ";
        }

        cout<<endl;
    }

    return 0;
}