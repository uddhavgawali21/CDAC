#include<iostream>
using namespace std;

int main() {
	int n1, n2;

	cout << "\n Enter the numbers : ";
	cin >> n1 >> n2;
	cout << "\n The numbers are " << n1 << " and " << n2<<endl;
	if (n1 > n2)
	{
		cout << "The " << n1 << " is greater than " << n2<<endl;
	}
	else
	{
		cout << "The " << n2 << " is greater than " << n1<<endl;
	}


}