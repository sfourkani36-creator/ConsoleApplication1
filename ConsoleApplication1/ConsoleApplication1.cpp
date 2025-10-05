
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

