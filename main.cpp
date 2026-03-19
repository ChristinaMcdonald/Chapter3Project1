/*
Code File Name: Chapter 3 Exercise 6
Programmer: Christina McDonald
Date: 3/15/26
Requirements: Write a program that converts a recipe to amounts for any amount of cookies the user wants to make.
    */

#include <iostream>
#include <string>
using namespace std;

int main()
{
    const double sugar = 1.5 / 48;
    const double butter = 1.0 / 48;
    const double flour = 2.75 / 48;

    int cookies;

    cout << "How many cookies would you like to make?";
    cin >> cookies;
    cout << "You will need " << cookies * sugar << " cups of sugar, " << cookies * butter << " cups of butter, and " << cookies * flour << " cups of flour." << endl;



}
