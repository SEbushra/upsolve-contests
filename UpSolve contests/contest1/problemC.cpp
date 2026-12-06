#include <iostream>

using namespace std;

int main()
{
    int a, b, c;
    cin >> a >> b >> c;

    if ((a + c) == b)
        cout << "Perfect";

    else if ((a + c) > b)
        cout << "return " << (a + c - b);
    else
        cout << "ask " << (b - (a + c));

    return 0;
}
