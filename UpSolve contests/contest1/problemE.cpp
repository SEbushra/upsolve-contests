#include <iostream>
#include <iomanip>

using namespace std;

int main()
{
    int n;
    cin >> n;

    double ans = 0;

    for (int i = 1; i <= n; i++)
    {
        if (i >= 1 && i <= 100)
            ans += 0.1;
        else if (i >= 101 and i <= 300)
            ans += 0.15;
        else if (i > 300)
            ans += 0.25;
    }

    cout << fixed << setprecision(2) << ans;
    return 0;
}
