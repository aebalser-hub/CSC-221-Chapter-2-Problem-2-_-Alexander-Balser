/*
CSC 221 _ Chapter 2 Problem 2 - Miles Per Gallon Program
Name: Alexander Balser
Due: 15 February 2026

Description: This program calculates the number of miles per gallon 
(MPG) a car gets based on the number of miles driven and volume of 
gas used quantified as gallons.


*/

#include <iostream>
using namespace std;

int main()
{
const double MilesDriven = 375.0;
const double GallonsUsed = 15.0;

double mpg = MilesDriven / GallonsUsed;

cout << "Miles Per Gallon (MPG) Result\n";
cout << "This vehicle gets " << mpg << " miles per gallon based on having driven 375 miles on 15 gallons of gas.\n";

return 0;
}


