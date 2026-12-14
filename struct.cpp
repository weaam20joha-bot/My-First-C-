#include <iostream>
#include <string>
using namespace std;


struct car
{
	string Brand;
	string Model;
	int Year;

};


int main()
{

	car Mycar1, Mycar2;
	Mycar1.Brand = "BMW";
	Mycar1.Model = "x5";
	Mycar1.Year = 2001;

	Mycar2.Brand = "ford";
	Mycar2.Model = "mustang";
	Mycar2.Year = 2026;


	cout << Mycar1.Brand << " " << Mycar1.Model << " " << Mycar1.Year << endl;
	cout << Mycar2.Brand << " " << Mycar2.Model << " " << Mycar2.Year << endl;




	return 0;

}
