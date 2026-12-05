
#include <iostream>
using namespace std;
//struct Player
//{
//	string name;
//	short age;
//	int games;
//	int gols;
//};
//void InitPlayer(Player& p)
//{
//	cout << "Enter name: "; cin >> p.name;
//		cout << "Enter age: "; cin >> p.age;
//		p.games = 0;
//		p.gols = 0;
//}
//void PrintPlayer(Player& p)
//{
//	cout << "Name: " << p.name << endl;
//	cout << "Age: " << p.age << endl;
//	cout << "Games: " << p.games << endl;
//	cout << "Gols: " << p.gols << endl;
//}
//void addGames(Player& p, int gols = 0)
//{ 
//	p.games++;
//	p.gols += gols;
//}
class Player
{
public:
	string name;
	short age;
	int games;
	int gols;
	void InitPlayer()
	{
		cout << "Enter name: "; cin >> name;
		cout << "Enter age: "; cin >> age;
		games = 0;
		gols = 0;
	}
	void PrintPlayer()
	{
		cout << "Name: " << name << endl;
		cout << "Age: " << age << endl;
		cout << "Games: " << games << endl;
		cout << "Gols: " << gols << endl;
	}
	void addGames(int gols = 0)
	{ 
		games++;
		gols += gols;
	}
};
int main()

{
	Player p;
	p.InitPlayer();
	p.PrintPlayer();
	p.addGames(1);
	p.PrintPlayer();
	p.addGames(2);
	p.PrintPlayer();
	p.addGames(0);
	p.PrintPlayer();
}
