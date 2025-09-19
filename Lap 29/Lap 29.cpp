// Lap 29.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
int squar(int a) {
    return a * a;
}
int main()
{
    int num;
    cout << "Enter the number: ";
    cin >> num;
    cout << squar(num);
    return 0;
}

