#ifndef DISPLAY_H
#define DISPLAY_H
#include <vector>
#include <string>

class Array;
class display {
public:
	display() = delete;
	static void printArray(const std::vector<double>& arr);
	static void printResult(const std::string& text, double value);
	static void Menu();
};
#endif
