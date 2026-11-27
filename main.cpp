#include <iostream>
using namespace std;

class Radok
{
	string _text;

	Radok(string text) : _text(text){}

	string getText()
	{
		return _text;
	}

	string SetText(string text)
	{
		_text = text;
	}

	void DeleteByNum(int num)
	{
		if (num < _text.size())
		{
			_text.erase(num, 1);
		}
		else
		{
			cout << "eror";
		}
	}

	void DeleteBySymbol(char symbol)
	{
		for (int i = 0; i < _text.size(); i++)
		{
			if (_text[i] == symbol)
			{
				_text.erase(i, 1);
			}
		}
	}

	void InputBySymbol(int num, char symbol)
	{
		_text.insert(num, 1, symbol);
	}

	void ChangeSymbok()
	{
		string text;
		cout << "input text";
		cin >> text;

		for (int i = 0; i < text.size(); i++)
		{
			if (text[i] == '.')
			{
				text[i] = '!';
			}
		}
		cout << "new text - " << text;
	}
};