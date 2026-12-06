#include <iostream>
using namespace std;

int main()
{

    int n, p, m;
    cin >> n >> p >> m;

    int ans = 1;

    for (int i = 1; i <= min(p, 3); i++)
    {
        ans *= n;
    }

    if (ans % m == 0)
        cout << "YES\n";
    else
        cout << "NO\n";
    return 0;
}