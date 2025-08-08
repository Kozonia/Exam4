#ifndef DIE_H
#define DIE_H
#include <iostream>
using namespace std;
class Die
{
private:
	int numSides;
	int faceValue;
public:
	Die();
	Die(int sides);
	void roll();
	void setNumSides(int sides);
	int getNumSides();
	void setFaceValue(int num);
	int getFaceValue();
	friend ostream& operator<<(ostream& stream, const Die& obj);
};
#endif

