// lesson7.cpp : This file contains the 'main' function. Program execution begins and ends there.
//
#include <iostream>
#include <string>
using namespace std;


int main()
{
    double points;
    cout << "enter your points";
    cin >> points;
    if (points >= 90) {
        cout << "s+";
    }
    else if (points >= 85) {
        cout << "s";
    }
    else if (points > 80) {

        cout << "b+";
    }
    else if (points > 70) {
        cout << "b ";
    }
    else {
        cout << "a";
    }
  
   // C++ String Length
    string txt = "ABCDEFGHIJKLMNOPQRSTUVWXYZ";
    cout << "The length of the txt string is: " << txt.length();
    cout << "The length of the txt string is: " << txt.size();
    cout << "\n" << "enter the txt:";
    string txt2;
    cin >> txt2;
    cout << "The length of the txt2 string is: " << txt2<< txt2.size();

}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
