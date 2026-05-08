#include<iostream>
#include "Shape.h"


Shape::Shape()
{
	std::cout << "Вызван коннструктор по умолчанию." << "\n";
}

Shape::~Shape()
{
	std::cout << "Вызван деструктор." << "\n";
}

void Shape::displayInfo() const
{
	std::cout << "Функция displayInfo что-то делает!" << "\n";
}

void Circle::displayInfo() const
{
	std::cout << "Рисуем круг." << "\n";
}

void Square::displayInfo() const
{
	std::cout << "Рисуем квадрат!" << "\n";
}