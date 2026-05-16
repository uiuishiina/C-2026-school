#include<iostream>
#include<concepts>

using namespace std;

template<typename T>
concept Addable = requires(T a, T b) {
	a + b;
	a += b;
};

template<Addable T>
[[nodiscard]] constexpr T sum(T first, std::same_as<T> auto... rest) {
	((first += rest), ...);
	return first;
};

int main() {

	char a = 97;

	for (int i = 0; i < 26; i++) {
		cout << static_cast<char>(a + i) << " ";
	}
	cout << endl;

	int count[4];
	int hp = 100;

	for (int i = 0; i < 4; i++) {
		count[i] = 0;
	}

	if (hp == 0) {
		cout << "error";
	}
	return 0;
}