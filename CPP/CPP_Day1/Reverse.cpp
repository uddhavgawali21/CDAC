#include<iostream>
using namespace std;

int main()
{
	int num, reverse = 0, dig, temp;
	cout << "Enter the number : ";
	cin >> num;
	temp=num;
	while (temp != 0) {
		dig = temp % 10;
		reverse = (reverse * 10) + dig;
		temp = temp / 10;
	}
	cout << "\nThe reverse number is " << reverse;
	return 0;
}