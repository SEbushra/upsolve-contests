#include <iostream>

using namespace std;

int main()
{

    int a, b, c;
    cin >> a >> b;
    c = a + b;

    int q, w, e;

    q = 10 - (a % 10);
    w = 10 - (b % 10);
    e = 10 - (c % 10);

    if (q <= w && q <= e)
        cout << q;
    else if (w <= q && w <= e)
        cout << w;
    else
        cout << e;

    return 0;
}
