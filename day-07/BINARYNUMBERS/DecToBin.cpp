
#include<iostream>
using namespace std;

// Function: Decimal number ko Binary mein convert karega
int decToBin (int decnum)
{
    int n = decnum;  // Original decimal number ki copy
    int pow = 1;     // Binary digits ki position (1, 10, 100...)
    int binnum = 0;  // Final binary number store karega

    // Jab tak number 0 nahi hota, loop chalega
    while(n > 0)
    {
        // Step 1: 2 se divide karne par remainder nikalo
        int rem = n % 2;

        // Step 2: Remainder ko uski position par add karo
        binnum += rem * pow;

        // Step 3: Next binary digit ki position par jao
        pow *= 10;

        // Step 4: Number ko 2 se divide karo
        n /= 2;
    }

    // Final binary number print karo
    cout << "Binary number is: " << binnum << endl;

    return 0;
}

int main ()
{
    int decimal;

    // User se decimal number input lo
    cout << "Enter a decimal number: ";
    cin >> decimal;

    // Function call
    decToBin(decimal);

    return 0;
}
