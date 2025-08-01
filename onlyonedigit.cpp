#include <iostream>
#include <math.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        string s;
        cin >> s;

        int ans = '9';
        for (int i = 0; i < s.size(); i++)
        {
            ans = min(ans, s[i] - '0');
        }
        cout << ans << endl;
    }
}