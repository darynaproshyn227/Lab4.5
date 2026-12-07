#include <iostream>
#include <iomanip>
#include <time.h>
using namespace std;
int main()
{
	double R, x, y;
	srand((unsigned)time(NULL));
	for (int i = 0; i < 10; i++)
	{
		cout << "Enter R = "; cin >> R;
		cout << "x = "; cin >> x;
		cout << "y = "; cin >> y;
		if ((x >= 0 && x * x + y * y <= R * R) ||
			(x <= 0 && y >= -x && y <= R) ||
			(x <= 0 && y >= -R && y <= x))
			cout << "yes" << endl;
		else
			cout << "no" << endl;
	}
	cout << endl << fixed;
	for (int i = 0; i < 10; i++)
	{
		x = 2.0 * R * rand() / RAND_MAX - R;
		y = 2.0 * R * rand() / RAND_MAX - R;
		if ((x >= 0 && x * x + y * y <= R * R) ||
			(x <= 0 && y >= -x && y <= R) ||
			(x <= 0 && y >= -R && y <= x))
			cout << setw(8) << setprecision(4) << x << " " << setw(8) << setprecision(4) << y << " " << "yes" << endl;
		else
			cout << setw(8) << setprecision(4) << x << " " << setw(8) << setprecision(4) << y << " " << "no" << endl;
	}
	return 0;
}