#include<iostream>
using namespace std;

int main()
{
	int num, dig, temp, sum = 0;
	cout << "Enter the number : ";
	cin >> num;
	temp = num;
	while (temp != 0) {
		dig = temp % 10;
		sum += (dig * dig * dig);
		temp = temp / 10;
	}
	if (sum == num) {
		cout << "\nThe number is armstrom....";
	}
	else
	{
		cout << "\nThe number is not armstrom ....";
	}
	return 0;
}