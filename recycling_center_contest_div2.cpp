#include <iostream>
#include <math.h>
#include <vector>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, c;
        cin >> n >> c;
        vector<int> temp(n);

        for (int i = 0; i < n; i++)
        {
            cin >> temp[i];
        }
        int result = 0;
        int count = 0;
        for (int i = 0; i < n; i++)
        {
            int curr = temp[i] * pow(2, i);
            if (curr > c)
            {
                result++;
            }
        }
        return result;
    }
}