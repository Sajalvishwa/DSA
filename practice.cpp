#include<iostream>
using namespace std;

int dectobin(int n)
{
    int decnum =n;

    int binnum=0;

    int place=1;

    while(decnum>0)
    {
        int rem = decnum%2;

        binnum += rem*place;

        place *= 10;

        decnum /= 2;
    }
    return binnum;
}

int main()
{
    int decimal;

    cout<<"Enter a decimal number: ";
    cin>>decimal;

    int binary = dectobin(decimal);

    cout<<"Binary number is: "<<binary<<endl;

    return 0;
}