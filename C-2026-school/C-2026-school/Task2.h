#pragma once
#include<iostream>

//@brief	課題②
void Task2() {

	std::cout << std::endl << "Task2" << std::endl;

	int ans{};
	int array[] = { 10,20,30,40,50 };
	/*
	std::cout << "配列の中身" << std::endl;
	for (auto& p : array) {
		std::cout << p << " ";
	}
	std::cout << std::endl << "この配列の中で" << std::endl;
	*/

	for (auto& p : array) {

		//可読性の低いif
		ans = ans > p ? ans : p;
	}

	std::cout << "最大値は " << ans << " です" << std::endl;
};