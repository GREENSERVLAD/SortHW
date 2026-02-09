
#include <iostream>
#include<Windows.h>
#include <algorithm>
#include <utility>
using namespace std;
//Написати програму "довідник".Створити два одновимірні масиви.Один масив зберігає номери мобільних телефонів, другий — домашні телефонні номери.Реалізувати меню для користувача :
//Відсортувати за номерами мобільних;
//Відсортувати за домашніми номерами телефонів;
//Вивести список користувачів;
//Вихід.
const int Size = 10;
long long mobile_number[Size] = { 380952452386LL, 380484545498LL, 380684524075LL, 380502359395LL, 380953558653LL, 380683455576LL, 380482566234LL, 380783454456LL, 380502349875LL, 380682345321LL };
long long home_number[Size] = { 380443435245LL, 380905051394LL, 380525802289LL, 380503452570LL, 380684587345LL, 380951559913LL, 38042435843LL, 380503456876LL, 380683455642LL, 380523459983LL };
int choicefunc() {
	int choice;
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	cout << "1. Відсортувати за номерами мобільних " << endl;
	cout << "2. Відсортувати за домашніми номерами телефонів " << endl;
	cout << "3. Вивести список користувачів " << endl;
	cout << "4. Вихід. " << endl;
	cin >> choice;
	return choice;
}
void sort_mobile() {
	for (int j = 0; j < Size - 1; j++) {
		int index_max = j;
		for (int i = j + 1; i < Size; i++) {
			if (mobile_number[i] > mobile_number[index_max]) {
				index_max = i;
			}
	    }
		if (index_max != j) {
			swap(mobile_number[j], mobile_number[index_max]);
			swap(home_number[j], home_number[index_max]);
		}
	}
	cout << "Відсортовано за мобільними номерами (за спаданням)" << endl;
}
void sort_home() {
	for (int j = 0; j < Size - 1; j++) {
		int index_max = j;
		for (int i = j + 1; i < Size; i++) {
			if (home_number[i] > home_number[index_max]) {
				index_max = i;
			}
		}
		if (index_max != j) {
			swap(home_number[j], home_number[index_max]);
			swap(mobile_number[j], mobile_number[index_max]);
		}
	}
	cout << "Відсортовано за домашніми номерами (за спаданням)" << endl;
}
void list() {
	for (int i = 0; i < Size; i++) {
		cout << (i + 1) << ". " << mobile_number[i] << " , " << home_number[i] << endl;
	}
}
int main() {
	int choice;
	do {
		choice = choicefunc();

		if (choice == 1) {
			sort_mobile();
			list();
		}
		else if (choice == 2) {
			sort_home();
			list();
		}
		else if (choice == 3)
		{
			list();
		}
		else if (choice == 4) {
			cout << "Закриття програми..." << endl;
			break;
		}
	}
	while (choice != 4);
}
//Завдання 2
//Написати програму, що реалізує сортування масиву методом удосконаленого сортування бульбашковим методом.Удосконалення полягає в тому,
//щоб аналізувати кількість перестановок на кожному кроці, якщо ця кількість дорівнює нулю, то продовжувати сортування немає сенсу — масив відсортовано.
//void setarr(int arr[], int size) {
//	srand(time(0));
//	for (int i=0; i<size;i++){
//		arr[i] = 0 + rand() % 21;
//		cout << arr[i]<< " ";
//	}
//	cout << endl;
//}
//void printarr(int arr[], int size) {
//	for (int i = 0; i < size; i++) {
//		cout << arr[i] << " ";
//	}
//	cout << endl;
//}
//void bublesort(int arr[], int size) {
//	for (int j=0; j<size-1;j++) {
//		bool swapped = false;
//		for (int i = 0; i < size-j-1; i++) {
//			if (arr[i] > arr[i + 1]) {
//				swap(arr[i], arr[i + 1]);
//				swapped = true;
//			}
//		}
//		if (!swapped) {
//			cout << "Масив відсортованний за " << (j + 1) << " проходів" << endl;
//			break;
//		}
//	}
//}
//int main() {
//	SetConsoleCP(1251);
//	SetConsoleOutputCP(1251);
//	const int size = 10;
//	int arr[size] = {};
//	cout << "Початковий вигляд масива: " << endl;
//	setarr(arr, size);
//	bublesort(arr, size);
//	cout << "Відсортованний масив: " << endl;
//	printarr(arr, size);
//}
//Завдання 3
//Є стопка оладок різного радіуса.Єдина операція, що проводиться з ними — між будь - якими двома вставляємо лопатку і змінюємо порядок оладок над лопаткою на зворотний.Необхідно за мінімальну кількість таких операцій відсортувати знизу вгору за зменшенням радіуса.
////void flip(int arr[], int pos) {
////	reverse(arr, arr + pos + 1);
////}
////void setarr(int arr[], int pos) {
////	srand(time(0));
////	for (int i=0; i<pos;i++){
////		arr[i] = 0 + rand() % 11;
////	}
////}
////int maxpos(int arr[], int end) {
////    int max_pos = 0;
////	for (int i = 1; i <= end; i++) {
////		if (arr[i] > arr[max_pos]) {
////			max_pos = i;
////		}
////	}
////	return max_pos;
////}
////
////void pancake_sort(int arr[], int size) {
////    cout << "Початкова стопка із сортуваннім знизу вверх: " << endl;
////	for (int i = 0; i < size; i++) {
////		cout << arr[i] << " ";
////	}
////	cout << endl;
////	for (int i = size - 1; i > 0; i--) {
////		int max_pos = maxpos(arr, i);
////		if (max_pos == i) continue;
////		if (max_pos != i) {
////			flip(arr, max_pos);
////		}
////		flip(arr, i);
////	}
////	cout << "Відсортована стопка із сортуванням зверху вниз: " << endl;
////	for (int i = 0; i < size; i++) {
////		cout << arr[i] << " ";
////	}
////	cout << endl;
////}
////int main() {
////    SetConsoleCP(1251);
////	SetConsoleOutputCP(1251);
////	int const size = 10;
////	int arr[size] = {};
////	setarr(arr, size);
////	pancake_sort(arr, size);
////}