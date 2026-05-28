#include <iostream>
#include <string>

int choice{};
int choice2{};

std::string username;
std::string password;

std::string loginuser;
std::string loginpass;

static void createAccount()
{
	std::cout << "Enter a username: " << std::endl;
	std::cin >> username;
	system("cls");
	std::cout << "Enter a password: " << std::endl;
	std::cin >> password;
	system("cls");
}

static void login() {
	std::cout << "Username: " << std::endl;
	std::cin >> loginuser;
	system("cls");
	std::cout << "Password: " << std::endl;
	std::cin >> loginpass;
	system("cls");

	if (loginpass == password && loginuser == username) {
		std::cout << "Login succesful!" << std::endl;
	}
	else {
		std::cout << "Not worked! :(" << std::endl;
	}
}

bool loggingin = true;

int main() {

	while (loggingin) {
		std::cout << "Press 1 to create an account, 2 to login: " << std::endl;
		std::cin >> choice;
		system("cls");

		if (choice == 1) {
			createAccount();
		}
		else if (choice == 2) {
			login();
			
		}
	}

	return 0;
}
