#include <iostream>

int main()
{
	using std::cin;
	using std::cout;
	int playerChoice{};

	cout << "========================\n";
	cout << "   ROCK PAPER SCISSORS  \n";
	cout << "========================\n";
	cout << "\n";

	cout << " 1. Rock\n";
	cout << " 2. Paper\n";
	cout << " 3. Scissors\n";
	cout << " Choose an option: ";
	cin >> playerChoice;

	switch (playerChoice)
	{
	case 1:
		cout << "You selected: Rock\n";
		break;
	case 2:
		cout << "You selected: Paper\n";
		break;
	case 3:
		cout << "You selected: Scissors\n";
		break;
	}

	return 0;
}
