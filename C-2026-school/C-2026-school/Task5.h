#pragma once
#include<iostream>

const uint8_t alphabet_size = 26;	//アルファベットのサイズ定数

constexpr auto  alphabet = 'a';		//アルファベットの先頭アスキーコード

//@brief	課題⑤
void Task5() {

	std::cout << std::endl << "Task5" << std::endl;

	char vec[alphabet_size + 1];

	for (uint8_t i = 0; i < alphabet_size; i++) {
		vec[i] = alphabet + i;
	}
	vec[alphabet_size] = '\0';

	std::cout << vec << std::endl;
};