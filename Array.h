#ifndef ARRAY_H
#define ARRAY_H
#include<vector>

class Array {
private:
	std::vector<double> N;
public:
	Array() = default;
	Array(const int _N);
	const std::vector<double>& getArray();
	void Random();
	double Zadacha1();
	double Zadacha2();
	double Zadacha3();
	void Zadacha4();
	double Zadacha5();
	double Zadacha6();
	double Zadacha7();
	double Zadacha8();
	double Zadacha9();
};

#endif
