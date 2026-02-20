#include <iostream>
using namespace std;

class String
{
private:
	int size;
public:
	String() {
		size = 80;
	}
	String(const char* str)
	{
		_size = strlen(str) + 1;
		_str = new char[_size];
		for (int i = 0; i < _size; i++)
			_str[i] = str[i];
	}
	int getSize() { return _size; }
	char* getStr() { return _str; }
	void print() { cout << _str << endl; }
private:
	char* _str;
	int _size;
};

int main()
{
	const char* str = "Hello, World!";
	String myString(str);
	myString.print();
	return 0;
}