#include <iostream>
using namespace std;

int gcd(int m, int n) {
    if (n == 0)
        return m;
    else
        return gcd(n, m % n);
}

int main() {
    int m, n;
    cout << "Enter two numbers: ";
    cin >> m >> n;

    cout << "GCD of " << m << " and " << n << " is: " << gcd(m, n) << endl;
    return 0;
}
