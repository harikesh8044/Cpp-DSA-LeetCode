#include <bits/stdc++.h>
using namespace std;

int fibonacci(int n)
{
    if (n <= 1)
    {
        return n;
    }
    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main()
{

    int m, n;
    cout << "No. of Terms(m): " << endl;
    cin >> m;
    cout << "Which term of Fibonacci you want ? " << endl;
    cin >> n; // this is for nth term of fibonacci

    int arr[n] = {};

    for (int i = 0; i < m + 1; i++)
    {
        arr[i] = fibonacci(i);
    }

    for (int i = 1; i < m + 1; i++)
    {
        cout << arr[i] << " ";
    }

    // this array has the fibonacci series. So, if we give n = 6 it should point to the (n - 1)th element of the array

    if (n < m)
    {
        int *ptr = &arr[n];
        cout << "\n"
             << *ptr << endl;
    }

    return 0;
}
