#include "Display.h"
#include "Array.h"
#include <iostream>

template<typename example>
void vvod(example& x, std::string s) {
	std::cout << s;
	std::cin >> x;
}

void display::printArray(const std::vector<double>& arr) {
	for (int i = 0; i < arr.size(); i++) {
		std::cout << arr[i] << " ";
	}
	std::cout << std::endl;
}
void display::printResult(const std::string& text, double value) {
	std::cout << text << value << std::endl;
}
void display::Menu() {
	int choice = 0;
	int n = 0;
	while (n <= 0) {
		vvod(n, "Enter size N more zero : ");
	}
	Array arr(n);
	arr.Random();
	printArray(arr.getArray());
	do {
		std::cout << "1.Zadacha1" << std::endl;
		std::cout << "2.Zadacha2" << std::endl;
		std::cout << "3.Zadacha3" << std::endl;
		std::cout << "4.Zadacha4" << std::endl;
		std::cout << "5.Zadacha5" << std::endl;
		std::cout << "6.Zadacha6" << std::endl;
		std::cout << "7.Zadacha7" << std::endl;
		std::cout << "8.Zadacha8" << std::endl;
		std::cout << "9.Zadacha9" << std::endl;
		std::cout << "0. Exit" << std::endl;
		vvod(choice, "Your choice : ");
		switch (choice) {
		case 1: {
			printResult("Result: ", arr.Zadacha1());
			break;
		}
		case 2: {
			printResult("Result: ", arr.Zadacha2());
			break;
		}
		case 3: {
			printResult("Result: ", arr.Zadacha3());
			break;
		}
		case 4: {
			arr.Zadacha4();
			printArray(arr.getArray());
			break;
		}
		case 5: {
			printResult("Result: ", arr.Zadacha5());
			printArray(arr.getArray());
			break;
		}
		case 6: {
			printResult("Result: ", arr.Zadacha6());
			break;
		}
		case 7: {
			printResult("Result: ", arr.Zadacha7());
			printArray(arr.getArray());
			break;
		}
		case 8: {
			printResult("Result: ", arr.Zadacha8());
			break;
		}
		case 9: {
			printResult("Result: ", arr.Zadacha9());
			printArray(arr.getArray());
			break;
		}
		case 0: {
			std::cout << "Exit the program..." << std::endl;
			break;
		}
		default: {
			std::cout << "Invalid choice." << std::endl;
			break;
		}
		}
	} while (choice != 0);
}
