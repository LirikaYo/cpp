#include "Array.h"
#include <ctime>
#include <algorithm>
#include <cmath>

Array::Array() { }
Array::Array(const int _N) :N(_N) { }
const std::vector<double>& Array::getArray() {
	return N;
}
void Array::Random() {
	std::generate(N.begin(), N.end(), []() {return (rand() % 2001 - 1000) / 100.0; });
}
double Array::Zadacha1() {
	double sum = 0;
	std::for_each(N.begin(), N.end(), [&sum](double x) { if (x < 0) sum += x; });
	return sum;
}
double Array::Zadacha2() {
	double sum = 0;
	std::for_each(N.begin(), N.end(), [&sum](double x) { if (x > 0) sum += x; });
	return sum;
}
double Array::Zadacha3() {
	auto itMin = std::min_element(N.begin(), N.end());
	auto itMax = std::max_element(N.begin(), N.end());
	if (itMin > itMax) {
		auto tmp = itMin; 
		itMin = itMax; 
		itMax = tmp;
	}
	if (itMin + 1 >= itMax) {
		return 0;
	}
	double prod = 1;
	for (auto it = itMin + 1; it != itMax; ++it) {
		prod *= *it;
	}
	return prod;
}
void Array::Zadacha4() {
	std::sort(N.begin(), N.end());
}
double Array::Zadacha5() {
	auto itMin = std::min_element(N.begin(), N.end(), [](double a, double b) { return std::abs(a) < std::abs(b); });
	auto itMax = std::max_element(N.begin(), N.end(), [](double a, double b) { return std::abs(a) < std::abs(b); });
	if (itMin > itMax) {
		auto tmp = itMin;
		itMin = itMax;
		itMax = tmp;
	}	
	if (itMin + 1 >= itMax) {
		std::sort(N.begin(), N.end(), [](double a, double b) { return a > b; });
		return 0;
	}
	double prod = 1;
	for (auto it = itMin + 1; it != itMax; ++it) {
		prod *= *it;
	}
	std::sort(N.begin(), N.end(), [](double a, double b) { return a > b; });
	return prod;
}
double Array::Zadacha6() {
	if (N.size() == 0) {
		return 0;
	}
	double prod = 1;
	int index = 0;
	std::for_each(N.begin(), N.end(), [&prod, &index](double x) {if (index % 2 == 0) prod *= x; index++; });
	return prod;
}
double Array::Zadacha7() {
	auto firstZero = std::find(N.begin(), N.end(), 0);
	auto rLastZero = std::find(N.rbegin(), N.rend(), 0);
	if (firstZero == N.end()) {
		std::stable_partition(N.begin(), N.end(), [](double x) { return x >= 0; });
		return 0;
	}
	auto lastZero = rLastZero.base() - 1;
	double sum = 0;
	for (auto it = firstZero + 1; it < lastZero; ++it) {
		sum += *it;
	}
	std::stable_partition(N.begin(), N.end(), [](double x) { return x >= 0; });
	return sum;
}
double Array::Zadacha8() {
	if (N.size() == 0) {
		return 0;
	}
	double sum = 0;
	int index = 0;
	std::for_each(N.begin(), N.end(), [&sum, &index](double x) {if (index % 2 != 0) sum += x; index++;});
	return sum;
}
double Array::Zadacha9() {
	auto firstZero = std::find_if(N.begin(), N.end(), [](double x) { return x < 0; });
	auto rLastZero = std::find_if(N.rbegin(), N.rend(), [](double x) { return x < 0; });
	if (firstZero == N.end()) {
		auto newEnd = std::remove_if(N.begin(), N.end(), [](double x) { return std::abs(x) <= 1; });
		std::fill(newEnd, N.end(), 0);
		return 0;
	}
	auto lastZero = rLastZero.base() - 1;
	double sum = 0;
	for (auto it = firstZero + 1; it < lastZero; ++it) {
		sum += *it;
	}
	auto newEnd = std::remove_if(N.begin(), N.end(), [](double x) { return std::abs(x) <= 1; });
	std::fill(newEnd, N.end(), 0);
	return sum;
}
