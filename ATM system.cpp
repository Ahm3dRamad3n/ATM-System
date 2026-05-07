// mini project to Automated Teller Machine (ATM) System

// Author: Ahmed Ramadan

#include <iostream>
#include <fstream>
#include <string>
#include <cmath>
#include <vector>
#include <iomanip>
#include <cstdlib>

using namespace std;

struct Client {
	string AccountName;
	int PinCode;
	string name;
	string phoneNumber;
	double balance;
};
Client Current_Client;

void Login();
bool NameAndPassIsVaild(const string& AccountName, const int& Pin_Code);
void TransActionsMenu();
void DepositMoney();
void QuickWithdraw();
void NormalWithdraw();
void TransferMoney();
void CheckBalance();
Client ConvertLineToClient(string& line);

void CheckBalance() {
	system("cls");
	cout << "========================================" << endl;
	cout << "\tWelcome to the ATM System" << endl;
	cout << "========================================" << endl;
	cout << "Account Number: " << Current_Client.AccountName << endl;
	cout << "Account Holder: " << Current_Client.name << endl;
	cout << "Phone Number: " << Current_Client.phoneNumber << endl;
	cout << fixed << setprecision(2); // Set precision for balance display
	cout << "Current Balance: $" << Current_Client.balance << endl;
	cout << "========================================" << endl;
	// enter any key to return to the main function
	cout << "\nPress any key to return to the main menu..." << endl;
	system("pause>0");
	TransActionsMenu();
}

void QuickWithdraw() {
	system("cls");
	cout << "========================================" << endl;
	cout << "\tWelcome to the ATM System" << endl;
	cout << "========================================" << endl;
	// choose one of the following options
	cout << "Quick Withdraw Options:" << endl;
	cout << "1. $5" << "\t\t2. $10" << endl;
	cout << "3. $20" << "\t\t4. $50" << endl;
	cout << "5. $100" << "\t\t6. $200" << endl;
	cout << "7. $500" << "\t\t8. $1000" << endl;
	cout << "========================================" << endl;
	int choice;
	cout << "Please select an option (1-8): ";
	cin >> choice;
	while (choice < 1 || choice > 8) {
		cout << "Invalid choice. Please select a valid option (1-8): ";
		cin >> choice;
	}
	int amount = 0;
	int amounts[] = { 5, 10, 20, 50, 100, 200, 500, 1000 };
	amount = amounts[choice - 1]; // Get the amount based on the choice
	if (amount > Current_Client.balance) {
		cout << "Insufficient balance. Your current balance is $" << Current_Client.balance << "." << endl << endl;
		cout << "\nPress any key to return to the main menu..." << endl;
		system("pause>0");
		TransActionsMenu();
		return;
	}
	Current_Client.balance -= amount; // Update current client's balance
	ifstream file("clients.txt");
	if (!file) {
		cout << "Error opening file." << endl;
		return;
	}
	vector<string> lines;
	string line;
	while (getline(file, line)) {
		if (line.find(Current_Client.AccountName) != string::npos) {
			line = Current_Client.AccountName + "," + to_string(Current_Client.PinCode) + "," + Current_Client.name + "," + Current_Client.phoneNumber + "," + to_string(Current_Client.balance);
		}
		lines.push_back(line);
	}
	file.close();
	char confirm;
	cout << "** Are you sure you want to withdraw $" << amount << " from Account Number " << Current_Client.AccountName << "? (y/n): ";
	cin >> confirm;
	bool Confirmed = (confirm == 'y' || confirm == 'Y');
	if (Confirmed) {
		ofstream outFile("clients.txt");
		for (const auto& l : lines) {
			outFile << l << endl;
		}
		outFile.close();
		cout << "Withdrawal successful! New balance for Account Number " << Current_Client.AccountName << " is $" << Current_Client.balance << "." << endl;
	}
	else {
		cout << "Withdrawal cancelled." << endl;
	}
	// enter any key to return to the main function
	cout << "\nPress any key to return to the main menu..." << endl;
	system("pause>0");
	TransActionsMenu();
}

void NormalWithdraw() {
	system("cls");
	cout << "========================================" << endl;
	cout << "\tWelcome to the ATM System" << endl;
	cout << "========================================" << endl;
	int amount;
	cout << "Enter amount to withdraw must be a multiple of 5 $: ";
	cin >> amount;
	while (amount <= 0 || (amount % 5 != 0)) {
		cout << "Invalid amount. Please enter a positive amount that is a multiple of 5: ";
		cin >> amount;
	}
	if (amount > Current_Client.balance) {
		cout << "Insufficient balance. Your current balance is $" << Current_Client.balance << "." << endl << endl;
		cout << "\nPress any key to return to the main menu..." << endl;
		system("pause>0");
		TransActionsMenu();
		return;
	}
	Current_Client.balance -= amount; // Update current client's balance
	ifstream file("clients.txt");
	if (!file) {
		cout << "Error opening file." << endl;
		return;
	}
	vector<string> lines;
	string line;
	while (getline(file, line)) {
		if (line.find(Current_Client.AccountName) != string::npos) {
			line = Current_Client.AccountName + "," + to_string(Current_Client.PinCode) + "," + Current_Client.name + "," + Current_Client.phoneNumber + "," + to_string(Current_Client.balance);
		}
		lines.push_back(line);
	}
	file.close();
	char confirm;
	cout << "** Are you sure you want to withdraw $" << amount << " from Account Number " << Current_Client.AccountName << "? (y/n): ";
	cin >> confirm;
	bool Confirmed = (confirm == 'y' || confirm == 'Y');
	if (Confirmed) {
		ofstream outFile("clients.txt");
		for (const auto& l : lines) {
			outFile << l << endl;
		}
		outFile.close();
		cout << "Withdrawal successful! New balance for Account Number " << Current_Client.AccountName << " is $" << Current_Client.balance << "." << endl;
	}
	else {
		cout << "Withdrawal cancelled." << endl;
	}
	// enter any key to return to the main function
	cout << "\nPress any key to return to the main menu..." << endl;
	system("pause>0");
	TransActionsMenu();
}

void TransferMoney() {
	system("cls");
	cout << "========================================" << endl;
	cout << "\tWelcome to the ATM System" << endl;
	cout << "========================================" << endl;
	string recipientAccount;
	int amount;
	cout << "Enter recipient's Account Number: ";
	cin >> recipientAccount;
	cout << "Enter amount to transfer must be a multiple of 5 $: ";
	cin >> amount;
	while (amount <= 0 || (amount % 5 != 0)) {
		cout << "Invalid amount. Please enter a positive amount that is a multiple of 5: ";
		cin >> amount;
	}
	if (amount > Current_Client.balance) {
		cout << "Insufficient balance. Your current balance is $" << Current_Client.balance << "." << endl << endl;
		cout << "\nPress any key to return to the main menu..." << endl;
		system("pause>0");
		TransActionsMenu();
		return;
	}
	ifstream file("clients.txt");
	if (!file) {
		cout << "Error opening file." << endl;
		return;
	}
	vector<string> lines;
	string line;
	bool recipientFound = false;
	while (getline(file, line)) {
		if (line.find(recipientAccount) != string::npos) {
			recipientFound = true; // Recipient account found
			Client recipient = ConvertLineToClient(line);
			recipient.balance += amount; // Deduct amount from recipient's balance
			line = recipient.AccountName + "," + to_string(recipient.PinCode) + "," + recipient.name + "," + recipient.phoneNumber + "," + to_string(recipient.balance);
		}
		if (line.find(Current_Client.AccountName) != string::npos) {
			line = Current_Client.AccountName + "," + to_string(Current_Client.PinCode) + "," + Current_Client.name + "," + Current_Client.phoneNumber + "," + to_string(Current_Client.balance - amount);
		}
		lines.push_back(line);
	}
	file.close();
	if (!recipientFound) {
		cout << "Recipient account not found." << endl;
		return; // Exit if recipient account is not found
	}
	char confirm;
	cout << "** Are you sure you want to transfer $" << amount <<
		" from Account Number " << Current_Client.AccountName << " to Account Number " << recipientAccount << "? (y/n): ";
	cin >> confirm;
	bool Confirmed = (confirm == 'y' || confirm == 'Y');
	if (Confirmed) {
		Current_Client.balance -= amount; // Update current client's balance
		ofstream outFile("clients.txt");
		for (const auto& l : lines) {
			outFile << l << endl;
		}
		outFile.close();
		cout << "Transfer successful! New balance for Account Number " << Current_Client.AccountName << " is $" << Current_Client.balance << "." << endl;
		cout << "The amount of $" << amount << " has been transferred to the account " << recipientAccount << "." << endl;
	}
	else {
		cout << "Transfer cancelled." << endl;
	}
	// enter any key to return to the main function
	cout << "\nPress any key to return to the main menu..." << endl;
	system("pause>0");
	TransActionsMenu();
}

void DepositMoney() {
	int amount;
	// amount could divide by 5 or 10 or 20 or 50 or 100
	cout << "Enter amount to deposit must be a multiple of 5 $: ";
	cin >> amount;
	if (amount <= 0 || (amount % 5 != 0)) {
		cout << "Invalid amount. Please enter a positive amount that is a multiple of 5." << endl;
		return;
	}
	Current_Client.balance += amount; // Update current client's balance
	ifstream file("clients.txt");
	if (!file) {
		cout << "Error opening file." << endl;
		return;
	}
	vector<string> lines;
	string line;
	while (getline(file, line)) {
		if (line.find(Current_Client.AccountName) != string::npos) {
			line = Current_Client.AccountName + "," + to_string(Current_Client.PinCode) + "," + Current_Client.name + "," + Current_Client.phoneNumber + "," + to_string(Current_Client.balance);
		}
		lines.push_back(line);
	}
	file.close();
	char confirm;
	cout << "** Are you sure you want to deposit $" << amount << " to Account Number " << Current_Client.AccountName << "? (y/n): ";
	cin >> confirm;
	bool Confirmed = (confirm == 'y' || confirm == 'Y');
	if (Confirmed) {
		ofstream outFile("clients.txt");
		for (const auto& l : lines) {
			outFile << l << endl;
		}
		outFile.close();
		cout << "Deposit successful! New balance for Account Number " << Current_Client.AccountName << " is $" << Current_Client.balance << "." << endl;
	}
	else {
		cout << "Deposit cancelled." << endl;
	}
	// enter any key to return to the main function
	cout << "\nPress any key to return to the main menu..." << endl;
	system("pause>0");
	TransActionsMenu();
}

void TransActionsMenu() {
	system("cls");
	cout << "========================================" << endl;
	cout << "\tWelcome to the ATM System" << endl;
	cout << "========================================" << endl;
	cout << "\t1. Quick Withdraw" << endl;
	cout << "\t2. Normal Withdraw" << endl;
	cout << "\t3. Deposit Money" << endl;
	cout << "\t4. Transfer Money" << endl;
	cout << "\t5. Check Balance" << endl;
	cout << "\t6. Logout" << endl;
	cout << "========================================" << endl;
	cout << "\tPlease select an option: ";
	int choice;
	cin >> choice;
	while (choice < 1 || choice > 6) {
		cout << "Invalid choice. Please select a valid option (1-5): ";
		cin >> choice;
	}
	system("cls"); // Clear the console screen for better visibility
	switch (choice) {
	case 1:
		QuickWithdraw();
		break;
	case 2:
		NormalWithdraw();
		break;
	case 3:
		DepositMoney();
		break;
	case 4:
		TransferMoney();
		break;
	case 5:
		CheckBalance();
		break;
	case 6:
		// Logging out... after 5 seconds
		// show counter from 5 to 0
		for (int i = 5; i > 0; --i) {
			cout << "Logging out..." << endl;
			cout << i << " seconds remaining..." << endl;
			system("timeout /t 1 >nul"); // Wait for 1 second
			system("cls"); // Clear the console screen
		}
		system("cls"); // Clear the console screen
		Login(); // Redirect to login screen
		break;
	}
}

Client ConvertLineToClient(string& line) {
	size_t pos = 0;
	string token;
	Client client;
	int fieldIndex = 0;
	while ((pos = line.find(',')) != string::npos) {
		token = line.substr(0, pos);
		switch (fieldIndex) {
		case 0: client.AccountName = token; break;
		case 1: client.PinCode = stoi(token); break;
		case 2: client.name = token; break;
		case 3: client.phoneNumber = token; break;
		}
		line.erase(0, pos + 1);
		fieldIndex++;
	}
	client.balance = stod(line); // Last field (balance)
	return client;
}

bool NameAndPassIsVaild(const string& AccountName, const int& Pin_Code) {
	fstream file("Clients.txt", ios::in);
	if (!file) {
		cout << "Error opening users file." << endl;
		return false;
	}
	string line;
	// Example file format: username,password,Number
	while (getline(file, line)) {
		Current_Client = ConvertLineToClient(line);
		if (Current_Client.AccountName == AccountName && Current_Client.PinCode == Pin_Code) {
			return true; // Return true if username and password match
		}
	}
	file.close();
	return false;
}

void Login() {
	string AccountName;
	int Pin_Code;
	cout << "========================================" << endl;
	cout << "            Login Screen" << endl;
	cout << "========================================" << endl;
	cout << "Enter your Account Name: ";
	cin >> AccountName;
	cout << "Enter your Pin Code: ";
	cin >> Pin_Code;

	if (NameAndPassIsVaild(AccountName, Pin_Code)) {
		TransActionsMenu();
	}
	else {
		cout << "Invalid Account Name or Pin Code." << endl;
		cout << "Please try again." << endl;
		cout << endl;
		cout << "Enter any key to return to the login screen..." << endl;
		system("pause>0");
		system("cls");
		Login(); // Retry login
	}
}

int main() {
	Login();
	system("pause>0");
	return 0;
}