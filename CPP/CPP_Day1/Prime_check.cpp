#include<iostream>
using namespace std;

int main() {
	int n;
	bool flag = true;
	cout << "Enter the number : ";
	cin >> n;

	if (n <= 0) {
		cout << "\nEnter nunber greater than 0";
	}
	else if(n == 1) {
		cout << "\nOne is neither prime not composite";
	}
	else {
		for (int i = 2; i <= n / 2; i++) {
			if (n % i == 0) {
				flag = false;
				break;
			}

		}
		if (flag == true) {
			cout << "\nThe number is prime";
		}
		else {
			cout << "\nThe number is not prime";
		}
	}
	return 0;
}