#include <iostream>
#include <string>

using namespace std;

namespace problems3
{
	//дано 6-значное число найти сумму цифр на четных и нечетных местах
	void problem1()
	{
		int n;
		cin >> n;
		int res_chet = 0;
		int res_ne_chet = 0;
		res_chet += (n / 10000) % 10 + (n / 100) % 10 + n % 10;
		res_ne_chet += n / 100000 + (n / 1000) % 10 + (n / 10) % 10;
		cout << "Even summ: " << res_chet << endl;
		cout << "Odd summ: " << res_ne_chet << endl;
	}

	//на вход подаются числа k, n затем подается n натуральных чисел
	//нужно найти количество чисел равных числу k
	int problem2()
	{
		int n;
		cin >> n;
		int k;
		cin >> k;
		int ans = 0;
		for (int i = 0; i < n; i++)
		{
			int number;
			cin >> number;
			if (number == k)
				ans++;
		}
		return ans;
	}

	int problem2fr()
	{
		int k, n;
		cin >> k >> n;
		auto acc{ 0 };
		for (auto i = 0; i < n; i++)
		{
			int number;
			cin >> number;
			if (number == k)
				acc++;
		}
		return acc;
	}
	//вывести среднее ариф чисел кратных 3. на вход подается их количество
	int problem3()
	{
		int n;
		cin >> n;
		auto count{ 0 }, acc{ 0 };
		for (auto i = 0; i < n; i++)
		{
			int number;
			cin >> number;
			if (number % 3 == 0)
			{
				count++;
				acc += number;
			}
		}
		if (count != 0)
			return (double)acc / count;
		return -1;
	}
}

namespace homework_problems()
{
	int problem5()
	{
		int n;
		cin >> n;
		int minimal = 0;
		int counter = 0;
		for (int i = 0; i < n; i++)
		{
			int number;
			cin >> number;

			minimal = number;
			if 
		}
	}
}



int main() {
	//problems3::problem1();
	/*int result = problems3::problem2fr();
	cout << "Count of numbers equal to k: " << result << endl;*/
	int result = problems3::problem3();
	cout << "ans: " << result << endl;
	system("pause");
}
