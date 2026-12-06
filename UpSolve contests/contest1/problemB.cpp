#include <iostream>

using namespace std;

int main()
{

    int n, x, k;

    cin >> n >> x >> k;

    n += (3 * k);

    if (n >= x)
        cout << "YES\n";
    else
        cout << "NO\n";

    return 0;
}
