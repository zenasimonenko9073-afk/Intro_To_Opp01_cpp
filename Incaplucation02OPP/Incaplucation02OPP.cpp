
#include <iostream>
#include <fstream>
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
        cout << "X == " << x << endl;
        cout << "Y == " << y << endl;
        cout << "Z == " << z << endl;
    }
    void setX(int x)
    {
        this->x = x;
    }
    int getX()
    {
        return x;
    }
    void setY(int y)
    {
        this->y = y;
    }
    int getY()
    {
        return y;
    }
    
    void setZ(int z)
    {
        this->z = z;
    }
    int getZ()
    {
        return z;
    }
    void WriteToFile()
    {
		ofstream out;
		out.open("Point.txt");
		out << x << endl;
		out << y << endl;
		out << z << endl;
		out.close();
    }
    void ReadFromFile()
    {
		ifstream in;
		in.open("Point.txt");
        cout << "In file X == " << x << endl;
        cout << "In file Y == " << y << endl;
        cout << "In file Z == " << z << endl;
        in.close();
    }
};

int main()
{
    Point p;
    p.Cinpoint();
    p.Printpoint();
    cout << endl;
    p.setX(15);
    p.setY(23);
    p.setZ(26);
	p.getX();
	p.getY();
    p.getZ();
    p.Printpoint();
    p.WriteToFile();
    cout << endl;
	p.ReadFromFile();
    p.setX(45);
    p.setY(57);
    p.setZ(34);
    p.getX();
    p.getY();
    p.getZ();
    cout << endl;
    p.Printpoint();
    p.WriteToFile();
    cout << endl;
    p.ReadFromFile();
}
