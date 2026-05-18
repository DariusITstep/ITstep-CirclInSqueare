#pragma once

class Square
{
protected:

	size_t aside;

public:

	Square() : Square(1) {}
	Square(size_t a) : aside(a < 1 ? 1 : a) {}

	size_t getAside() { return aside; }
	void setAside(size_t a)
	{
		if (a < 1) return;
		else aside = a;
	}
	size_t perimetr() { return aside * 4; }
	size_t sPlace() { return aside * aside; }
};