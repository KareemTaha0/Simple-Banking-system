#include <iostream>
#include <string>
using namespace std;

class User {
public:
	int id;
	int age;
	string name;
	double balance;

	User(int id, int age, string name, double balance) {
		this->id = id;
		this->age = age;
		this->name = name;
		this->balance = balance;
	}

	void printUser() {
		cout << "ID: " << id << endl;
		cout << "Age: " << age << endl;
		cout << "Name: " << name << endl;
		cout << "Balance: $" << balance << endl;
	}

	void deposit(double amount) {
		balance += amount;
		cout << "Deposit successful! New balance: $" << balance << endl;
	}

	void withdraw(double amount) {
		if (amount > balance) cout << "Insufficient funds!" << endl;
		else {
			balance -= amount;
			cout << "Withdrawal successful! New balance: $" << balance << endl;
		}
	}
};

int main()
{
	User users[4] = {
		User(1, 25, "Karim", 100),
		User(2, 30, "Sara", 200),
		User(3, 22, "Ali", 150),
		User(4, 28, "Lina", 300)
	};

	int inputID;
	cout << "Enter user ID: ";
	cin >> inputID;

	for (int i = 0; i < 4; i++) {
		if (users[i].id == inputID) {
			cout << "Welcome " << users[i].name << "!" << endl;

			int choice;
			double amount;
			cout << "\n1. View Profile" << endl;
			cout << "2. Deposit" << endl;
			cout << "3. Withdraw" << endl;
			cout << "Enter choice: ";
			cin >> choice;

			if (choice == 1) users[i].printUser();
			else if (choice == 2) {
				cout << "Enter amount: ";
				cin >> amount;
				users[i].deposit(amount);
			}
			else if (choice == 3) {
				cout << "Enter amount: ";
				cin >> amount;
				users[i].withdraw(amount);
			}
			else cout << "Invalid choice!" << endl;

			return 0;
		}
	}

	cout << "User not found!" << endl;
	return 0;
}
