#include<iostream>
using namespace std;

int main () {
    int n = 4;
    bool val = true;

    // Pattern:
    // 1
    // 0 1
    // 0 1 0
    // 1 0 1 0

    for(int i=1; i<=n; i++){

        // Har row mein i numbers print honge
        for(int j=1; j<=i; j++){

            cout<<val<<" ";

            // true ko false aur false ko true karo
            val = !val;
        }

        cout<<endl;
    }

    return 0;
}