#include "point.h"
#include <cmath>
#include <iostream>
using namespace std;

Point::Point(float x, float y)
{
	this->x = x;
	this->y = y;

}
float Point::distance(Point p)
{
	return sqrt(pow((this->x - p.x), 2) + pow((this->y - p.y), 2));
}

void Point::cordinates(int i)
{
	std::cout <<"x"<<i<< ":" <<this->x<<  " y"<<i<<":" << this->x << this->y << endl ;
}
