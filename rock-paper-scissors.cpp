#include<iostream>
#include<string>
#include<cstdlib>
#include<ctime>
using namespace std;

int playerScore = 0;
int computerScore = 0;
int draws = 0;

int printPositiveNum(string message) {
	int n = 0;
	do {
		cout << message << endl;
		cin >> n;
	} while (n <= 0);
	
	return n;
}

struct stRPSGame {
	string Rock;
	string Paper;
	string Scissors;
};

string printchoice(string message) {
	string Choices;
	cout << message << endl;
	cin >> Choices;

	return Choices;
}

string readMyChoice(stRPSGame choice) {
  string yourChoice = printchoice(" Choose one : [Rock] [Paper] [Scissors] : \n   ");
	if (yourChoice == "Paper")
		return choice.Paper;
	else if (yourChoice == "Rock")
		return choice.Rock;
	else if (yourChoice == "Scissors")
		return choice.Scissors;
	else
		return "not good choice";

}

int randomNum(int from, int to) { 
	int random = rand() % (to - from + 1) + from;
	return random;
}

string computerChoice(stRPSGame choice){
	int random = randomNum(0, 2);
	if (random == 0)
		return choice.Paper;
	else if (random == 1) {
		return choice.Rock;

	}
	else if (random == 2)
		return choice.Scissors;
	else
		return "no sutable choice";
}

string printResults(string Mychoice, string ComputerChoices,stRPSGame choice) {
	if (Mychoice == choice.Paper && ComputerChoices == choice.Rock) {
		system("color 2F");
		return "you win\a";
	}
	else if (Mychoice == choice.Rock && ComputerChoices == choice.Scissors)
	{
		system("color 2F");
		return "you win\a";
	}
	else if (Mychoice == choice.Scissors && ComputerChoices == choice.Paper)
	{
		system("color 2F");
		return "you win\a";
	}
	else if (Mychoice == choice.Paper && ComputerChoices == choice.Scissors)
	{
		system("color 4F");
		return "computer win";	
	}
	else if (Mychoice == choice.Rock && ComputerChoices == choice.Paper)
	{
		system("color 4F");
		return "computer win";
	}
	else if (Mychoice == choice.Scissors && ComputerChoices == choice.Rock)
	{
		system("color 4F");
		return "computer win";
	}
	else {
		system("color 6F");
		return "no winner"  ;	
	}		
}

void countResults(string Mychoice, string ComputerChoices, stRPSGame choice) {
	string results = printResults(Mychoice, ComputerChoices, choice);
	if (results == "you win\a")
	{
		playerScore++;
	}
	else if (results == "computer win")
	{
		computerScore++;
	}
	else if (results == "no winner")
	{
		draws++;
	}
	else
		cout << "not normal\n";

	cout << "\n---------------- Scoreboard ----------------\n";
	cout << " Player:   " << playerScore << "\n";
	cout << " Computer: " << computerScore << "\n";
	cout << " Draws:    " << draws << "\n";
	cout << "--------------------------------------------\n";

	if (playerScore > computerScore) {
		cout << "\n=====================================\n";
		cout << "              YOU WIN!                \n";
		cout << "=====================================\n\n";
	}
	else if (computerScore > playerScore) {
		cout << "\n=====================================\n";
		cout << "             COMPUTER WINS!         \n";
		cout << "=====================================\n\n";
	}
	else {
		cout << "\n=====================================\n";
		cout << "               IT'S A TIE!          \n";
		cout << "=====================================\n\n";
	}
}

void printRound(stRPSGame choice) {
	int n = printPositiveNum("How many round you want to play: ");
	for (int i = 1;i <= n;i++) {
		cout << "\n========== Round " << i << " ==========\n";
		string MyChoice = readMyChoice(choice);
		string ComputerChoices = computerChoice(choice);
		cout << "your choice is: " << MyChoice << endl;
		cout << "computer choice is: " << ComputerChoices << endl;
		countResults(MyChoice, ComputerChoices, choice);
	}
}

void NextStep(stRPSGame choice) {
	int nextstep = 1;
	while (nextstep != 0) {
		cout << "Play again? Enter 1 = Yes, 0 = No\n";
		cin >> nextstep;

		if (nextstep == 1) {
			system("cls");
			system("color 0F");
			printRound(choice);
		}
	}

	cout << "  ---------------------------------------------------------------\n";
	cout << "|                        Game Over                                |\n";
	cout << "  ---------------------------------------------------------------\n";
	cout << "\nGame Summary:\n";
	cout << "Total Rounds: " << playerScore + computerScore + draws << "\n";
	cout << "Final Winner: "
		<< (playerScore > computerScore ? "You" :
			computerScore > playerScore ? "Computer" : "No one")
		<< "\n";

}

void startGame() {
	cout << "=========================================\n";
	cout << "      Welcome to Rock, Paper, Scissors   \n";
	cout << "=========================================\n\n";

	stRPSGame choice;
	choice.Rock = "Rock";
	choice.Paper = "Paper";
	choice.Scissors = "Scissors";
	printRound(choice);
	NextStep(choice);
	
}

int main() {
	srand((unsigned)time(NULL));
	startGame();
	return 0;
}