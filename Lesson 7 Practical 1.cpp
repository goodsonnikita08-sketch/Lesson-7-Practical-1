#include <iostream>
#include <Windows.h>

using namespace std;
void showRectangle(int, int);

int factorial(int);

bool isPrime(int);

int cube(int);

int maxNumber(int, int);

bool isPositive(int);

void showMinMax(int[], int);

void reverseArray(int[], int);

int countPrimeNumbers(int[], int);

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

	cout << "Задание 1\n";
	showRectangle(4, 12);

	cout << "Задание 2\n";
	cout << "Факториал: " << factorial(5) << '\n';

	cout << "Задание 3\n";
	cout << "Простое число: " << isPrime(7) << '\n';

	cout << "Задание 4\n";
	cout << "Куб числа: " << cube(3) << '\n';

	cout << "Задание 5\n";
	cout << "Наибольшее число: " << maxNumber(10, 25) << '\n';

	cout << "Задание 6\n";
	cout << "Положительное число: " << isPositive(15) << '\n';

	const int size = 10;
	int arr[size] = { 10, 3, 7, 12, 5, 8, 11, 1, 4, 2 };

	cout << "Задание 7\n";
	showMinMax(arr, size);

	cout << "Задание 8\n";

	cout << "Массив до разворота: ";
	for (int num : arr) {
		cout << num << ' ';
	}
	cout << '\n';

	reverseArray(arr, size);

	cout << "Массив после разворота: ";
	for (int num : arr) {
		cout << num << ' ';
	}
	cout << '\n';

	cout << "Задание 9\n";
	cout << "Количество простых чисел: " << countPrimeNumbers(arr, size) << '\n';

}

void showRectangle(int n, int k) {
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < k; j++) {
			cout << "*";
		}
		cout << '\n';
	}
}

int factorial(int number) {
	int result = 1;

	for (int i = 1; i <= number; i++) {
		result = result * i;
	}

	return result;
}

bool isPrime(int number) {
	if (number <= 1) {
		return false;
	}

	for (int i = 2; i < number; i++) {
		if (number % i == 0) {
			return false;
		}
	}

	return true;
}

int cube(int number) {
	return number * number * number;
}

int maxNumber(int num1, int num2) {
	if (num1 > num2) {
		return num1;
	}
	else {
		return num2;
	}
}

bool isPositive(int number) {
	if (number > 0) {
		return true;
	}
	else {
		return false;
	}
}

void showMinMax(int arr[], int size) {
	int min = arr[0];
	int max = arr[0];

	int minNumber = 1;
	int maxNumber = 1;

	for (int i = 0; i < size; i++) {
		if (arr[i] < min) {
			min = arr[i];
			minNumber = i + 1;
		}

		if (arr[i] > max) {
			max = arr[i];
			maxNumber = i + 1;
		}
	}

	cout << "Минимум: " << min << " номер элемента: " << minNumber << '\n';
	cout << "Максимум: " << max << " номер элемента: " << maxNumber << '\n';
}

void reverseArray(int arr[], int size) {
	int left = 0;
	int right = size - 1;

	while (left < right) {
		int temp = arr[left];
		arr[left] = arr[right];
		arr[right] = temp;

		left++;
		right--;
	}
}

int countPrimeNumbers(int arr[], int size) {
	int counter = 0;

	for (int i = 0; i < size; i++) {
		if (isPrime(arr[i])) {
			counter++;
		}
	}

	return counter;
}