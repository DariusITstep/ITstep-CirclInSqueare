#pragma once

class Circl
{
protected:

	size_t radius;

public:

	Circl() : Circl(1) {}
	Circl(size_t r) : radius(r < 1 ? 1 : r) {}

	size_t getRadius() { return radius; }
	void setRadius(size_t r)
	{
		if (r < 1) return;
		else radius = r;
	}
	size_t diametr() { return 2 * radius; }
	double cPlace() { return 3.14 * radius * radius; }
};

