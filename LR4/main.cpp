#include <iostream>
#include <cmath>

using namespace std;
int main() {
	setlocale(0, "russian");
	
	int A[30], m = A[0] + A[29]; // берем за изначальный максимум первую пару
	for (int i = 0; i < 30; i++) {
		cin >> A[i]; // ¬вод чисел в массив
	}

	for (int i = 0; i < 15; i++) {
		if ((A[i] + A[29 - i]) > m) { // ≈сли пара чисел больше максимума, она становитс€ максимумом
			m = A[i] + A[29 - i];
		}
	}

	cout << "ћакс: " << m;
	return 0;
}