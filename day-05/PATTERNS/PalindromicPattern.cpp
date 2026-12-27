#include<iostream>
using namespace std;

int main () {
    int n=5;
    int num=1;

    // Pattern:
    //     1
    //    212
    //   32123
    //  4321234
    // 543212345

    for( int i=1; i<=n; i++)
    {
        // Spaces (decrease in every row)
        for (int j=1; j<=n-i; j++)
        {
            cout<<" ";
        }

        // Left Side Numbers (decreasing)
        // i se 1 tak print honge
        for(int k=i; k>=1; k--)
        {
            cout<<k;
        }

        // Right Side Numbers (increasing)
        // 2 se i tak print honge
        for(int l=2; l<=i; l++)
        {
            cout<<l;
        }

        cout<<endl;
    }

    return 0;
}