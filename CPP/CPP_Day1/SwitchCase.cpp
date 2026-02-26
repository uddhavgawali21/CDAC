#include<iostream>
using namespace std;

int main() {
	int balance = 50000, choice , amount,i=0;
	while (i == 0) {
		cout << "\nMenu \n1.Withdraw \n2.Deposite \n3.Exit" << endl;
		cout << "\n Enter your choice : ";
		cin >> choice;

		switch (choice)
		{
		case 1:
			cout << "Enter the amount to be withdraw ";
			cin >> amount;
			if (amount > balance) {
				cout << "The amount to withdraw is greater than the balance " << endl;
			}
			else {
				balance = balance - amount;
			}
			break;

		case 2:
			cout << "Enter the amount to be deposite ";
			cin >> amount;
			balance = balance + amount;
			break;

		case 3:
			return 0;

		default:
			cout << "Invalid choice....";
		}

		cout << "\nThe balance is " << balance << endl;
	}
}