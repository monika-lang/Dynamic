#pragma once
class DynamicArray
{
	int* array;
	int elements;
	int capacity;
public:
	DynamicArray();
	DynamicArray(int capacity);
	DynamicArray(const DynamicArray&);

	void add(int value);
	void remove(int index);
	int get(int index);
	int GetSize();
	int GetCapacity();

	void print();

	int& operator[](int);
	DynamicArray operator+(const DynamicArray&);
	DynamicArray& operator+=(int);
	DynamicArray& operator=(const DynamicArray&);
	bool operator==(DynamicArray);

	~DynamicArray();
};

