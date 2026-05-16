#pragma once
#include<iostream>

const uint8_t alphabet_size = 26;

//@brief	‰Û‘è‡D
void Task5() {

	std::cout << std::endl << "Task5" << std::endl;

	char vec[27];

	for (uint8_t i = 0; i < alphabet_size; i++) {
		vec[i] = 97 + i;
	}
	vec[26] = '\0';

	std::cout << vec << std::endl;
};