#include <iostream>
#include <cmath>
using namespace std;
int main()
{
	// tesssssssssssssssssssssssssssssssssssstt



	double a, b, c, delta, x1, x2;
	cout << "Giai phuong trinh ax^2 + bx + c = 0" << endl
		 << "Hay nhap lan luot a, b, c" << endl;
	cin >> a >> b >> c;
	cout << "Phuong trinh la: " << a << "x^2 + " << b << "x + "<< c << " = 0" << endl;
	delta = b * b - 4 * a * c;
	if (delta < 0)
	{
		cout << "Phuong trinh vo nghiem!\n";
	}
	else if (delta == 0)
	{
		x1 = -(b / (2 * a));
		cout << "Phuong trinh co nghiem kep la x = " << x1 << endl;
	}
	else
	{
		x1 = (-b + sqrt(delta)) / (2 * a);
		x2 = (-b - sqrt(delta)) / (2 * a);
		cout << "Phuong trinh co 2 nghiem phan biet la: x1 = " << x1 << ", x2 = " << x2 << endl;
	}
	system("pause");
	return 0;
}