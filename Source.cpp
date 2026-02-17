#include <iostream>
#include "Set.h"
using namespace std;

void ShowMenu()
{
	cout << "\n=== Меню операцій с множинами ===" << endl;
	cout << "1. Додати елемент" << endl;
	cout << "2. Видалити елемент" << endl;
	cout << "3. Перевірити наявність елемента" << endl;
	cout << "4. Об'єднання 2-х множин" << endl;
	cout << "5. Перетин 2-х множин" << endl;
	cout << "6. Різниця 2-х множин" << endl;
	cout << "7. Перевірити чи підмножина" << endl;
	cout << "8. Показати множину" << endl;
	cout << "9. Вихід" << endl;
	cout << "Виберіть операцію: ";
}

int main()
{
	cout << "=== Демонстрація класу Set ===" << endl << endl;
	
	// Приклад 1: Створення множин через конструктор
	cout << "1. Створення першої множини {1, 3, 5, 7}:" << endl;
	Set s1;
	s1.Add(1);
	s1.Add(3);
	s1.Add(5);
	s1.Add(7);
	s1.Display();
	cout << "Розмір: " << s1.GetSize() << endl << endl;
	
	// Приклад 2: Створення другої множини
	cout << "2. Створення другої множини {3, 5, 9, 11}:" << endl;
	Set s2;
	s2.Add(3);
	s2.Add(5);
	s2.Add(9);
	s2.Add(11);
	s2.Display();
	cout << "Розмір: " << s2.GetSize() << endl << endl;
	
	// Приклад 3: Операції з множинами
	cout << "3. Об'єднання s1 U s2:" << endl;
	Set unionSet = s1.Union(s2);
	unionSet.Display();
	cout << "Розмір: " << unionSet.GetSize() << endl << endl;
	
	cout << "4. Перетин s1 ∩ s2:" << endl;
	Set intersectionSet = s1.Intersection(s2);
	intersectionSet.Display();
	cout << "Розмір: " << intersectionSet.GetSize() << endl << endl;
	
	cout << "5. Різниця s1 \\ s2:" << endl;
	Set differenceSet = s1.Difference(s2);
	differenceSet.Display();
	cout << "Розмір: " << differenceSet.GetSize() << endl << endl;
	
	// Приклад 4: Перевірки
	cout << "6. Перевірки:" << endl;
	cout << "   s1 містить 3? " << (s1.Contains(3) ? "так" : "ні") << endl;
	cout << "   s1 містить 10? " << (s1.Contains(10) ? "так" : "ні") << endl;
	cout << "   s1 == s2? " << (s1.IsEqual(s2) ? "так" : "ні") << endl;
	cout << "   intersectionSet є підмножиною s1? " << (intersectionSet.IsSubset(s1) ? "так" : "ні") << endl << endl;
	
	// Приклад 5: Масив об'єктів
	cout << "7. Масив множин:" << endl;
	Set sets[3];
	sets[0].Add(1);
	sets[0].Add(2);
	sets[1].Add(2);
	sets[1].Add(3);
	sets[2].Add(1);
	sets[2].Add(3);
	
	for (int i = 0; i < 3; i++)
	{
		cout << "   sets[" << i << "] = ";
		sets[i].Display();
	}
	cout << endl;
	
	// Інтерактивне меню
	cout << "8. Інтерактивна демонстрація:" << endl;
	Set activeSet;
	activeSet.Add(2);
	activeSet.Add(4);
	activeSet.Add(6);
	
	int choice;
	bool running = true;
	
	while (running)
	{
		ShowMenu();
		cin >> choice;
		
		switch (choice)
		{
			case 1:
			{
				cout << "Введіть елемент для додавання: ";
				int elem;
				cin >> elem;
				activeSet.Add(elem);
				cout << "Множина: ";
				activeSet.Display();
				break;
			}
			case 2:
			{
				cout << "Введіть елемент для видалення: ";
				int elem;
				cin >> elem;
				activeSet.Remove(elem);
				cout << "Множина: ";
				activeSet.Display();
				break;
			}
			case 3:
			{
				cout << "Введіть елемент для перевірки: ";
				int elem;
				cin >> elem;
				cout << (activeSet.Contains(elem) ? "Elemento входить у множину" : "Елемент не входить у множину") << endl;
				break;
			}
			case 4:
			{
				cout << "Введіть елементи другої множини (через пробіл, -1 для завершення):" << endl;
				Set other;
				int elem;
				while (cin >> elem && elem != -1)
				{
					if (elem >= 0 && elem < Set::GetMaxSize())
						other.Add(elem);
				}
				cin.clear();
				cin.ignore(10000, '\n');
				
				Set result = activeSet.Union(other);
				cout << "Результат об'єднання: ";
				result.Display();
				break;
			}
			case 5:
			{
				cout << "Введіть елементи другої множини (через пробіл, -1 для завершення):" << endl;
				Set other;
				int elem;
				while (cin >> elem && elem != -1)
				{
					if (elem >= 0 && elem < Set::GetMaxSize())
						other.Add(elem);
				}
				cin.clear();
				cin.ignore(10000, '\n');
				
				Set result = activeSet.Intersection(other);
				cout << "Результат перетину: ";
				result.Display();
				break;
			}
			case 6:
			{
				cout << "Введіть елементи другої множини (через пробіл, -1 для завершення):" << endl;
				Set other;
				int elem;
				while (cin >> elem && elem != -1)
				{
					if (elem >= 0 && elem < Set::GetMaxSize())
						other.Add(elem);
				}
				cin.clear();
				cin.ignore(10000, '\n');
				
				Set result = activeSet.Difference(other);
				cout << "Результат різниці: ";
				result.Display();
				break;
			}
			case 7:
			{
				cout << "Введіть елементи другої множини (через пробіл, -1 для завершення):" << endl;
				Set other;
				int elem;
				while (cin >> elem && elem != -1)
				{
					if (elem >= 0 && elem < Set::GetMaxSize())
						other.Add(elem);
				}
				cin.clear();
				cin.ignore(10000, '\n');
				
				cout << (activeSet.IsSubset(other) ? "Першая множина є підмножиною другої" : "Перша множина не є підмножиною другої") << endl;
				break;
			}
			case 8:
			{
				cout << "Поточна множина: ";
				activeSet.Display();
				cout << "Розмір: " << activeSet.GetSize() << endl;
				break;
			}
			case 9:
			{
				cout << "До побачення!" << endl;
				running = false;
				break;
			}
			default:
				cout << "Невідома команда!" << endl;
		}
	}
	
	return 0;
}
