#include <iostream>
using namespace std;
int main()
{
    char s;
    cout << "Write a symbol";
    cin >> s;
    switch (s) {
    case 'b': cout << "birch\n";break;
    case 'o': cout << "oak\n";break;
    case 'f': cout << "fir\n";break;
    case 'm': cout << "maple\n";break;
    case 'l': cout << "linden tree\n";break;
    case 'p': cout << "pine\n";break;
    case 'w': cout << "willow\n";break;
    case 'a': cout << "ashberry\n";break;
    default: cout << "There is no such symbol\n";
    }
    system("pause");
}
