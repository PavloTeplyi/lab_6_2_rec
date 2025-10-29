#include <iostream>
#include <time.h>

using namespace std;

void Create_a(int* a, const int size, int i) {
	if (i < size) {
		a[i] = -20 + rand() % (37 - (-20) + 1);
		Create_a(a, size, i + 1);
	}
}

void Print_a(int* a, const int size, int i) {
	if (i < size) {
		cout << a[i] << " ";
		Print_a(a, size, i + 1);
	}

}

void Procces_a1(int* a, const int size, int i) {
	int comp = a[i];
	if (i < size - 1) {
		if (a[i] < a[i + 1]) {
			a[i] = a[i + 1];
			a[i + 1] = comp;
		}
		Procces_a1(a, size, i + 1);
	}

}

void Procces_a2(int* a, const int size, int i, int i1) {
	Procces_a1(a, size, i1);
	if (i < size - 1)
		Procces_a2(a, size, i + 1, i1);
}

int main() {
	srand((unsigned)time(NULL));
	int n;
	cout << "n = "; cin >> n;
	int* a = new int[n];
	Create_a(a, n, 0);
	cout << "Array - [ ";
	Print_a(a, n, 0);
	cout << "]" << endl;
	Procces_a2(a, n, 0, 0);
	cout << "Array - [ ";
	Print_a(a, n, 0);
	cout << "]" << endl;

	return 0;
}

