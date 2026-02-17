#include <gtest/gtest.h>
#include "Set.h"
#include <string>

// Тест конструктора та ініціалізації
TEST(SetTests, ConstructorAndInit)
{
	Set s;
	EXPECT_TRUE(s.IsEmpty());
	EXPECT_EQ(s.GetSize(), 0);
	
	s.Add(5);
	s.Init();
	EXPECT_TRUE(s.IsEmpty());
}

// Тест додавлення та видалення елементів
TEST(SetTests, AddAndRemove)
{
	Set s;
	s.Add(1);
	s.Add(3);
	s.Add(5);
	
	EXPECT_EQ(s.GetSize(), 3);
	EXPECT_TRUE(s.Contains(3));
	
	s.Remove(3);
	EXPECT_FALSE(s.Contains(3));
	EXPECT_EQ(s.GetSize(), 2);
}

// Тест методів доступу
TEST(SetTests, GetSetElement)
{
	Set s;
	s.SetElement(5, 1);
	s.SetElement(10, 1);
	
	EXPECT_EQ(s.GetElement(5), 1);
	EXPECT_EQ(s.GetElement(10), 1);
	EXPECT_EQ(s.GetElement(3), 0);
}

// Тест об'єднання множин
TEST(SetTests, Union)
{
	Set s1, s2;
	s1.Add(1);
	s1.Add(3);
	s1.Add(5);
	
	s2.Add(3);
	s2.Add(5);
	s2.Add(7);
	
	Set result = s1.Union(s2);
	
	EXPECT_EQ(result.GetSize(), 4);
	EXPECT_TRUE(result.Contains(1));
	EXPECT_TRUE(result.Contains(7));
}

// Тест перетину множин
TEST(SetTests, Intersection)
{
	Set s1, s2;
	s1.Add(1);
	s1.Add(3);
	s1.Add(5);
	
	s2.Add(3);
	s2.Add(5);
	s2.Add(7);
	
	Set result = s1.Intersection(s2);
	
	EXPECT_EQ(result.GetSize(), 2);
	EXPECT_TRUE(result.Contains(3));
	EXPECT_TRUE(result.Contains(5));
	EXPECT_FALSE(result.Contains(1));
}

// Тест різниці множин
TEST(SetTests, Difference)
{
	Set s1, s2;
	s1.Add(1);
	s1.Add(3);
	s1.Add(5);
	
	s2.Add(3);
	s2.Add(5);
	s2.Add(7);
	
	Set result = s1.Difference(s2);
	
	EXPECT_EQ(result.GetSize(), 1);
	EXPECT_TRUE(result.Contains(1));
	EXPECT_FALSE(result.Contains(3));
}

// Тест перевірки підмножини
TEST(SetTests, IsSubset)
{
	Set s1, s2;
	s1.Add(1);
	s1.Add(2);
	s1.Add(3);
	
	s2.Add(1);
	s2.Add(2);
	
	EXPECT_TRUE(s2.IsSubset(s1));
	EXPECT_FALSE(s1.IsSubset(s2));
	EXPECT_TRUE(s1.IsSubset(s1));
}

// Тест рівності множин
TEST(SetTests, IsEqual)
{
	Set s1, s2, s3;
	s1.Add(1);
	s1.Add(3);
	s1.Add(5);
	
	s2.Add(1);
	s2.Add(3);
	s2.Add(5);
	
	s3.Add(1);
	s3.Add(3);
	
	EXPECT_TRUE(s1.IsEqual(s2));
	EXPECT_FALSE(s1.IsEqual(s3));
}

// Тест методу toString()
TEST(SetTests, ToString)
{
	Set s;
	s.Add(1);
	s.Add(3);
	s.Add(5);
	
	std::string result = s.toString();
	EXPECT_EQ(result, "{ 1, 3, 5 }");
	
	Set empty;
	EXPECT_EQ(empty.toString(), "{  }");
}

// Тест валідації
TEST(SetTests, Validation)
{
	Set s;
	
	// Додавання поза межами
	s.Add(-1);
	s.Add(100);
	EXPECT_FALSE(s.Contains(-1));
	EXPECT_FALSE(s.Contains(100));
	
	// Неправильне значення при встановленні
	s.SetElement(5, 2);
	EXPECT_EQ(s.GetElement(5), 0);
	
	s.SetElement(5, 1);
	EXPECT_EQ(s.GetElement(5), 1);
}
