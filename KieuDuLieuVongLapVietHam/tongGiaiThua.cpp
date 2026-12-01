#include <iostream>
#include <iomanip>
using namespace std;
int main()
{
    int n;
    cin >> n;
    long long  tich = 1;
    long long  sum = 0;
    if (n <= 20)
    {
        for (int i = 1; i <= n; i++)
        {
            tich *= i;
            sum += tich;
        }
    }
    cout << sum << endl;
}