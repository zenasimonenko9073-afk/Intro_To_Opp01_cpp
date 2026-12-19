
#include <iostream>
using namespace std;
struct NSL
{
	string name;
	string surname;
	string lastname;
};
struct Dod
{
	int day;
	int mounth;
	int year;
	int age;
};
class Abonent
{
private:
	NSL nsl;
	string homenumber;
	string citynumber;
	string mobilenumber;
	Dod d;
	static int count;
public:
	void setName(string name)
	{
		this->nsl.name = name;
	}
	void setSurName(string surname)
	{
		this->nsl.surname = surname;
	}
	void setLastName(string lastname)
	{
		this->nsl.lastname = lastname;
	}
	void setHnumber(string homenumber)
	{
		this->homenumber = homenumber;
	}
	void setCitynumber(string citynumber)
	{
		this->citynumber = citynumber;
	}
	void setMobilenumber(string mobilenumber)
	{
		this->mobilenumber = mobilenumber;
	}
	void setDay(int day)
	{
		this->d.day = day;
	}
	void setMonth(int month)
	{
		this->d.mounth = month;
	}
	void setYear(int year)
	{
		this->d.year = year;
	}
	void setAge(int age)
	{
		this->d.age = age;
	}
	string getName()
	{
		return nsl.name;
	}
	string getLastName()
	{
		return nsl.lastname;
	}
	string getSurName()
	{
		return nsl.surname;
	}
	string getHnumber()
	{
		return homenumber;
	}
	string getCitynumber()
	{
		return citynumber;
	}
	string getMobilenumber()
	{
		return mobilenumber;
	}
	int getDay()
	{
		return d.day;
	}
	int getMonth()
	{
		return d.mounth;
	}
	int getYear()
	{
		return d.year;
	}
	int getAge()
	{
		return d.age;
	}
	
	Abonent(string name, string surname, string lastname, string homenumber, string citynumber, string mobilenumber, int day, int month, int year, int age)
	{ 
		this->nsl.name = name;
		this->nsl.surname = surname;
		this->nsl.lastname = lastname;
		this->homenumber = homenumber;
		this->citynumber = citynumber;
		this->mobilenumber = mobilenumber;
		this->d.day = day;
		this->d.mounth = month;
		this->d.year = year;
		this->d.age = age;
	}
		
};
int main()
{
   
}
