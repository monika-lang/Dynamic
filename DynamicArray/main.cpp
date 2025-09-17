#include <iostream>
#include "DynamicArray.h"

int main() {
	srand(time(0));
	int size = 8;
	DynamicArray arr1(size);
	for (int i = 0; i < size; i++) {
		arr1.add(1 + rand() % 100);
	}
	arr1.print();
	
	for (int i = 0; i < size; i++) {
		arr1[i] = 1 + rand() % 100;
	}

	arr1.print();

	for (int i = 0; i < size; i++) {
		arr1 += 1 + rand() % 100;
	}

	arr1.print();

	DynamicArray arr2(9);
	arr2 = arr1;

	arr2.print();

	if (arr2 == arr1) std::cout << "Equal.\n";
	else std::cout << "Diffrent.\n";
	DynamicArray arrPlus = arr1 + arr2;
	arrPlus.print();


}