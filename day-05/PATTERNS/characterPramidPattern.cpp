#include <iostream>
using namespace std;

int main () {
    int n = 4;
    char ch = 'A';

    // Pattern:
    // A
    // B C
    // D E F
    // G H I J

    for (int i=1; i<=n; i++)
    {
        // Har row mein i characters print honge
        for (int j=1; j<=i; j++)
        {
            cout<<ch<<" ";

            // Next alphabet par jao
            ch++;
        }

        cout<<endl;
    }

    return 0;
}