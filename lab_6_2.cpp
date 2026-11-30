// lab_6_2.cpp
// Лабораторна робота № 6_2 
// Ітераційний спосіб
// Кузьмич Максим
// Варіант 27

#include <iostream>

using namespace std;

void Input(int* a, const int n);
void Min(int* a, const int n, int& index);

int main()
{
	int n;
	cout << "Enter size = "; cin >> n;
	int* a = new int[n];

	int index = -1;

	Input(a, n);
	Min(a, n, index);
	
	if (index != -1)
		cout << "index = " << index << endl;
}

void Input(int* a, const int n) {
	for (int i = 0; i < n; i++)
	{
		cout << "a[" << i << "] = ";
		cin >> a[i];

	}
	cout << endl;
}

void Min(int* a, const int n, int& index)
{
	int min;

	for (int i = 0; i < n; i++)
		if (a[i] % 2 != 0) {
			min = a[i];
			index = i;
			break;
		}

	if (index == -1) {

		cerr << "Not exist!" << endl;
		return;
	}

	for (int i = index + 1; i < n; i++)
		if (a[i] < min && a[i] % 2 != 0)
		{
			min = a[i];
			index = i;
		}
}
