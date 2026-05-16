#pragma once
#include<iostream>

//@brief	‰Û‘è‡@
void Task1() {

	std::cout << "Task1" << std::endl;

	int args_[] = { 15,32,11,48 };

	//ˆÓ–¡‚Ì‚È‚¢ƒ‰ƒ€ƒ_
	auto func = [](int& p) {
		std::cout << "”N—î‚Í " << p << " ‚Å‚·" << std::endl;
		};

	for (auto& p : args_) {
		func(p);
	}
};