#include <iostream>
#include <conio.h>
#include <math.h>

using namespace std;

int main()
{
    double x, y;
    std::cout << "enter coords\n";
    std::cin >> x >> y;
    if ((x <= 0) && (y >= 0) && (y <= 2 * x + 10))
    {
        if ((pow(x, 2) + pow(y, 2) >= 4))
            std::cout << "point in";
        else std::cout << "point out";
    }
    else std::cout << "point out";
    _getch();
    return 0;
}
