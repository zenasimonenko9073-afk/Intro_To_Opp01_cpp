
#include <iostream>
using namespace std;
struct Universe
{
	string edic;
	string ecity;
	string ecountry;
	string egroup;
};
struct Date
{
	int day;
	int mounth;
	int year;
};
class Student
{
private:
	string name;
	string lastname;
	string surname;
	Date d;
	string number;
	string city;
	string country;
	Universe u;
public:
	void Init()
	{
		cout << "Enter name: "; cin >> name;
		cout << "Enter lastname: "; cin >> lastname;
		cout << "Enter surname: "; cin >> surname;
		cout << "Enter day: "; cin >> d.day;
		cout << "Enter mounth: "; cin >> d.mounth;
		cout << "Enter year: "; cin >> d.year;
		cout << "Enter numbers phone: "; cin >> number;
		cout << "Enter city: "; cin >> city;
		cout << "Enter country: "; cin >> country;
		cout << "Enter edication: "; cin >> u.edic;
		cout << "Enter edication city: "; cin >> u.ecity;
		cout << "Enter edication country: "; cin >> u.ecountry;
		cout << "Enter edication group: "; cin >> u.egroup;

	}
	void print()
	{
		cout << "Name: " << name << endl;
		cout << "Lastname: " << lastname << endl;
		cout << "Surname: " << surname << endl;
		cout << "Date of birth: " << d.day << "." << d.mounth << "." << d.year << endl;
		cout << "Number phone: " << number << endl;
		cout << "City: " << city << endl;
		cout << "Country: " << country << endl;
		cout << "Edication: " << u.edic << endl;
		cout << "Edication city: " << u.ecity << endl;
		cout << "Edication country: " << u.ecountry << endl;
		cout << "Edication group: " << u.egroup << endl;
	}
	void setLastname(string lastname)
	{
		this->lastname = lastname;
	}
	string getLastnsme()
	{
		return lastname;
	}
	void setNumber(string number)
	{
		this->number = number;
	}
	string getNumber()
	{
		return number;
	}
	void setCity(string city)
	{
		this->city = city;
	}
	string getCity()
	{
		return city;
	}
	void setCountry(string country)
	{
		this->country = country;
	}
	string getCountry()
	{
		return country;
	}
	void setEdic(string edic)
	{
		this->u.edic = u.edic;
	}
	string getEdic()
	{
		return u.edic;
	}
	void setEcity(string ecity)
	{
		this->u.ecity = u.ecity;
	}
	string getEcity()
	{
		return u.ecity;
	}
	void setEcountry(string ecountry)
	{
		this->u.ecountry = u.ecountry;
	}
	string getEcountry()
	{
		return u.ecountry;
	}
	void setEgroup(string egroup)
	{
		this->u.egroup = egroup;
	}
	string getEgroup()
	{
		return u.egroup;
	}
};

int main()
{
	Student s;
	s.Init();
	s.print();
	s.setCity("Kiev");
	s.setEdic("School 54");
	s.setEcity("Kiev");
	s.setEcountry("Ukraine");
	s.setEgroup("10A");
	s.getCity();
	s.getEdic();
	s.getEcity();
	s.getEcountry();
	s.getEgroup();
	cout << endl;
	s.print();
}