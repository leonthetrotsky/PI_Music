#include <iostream>
#include <windows.h>
#include <sstream>
#include <boost/math/constants/constants.hpp>
#include <boost/multiprecision/cpp_int.hpp>
#include <boost/multiprecision/cpp_dec_float.hpp>
#include <boost/multiprecision/debug_adaptor.hpp>
#include <cstdlib>
using namespace boost::multiprecision;

using namespace std;

int main() {
	using real = number<cpp_dec_float<1000>>;
	while (true) {
		int input{ 3 };
		cout << "Enter a value of PI: ";
		cin >> input;
		stringstream ss; ss << setprecision(input) << boost::math::constants::pi<real>();
		string sPI = ss.str().erase(1, 1);
		for (int i = 0; i != input; i++) {
			cout << sPI[i] << " ";
			Beep(sPI[i] * 100, 200);
		}
		Sleep(1500);
		system("cls");
	}
}