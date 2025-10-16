#include <iostream>
using namespace std;

void Sum(int a, int b) {
	cout << a + b << endl;
}
void Sum(double a, double b) {
	cout << a + b << endl;
}
void Sum(char a, char b) {
	cout << a + b << endl;
}

template <class T>
void Sum(T a, T b) {
	cout << a + b << endl;
}
template <class T>(	T a[], T b) {

	for (int i = 0; i < size; i++) {

		for (int j = 0; j < size; j++) {

			matrix[i][j] = i + j;

		}

	}

}
int main()
{
	Sum(1, 2);
	Sum(1.2, 3.1);
	Sum('A', 'B');
}