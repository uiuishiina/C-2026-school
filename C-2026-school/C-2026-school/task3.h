#pragma once
#include<iostream>

//@brief	‰Û‘è‡B
void Task3() {
	std::cout << std::endl << "Task3" << std::endl;

	int vec[3][4] = {};

	for (int i = 1; i < 4; i++) {
		for (int j = 1; j < 5; j++) {
			vec[i - 1][j - 1] = i * j;
		}
	}

	for (auto& y : vec) {
		for (auto& x : y) {
			std::cout << x << " ";
		}
		std::cout << std::endl;
	}
};