#include <iostream>
using namespace std;

int main () {
    int n = 4;

    // Pattern:
    // 1
    // 1 2
    // 1 2 3
    // 1 2 3 4

    for (int i=1; i<=n; i++)
    {
        // Har row mein i numbers print honge
        for (int j=1; j<=i; j++)
        {
            // j ki value print hogi (1 se i tak)
            cout<<j<<" ";
        } 

        cout<<endl;
    }

    return 0;
}