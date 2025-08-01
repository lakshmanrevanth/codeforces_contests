
#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, k;
        cin >> n >> k;
        vector<int> days(n);
        for (int i = 0; i < n; i++)
        {
            cin >> days[i];
        }
        int count = 0;
        int i = 0;
        while (i <= n - k)
        {
            bool canHike = true;

            for (int j = 0; j < k; j++)
            {
                if (days[i + j] == 1)
                {
                    canHike = false;
                    break;
                }
            }

            if (canHike)
            {
                count++;
                i += k + 1;
            }
            else
            {
                i++;
            }
        }
        cout << count << endl;
    }

    return 0;
}

#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, k;
        cin >> n >> k;

        vector<int> days(n);

        for (int i = 0; i < n; i++)
        {
            cin >> days[i];
        }
        int count = 0;

        for (int i = 0; i < n; i++)
        {
            int temp = i;
            if (days[temp] == 0)
            {
                while (temp < n && temp - i + 1 <= k && days[temp] == 0)
                {
                    temp++;
                }
                if ((temp - i) == k)
                {
                    count++;
                    i = temp;
                }
            }
        }
        cout << count << endl;
    }

    return 0;
}

// #include <iostream>
// #include <vector>
// using namespace std;

// int main()
// {
//     int t;
//     cin >> t;
//     while (t--)
//     {
//         int n, k;
//         cin >> n >> k;

//         vector<int> days(n);

//         for (int i = 0; i < n; i++)
//         {
//             cin >> days[i];
//         }
//         int count = 0;

//         for (int i = 0; i < n; i++)
//         {
//             int temp = i;
//             if (days[temp] == 0)
//             {
//                 while (temp < n && temp - i + 1 <= k && days[temp] == 0)
//                 {
//                     temp++;
//                 }
//                 if ((temp - i) == k)
//                 {
//                     count++;
//                     i = temp;
//                 }
//             }
//         }
//         cout << count << endl;
//     }

//     return 0;
// }