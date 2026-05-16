#pragma once
#include<iostream>

//enum‚Åchar‚ğ•\Œ»‚µ‚½‚©‚Á‚½‚ª“o˜^‚µ‚Ä‚ ‚é‚à‚Ì‚¾‚¯g‚¦‚é‚Ì‚Å§ŒÀ‚Æ‚¢‚¤ˆÓ–¡‚Å‚ÍƒMƒŠ‚È‚µ
enum class Hello_c {
	H = 'H',
	e = 'e',
	l = 'l',
	o = 'o',
	null = '\0'
};

struct Hello {

	Hello_c c_;

	Hello(Hello_c  c) :
		c_(c) {
	};

	char get_c() {
		return static_cast<char>(c_);
	}
};

//@brief	‰Û‘è‡C
void Task4() {

	std::cout << std::endl << "Task4" << std::endl;

	char str[10];

	str[0] = Hello(Hello_c::H).get_c();
	str[1] = Hello(Hello_c::e).get_c();
	str[2] = Hello(Hello_c::l).get_c();
	str[3] = Hello(Hello_c::l).get_c();
	str[4] = Hello(Hello_c::o).get_c();

	str[9] = Hello(Hello_c::null).get_c();

	std::cout << str << std::endl;
};