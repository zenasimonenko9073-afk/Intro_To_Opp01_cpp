
#include <iostream>
using namespace std;

class Point 
{
private:
    int x;
    int y;
    int z;
public:
    void Cinpoint()
    {
		cout << "Enter x: "; cin >> x;
		cout << "Enter y: "; cin >> y;
		cout << "Enter z: "; cin >> z;
    }
    void Printpoint()
    {
        cout << "X == " + x << endl;
        cout << "Y == " + y << endl;
        cout << "Z == " + z << endl;
    }

};

int main()
{
    Point p;
	p.Cinpoint();
	p.Printpoint();

}
