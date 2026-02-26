#include<iostream>
using namespace std;

int main()
{
	int n, f = 1;
	cout << "\nEnter the number :";
	cin >> n;
	for (int i = n; i > 0; i--) {
		f = f * i;
	}
	cout << f <<endl;
	return 0;
}