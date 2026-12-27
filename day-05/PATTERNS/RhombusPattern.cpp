#include<iostream>
using namespace std;

int main () {

    int n=4;

    // Pattern:
    //    *
    //   ***
    //  *****
    // *******

    for(int i=1; i<=n; i++){

        // Spaces (decrease in every row)
        for(int j=1; j<=(n-i); j++){
            cout<<" ";
        }

        // Left Side Stars (increase)
        for(int j=1; j<=i; j++){
            cout<<"*";  
        }

        // Right Side Stars (increase)
        for(int k=1; k<=n-i; k++){
            cout<<"*";
        }

        cout<<endl;
    }

    return 0;
}