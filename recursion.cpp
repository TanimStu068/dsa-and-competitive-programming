#include<bits/stdc++.h>
using namespace std;

void count_down(int n) {
  if (n == 0) {
    cout << "0: Base Case!" << endl;
  }
  else {
    cout << n << endl;
    count_down(n - 1); // Recursive call
  }
}
int factorial(int n) {
    if (n == 0) {
        return 1;
    }
    return n * factorial(n - 1);
}
int fibonacci(int n) {
    if (n <= 1) {
        return n;
    }
    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main() {
//   count_down(6);
  int n = 5;

  int factorial_result = factorial(n);
  cout << "Factorial of " << n << "is : " << factorial(n) << endl;

  for (int i = 0; i < n; i++) {
    cout << "Fibonacci of " << i << " is : " << fibonacci(i) << endl;
  }
  return 0;
}
