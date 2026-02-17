#pragma once
#include <string>

class Set
{
private:
	static const int MAX_SIZE = 20;
	int elements[MAX_SIZE];  // 0 або 1 для кожного елемента
	int size;               // Кількість елементів у множині
	
	void UpdateSize();

public:
	Set();
	
	// Ініціалізація та введення
	void Init();
	void Read();
	void Display() const;
	std::string toString() const;
	
	// Методи доступу
	int GetElement(int index) const;
	void SetElement(int index, int value);
	int GetSize() const { return size; }
	static int GetMaxSize() { return MAX_SIZE; }
	
	// Операції з множинами
	void Add(int element);          // Додавити елемент
	void Remove(int element);       // Видалити елемент
	bool Contains(int element) const;  // Перевірка наявності
	
	Set Union(const Set& other) const;       // Об'єднання
	Set Intersection(const Set& other) const; // Перетин
	Set Difference(const Set& other) const;   // Різниця
	
	// Додаткові операції
	bool IsSubset(const Set& other) const;   // Чи є підмножиною
	bool IsEmpty() const;
	bool IsEqual(const Set& other) const;
};
