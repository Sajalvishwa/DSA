#include<iostream>
using namespace std;

int main () {
    int n=4; 
    int num =1;

    // Pattern:
    // 1
    // 2 3
    // 4 5 6
    // 7 8 9 10

    for (int i=1; i<=n; i++){

        // Har row mein i numbers print honge
        for(int j=1; j<=i; j++){

            cout<<num<<" ";

            // Next number par jao
            num++;
        }

        cout<<endl;
    }

    return 0;
}