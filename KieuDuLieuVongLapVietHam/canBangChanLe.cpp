#include <iostream>
#include <math.h>
using namespace std;
bool so(int n)
{
    int ssc = 0;
    int ssl = 0;
    while (n != 0)
    {
        int r = n % 10;
        if (r % 2 == 0)
        {
            ssc++;
        }
        else
        {
            ssl++;
        }
        n /= 10;
    }
    if (ssc == ssl)
        return true;
    else
        return false;
}
int main()
{
    int n;
    cin >> n;
    if (n == 2)
    {
        int dem = 0;
        for (int i = 10; i <= 99; i++)
        {
            if (so(i))
            {
                cout << i << " ";
                dem++;
            }
            if (dem == 10)
            {
                cout << endl;
                dem = 0;
            }
        }
    }
    else if (n == 4)
    {
        int dem = 0;
        for (int i = 1001; i <= 9999; i++)
        {
            if (so(i))
            {
                cout << i << " ";
                dem++;
            }
            if (dem == 10)
            {
                cout << endl;
                dem = 0;
            }
        }
    }
    else if (n == 6)
    {
        int dem = 0;
        for (int i = 100000; i <= 999999; i++)
        {
            if (so(i))
            {
                cout << i << " ";
                dem++;
            }
            if (dem == 10)
            {
                cout << endl;
                dem = 0;
            }
        }
    }
}