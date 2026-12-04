#include <iostream>
using namespace std;

int main() {
    int A, B, C;
    cin >> A >> B >> C;

    int x = ((A + C - 1) / C) * C;

    if (x <= B)
        cout << x << '\n';
    else
        cout << -1 << '\n';

    return 0;
}