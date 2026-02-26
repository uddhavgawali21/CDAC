//// Display even no upto 20
//
//#include<iostream>
//using namespace std;
//
//int main()
//{
//	int num;
//	for (num = 2; num <= 20; num = num + 2)
//	{
//		cout << num<<endl;
//	}
//	return 0;
//}

// display first n even numbers

#include<iostream>
using namespace std;
int main()
{
	int n, i;
	cout << "Enter how many even numbers you want : ";
	cin >> n;
	for (i = 2; i <= n * 2;i= i + 2) {
		cout << i << endl;
	}
	return 0;
}