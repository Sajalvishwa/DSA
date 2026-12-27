#include<iostream>
using namespace std;

int main () {
    int n=5;

    // Upper Half (Pyramid)
    //     *
    //    ***
    //   *****
    //  *******
    // *********

    for(int i=1; i<=n; i++){

        // Spaces decrease in every row
        for(int j=1; j<=n-i; j++){
            cout<<" ";
        }

        // Stars increase: 1, 3, 5, 7, 9
        for(int j=1; j<=2*i-1; j++){
            cout<<"*";
        }

        cout<<endl;
    }

    // Lower Half (Inverted Pyramid)
    // *********
    //  *******
    //   *****
    //    *** 
    //     *

    for(int i=n; i>=1; i--){

        // Spaces increase in every row
        for(int j=1; j<=n-i; j++){
            cout<<" ";
        }

        // Stars decrease: 9, 7, 5, 3, 1
        for(int j=1; j<=2*i-1; j++){
            cout<<"*";
        }

        cout<<endl;
    }

    return 0;
}