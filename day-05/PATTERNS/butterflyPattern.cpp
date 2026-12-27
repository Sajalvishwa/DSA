#include<iostream>
using namespace std;

int main () {
    int n=4;

    for(int i=1; i<=n; i++){
        // Upper Half
        // *      *
        // **    **
        // ***  ***
        // ********

        // Left Stars
        for(int j=1; j<=i; j++){
            cout<<"*";
        }

        // Middle Spaces
        for(int j=1; j<=2*(n-i); j++){
            cout<<" ";
        }

        // Right Stars
        for(int j=1; j<=i; j++){
            cout<<"*";
        }

        cout<<endl;
    }

    for(int i=n; i>=1; i--){
        // Lower Half
        // ********
        // ***  ***
        // **    **
        // *      *

        // Left Stars
        for(int j=1; j<=i; j++){
            cout<<"*";
        }

        // Middle Spaces
        for(int j=1; j<=2*(n-i); j++){
            cout<<" ";
        }

        // Right Stars
        for(int j=1; j<=i; j++){
            cout<<"*";
        }

        cout<<endl;
    }

    return 0;
}