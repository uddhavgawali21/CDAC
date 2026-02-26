
#include<iostream>
using namespace std;

int main() {

	int n, rev =0, dig, temp;

	cout << "Enter the number : ";
	cin >> n;

	temp = n;

	while (temp != 0) {
		dig = temp% 10;
		rev = (rev * 10) + dig;
		temp /= 10;
	}

	if (n == rev) {
		cout << "Number is palimdrome";
	}
	else {
		cout << "Number is not palimdrome";

	}
	return 0;
}