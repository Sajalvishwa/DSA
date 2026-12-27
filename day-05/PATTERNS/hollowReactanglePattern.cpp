#include<iostream>
using namespace std;

int main () {
    int n=8;

    // Pattern (Hollow Square):
    // **********
    // *        *
    // *        *
    // *        *
    // *        *
    // *        *
    // *        *
    // **********

    for(int i=1; i<=n; i++){

        // Left Boundary Star
        cout<<"*";

        // Middle Spaces / Inner Part
        for(int j=1; j<=n-1; j++){

            // First row aur last row mein stars print honge
            if(i==1 || i==n){
                cout<<"*";
            }
            else{
                // Baaki rows mein spaces print honge
                cout<<" ";
            }
        }

        // Right Boundary Star
        cout<<"*";

        cout<<endl; 
    }

    return 0;
}