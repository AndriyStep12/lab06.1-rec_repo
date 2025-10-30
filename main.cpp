#include <iostream>

using namespace std;

void createArray(int* a, int size, int i);
void print(int* a, int size, int i);
int count(int* a, int size, int i);
int sum(int* a, int size, int i);
void replace(int* a, int size, int i);

int main()
{
	srand(time(nullptr));

	int a[25];

	createArray(a, 25, 0);
	print(a, 25, 0);

	cout << "Count: " << count(a, 25, 0) << endl;
	cout << "Sum: " << sum(a, 25, 0) << endl;

	replace(a, 25, 0);
	print(a, 25, 0);

	return 0;
}

void createArray(int* a, int size, int i)
{
	if (i < size) {
		a[i] = rand() % 25 - 11;
		createArray(a, size, i + 1);
	}
}

void print(int* a, int size, int i)
{
	if (i < size) {
		cout << a[i] << " ";
		print(a, size, i + 1);
	}
	else
		cout << endl;
}

int count(int* a, int size, int i)
{
	if (i < size)
	{
		if (a[i] < 0 && !(i % 3 == 0))
			return 1 + count(a, size, i + 1);
		else
			return count(a, size, i + 1);
	}
	else
		return 0;
}

int sum(int* a, int size, int i)
{
	if (i < size)
	{
		if (a[i] < 0 && !(i % 3 == 0))
			return a[i] + sum(a, size, i + 1);
		else
			return sum(a, size, i + 1);
	}
	else
		return 0;
}

void replace(int* a, int size, int i)
{
	if (i < size) {
		if (a[i] < 0 && !(i % 3 == 0))
			a[i] = 0;
		replace(a, size, i + 1);
	}
}