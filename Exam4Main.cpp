#include <iostream>
#include <vector>
#include "Die.h";
using namespace std;

string collectEmail();
void emailValidator(string email);

template<class T>
void consoleLog(T message)
{
	cout << message << endl;
}

vector<int> checkRollList(Die& dice, vector<int> list);

void testExceptionProblem();
void testTempleteProblem();
void testRecursionProblem();

int main()
{
	//testExceptionProblem();
	//testTempleteProblem();
	testRecursionProblem();

	
	return 0;
}


string collectEmail()
{
	string emailTemp;
	cout << "Please Enter Your Email: ";
	cin >> emailTemp;
	return emailTemp;
}

void emailValidator(string email)
{
	int atCount = 0;
	int dotCount = 0;
	for (int i = 0; i < email.length(); i++)
	{
		if (email[0] == '@')
		{
			string startAtException = "Emails can not start with an @ symbol!";
			throw startAtException;
		}

		if (email[i] == '@')
		{
			atCount += 1;
		}

		if (atCount == 1 && email[i] == '.')
		{
			dotCount += 1;
		}

		if (atCount > 1)
		{
			string multiAtException = "There are too many @'s in your email!";
			throw multiAtException;
		}

		
	}

	if (dotCount == 0 && atCount == 1)
	{
		string noDotException = "There is no dot after the @ symbol!";
		throw noDotException;
	}

	if (atCount == 0)
	{
		string noAtException = "There is no @ symbol in your email!";
		throw noAtException;
	}

	cout << "Email Address Accepted" << endl;
}

void testExceptionProblem()
{
	bool isValid = false;
	string email;
	email = collectEmail();

	do {
		try
		{
			emailValidator(email);
			isValid = true;
		}
		catch (const string& exception)
		{
			cout << exception << endl;
			cout << "Enter New Email: ";
			cin >> email;
		}
	} while (!isValid);
}

void testTempleteProblem()
{
	Die myDie(6);
	consoleLog(1);
	consoleLog(1.2);
	consoleLog("Hello");
	consoleLog(myDie);
}

vector<int> checkRollList(Die& dice, vector<int> list)
{
	dice.roll();
	int value = dice.getFaceValue();


	if (find(list.begin(), list.end(), value) != list.end())
	{
		return list;
	}

	list.push_back(value);
	return checkRollList(dice, list);
	
}

void testRecursionProblem()
{
	vector<int> rolls;
	Die myDie(365);
	rolls = checkRollList(myDie, rolls);

	for (int i = 0; i < rolls.size(); i++)
	{
		cout << rolls[i] << " " << endl;
	}

}