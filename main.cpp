#include <iostream>
#include <memory>
#include <string>
#include "Shape.h"

int main() {
	setlocale(LC_ALL, "RU");

	std::cout << "=== Программа 'Shape(фигура)' начала свою работу! ===" << "\n";

	std::unique_ptr<Shape> circle = std::make_unique <Circle>();
	circle->displayInfo();

	std::unique_ptr<Shape> square = std::make_unique<Square>();
	square->displayInfo();

	int size = 2;
	std::unique_ptr<Shape>arr[2];
	arr[0] = std::make_unique<Circle>();
	arr[1] = std::make_unique<Square>();
	
	for (int i = 0; i < size; i++) {
		arr[i]->displayInfo();
	}

	std::cout << "Закончили работу с фигурами." << "\n";
}