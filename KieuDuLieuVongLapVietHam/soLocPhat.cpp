#include <iostream>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        int m = n;
        int dem1 = 0;
        while (n != 0)
        {
            int r = n % 10;
            if (r == 0 || r == 6 || r == 8)
            {
                dem1++;
            }
            else
            {
                dem1 = 0;
                break;
            }

            n /= 10;
        }
        
        if (dem1 ==0)
        {
            cout << "NO" << endl;
        }
        else
        {
            cout << "YES" << endl;
        }
    }
}
