// ConsoleApplication1.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include "point.h"
using namespace std;

int main()
{
	int i=1;
	float x1, y1, x2, y2;
	cout << "entrer x1: " <<endl ;
	cin >> x1;
	cout << "entrer y1: " << endl;
	cin >> y1;
	cout << "entrer x2: " << endl;
	cin >> x2;
	cout << "entrer y2: " << endl;
	cin >> y2;
	Point p1(x1, y1);
	Point p2(x2, y2);
	p1.cordinates(i++);
	p2.cordinates(i);
	cout << "la distance entre les deux points est: " << p1.distance(p2) << endl;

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
