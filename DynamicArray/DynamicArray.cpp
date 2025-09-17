#include "DynamicArray.h"
#include <iostream>

DynamicArray::DynamicArray()
{
	elements = 0;
	capacity = 5;
	array = new int[capacity];
}

DynamicArray::DynamicArray(int capacity)
{
	this->array = new int[capacity];
	elements = 0;
	this->capacity = capacity;
}

DynamicArray::DynamicArray(const DynamicArray& other)
{
	elements = other.elements;
	capacity = other.capacity;

	array = new int[capacity];

	for (int i = 0; i < capacity; i++) {
		array[i] = other.array[i];
	}
}

void DynamicArray::add(int value)
{
	if (elements == capacity) {
		int newCapacity = capacity * 2;
		int* temp = new int[newCapacity];
		for (int i = 0; i < elements; i++) {
			temp[i] = array[i];
		}
		delete[] array;
		array = temp;
		capacity = newCapacity;
	}
	array[elements] = value;
	elements++;
}

void DynamicArray::remove(int index)
{
	if (index >= elements || index < 0) {
		std::cout << "Sorry index out of range or the element is NULL";
		return;
	}
	for (int i = index; i < elements - 1; i++) {
		array[i] = array[i];
	}
	elements--;
}

int DynamicArray::get(int index)
{
	if (index >= elements || index < 0) {
		std::cout << "Sorry index out of range or the element is NULL";
		return -1;
	}
	return array[index];
}

int DynamicArray::GetSize() {
	return elements;
}

int DynamicArray::GetCapacity()
{
	return capacity;
}

void DynamicArray::print()
{
	std::cout << "[ ";
	for (int i = 0; i < elements; i++) {
		if (i == elements - 1) {
			printf("%d ", array[i]);
		}
		else {
			printf("%d, ", array[i]);
		}
	}
	std::cout << "]\n";
}

int& DynamicArray::operator[](int index)
{
	return array[index];
}

DynamicArray DynamicArray::operator+(const DynamicArray& other)
{
	DynamicArray temp(elements + other.elements);
	for (int i = 0; i < elements; i++) {
		temp.array[i] = array[i];
	}
	for (int i = 0; i < other.elements; i++) {
		temp.array[i+elements] = other.array[i];
	}

	temp.elements = elements + other.elements;
	return temp;
}

DynamicArray& DynamicArray::operator+=(int value)
{
	add(value);
	return *this;
}

DynamicArray& DynamicArray::operator=(const DynamicArray& other)
{
	if (this == &other) return *this;
	
	delete[] array;
	capacity = other.capacity;
	elements = other.elements;
	array = new int[capacity];
	for (int i = 0; i < other.elements; i++) {
		array[i] = other.array[i];
	}
	return *this;
}

bool DynamicArray::operator==(DynamicArray other)
{
	if (this == &other) return true;

	
		if (elements == other.elements) {
			for (int i = 0; i < elements; i++) {
				if (array[i] != other[i]) return false;
			}
			return true;
		}
		else return false;
	
	
}


DynamicArray::~DynamicArray()
{
	delete[] array;
}


