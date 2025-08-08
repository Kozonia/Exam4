#include "Die.h"

Die::Die()
{
	numSides = 0;
	faceValue = 0;
	srand(time(0));
}

Die::Die(int sides)
{
	numSides = sides;
	faceValue = rand() % sides;
	srand(time(0));
}

void Die::roll()
{
	faceValue = rand() % numSides + 1;
}

void Die::setNumSides(int sides)
{
	numSides = sides;
}

int Die::getNumSides()
{
	return numSides;
}

void Die::setFaceValue(int num)
{
	faceValue = num;
}

int Die::getFaceValue()
{
	return faceValue;
}

ostream& operator<<(ostream& stream, const Die& obj)
{
	stream << "This is a die with " << obj.numSides << " sides that can be rolled to randomize the number it holds as"
		<< " its face value.";
	return stream;
}