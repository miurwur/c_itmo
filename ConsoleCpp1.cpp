#include <iostream>
#include <string>

using namespace std;

namespace problems3
{
	int problem3()
	{
		int n;
		cin >> n;
		int res_chet = 0;
		int res_ne_chet = 0;
		res_chet += (n / 10000) % 10 + (n / 100) % 10 + n % 10;
		res_ne_chet += n / 100000 + (n / 1000) % 10 + (n / 10) % 10;
		cout << "Even summ: " << res_chet << endl;
		cout << "Odd summ: " << res_ne_chet << endl;
		return 0;
	}
}

int main() {
	problems3::problem3();
	system("pause");
	return 0;
}