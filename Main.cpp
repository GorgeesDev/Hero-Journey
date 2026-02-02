#include <iostream>
#include <ctime>
#include <cstdlib>


using namespace std;

class hero {
private:
	int strength = (rand() % 11) + 100;

public:
	hero() {
		cout << "The heros name is Batman" << endl;
	}

	int courage = (rand() % 6) + 10;

	void train(int sessionLength) {
		strength = strength + (sessionLength / 20);
		cout << "20 minutes : 1 pt, 40 minutes : 2 pts, 60 minutes : 3 pts" << endl;
		cout << "Batmans strength has increased to: " << strength << endl;

	}

	void therapy(int sessionLength) {
		courage = courage + (sessionLength / 10);
		cout << "10 minutes : 1 pt, 20 minutes : 2 pts, 30 minutes : 3 pts" << endl;
		cout << "Batmans courage has increased to: " << courage << endl;
	}
};

void quest(hero& h) {

	int questResult = (rand() % 2) + 1;

	if (questResult == 1) { ///
		cout << "Batman ended the quest, the result is: Success!" << endl;
		h.courage = h.courage - 1;
	}
	else if (questResult == 2) {
		cout << "Batman ended the quest, the result is: Nuetral Result!" << endl;
		h.courage = h.courage - 2;
	}
	else if (questResult == 3) {
		cout << "Batman ended the quest, the result is: Faliure!" << endl;
		h.courage = h.courage - 3;
	}


}

int main() {
	srand(time(nullptr));

	hero hero1;

	hero1.train(40);
	hero1.therapy(20);

	quest(hero1);




	return 0;
}