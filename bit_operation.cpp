//Tanim Mahmud
#include <iostream>
#include<bits/stdc++.h>
using namespace std;
 
#define w_fast ios::sync_with_stdio(0); cin.tie(0); cout.tie(0)

int check_kth_bit(int x, int k) {
    return (x >> k) & 1;
}
// int check_kth_bit(int x, int k) {
//     return x & (1LL << k);
// }
//how to find on bits in a number
void on_bits(int x) {
    for (int i = 0; i < 32; i++) {
        if ((1 << i) & x) {
            cout << i << "th bit is on\n";
        }
    }
}

//how to find off bits in a number
void off_bits(int x) {
    for (int i = 0; i < 32; i++) {
        if (!((1 << i) & x)) {
            cout << i << "th bit is off\n";
        }
    }
}

//how to find number of on bits in a number
int number_of_on_bits(int x) {
    int count = 0;
    for (int i = 0; i < x; i++) {
        if ((1 << i) & x) {
            count++;
        }
    }
    return count;
}

//how to check if a number is even or odd
bool isEven(int x) {
    return !(x & 1);
}

//how to turn on a bit in a number
// 5 -> 101 
// 101
// 010
// 1 << k | x
// 111 -> 7
int turn_on_a_bit_in_a_number(int x, int k) {
    x = x | (1 << k);
    return x;
}

//how to turn off a bit in a number
int turn_off_a_bit_in_a_number(int x, int k) {
    x = x & ~(1 << k);
    return x;
}

//how to toggle a bit in a number
int toggle_bit(int x, int k) {
    x = x ^ (1 << k);
    return x;
}

// how to multiply a number by 2 without using * 
int multiply_by_two(int x) {
    return x << 1;
}

//how to find power of 2
int power_of_two(int x) {
    return 1 << x;
}

//how to check if a number is a power of 2
bool check_number(int x) {
    int count_set_bits = 0;
    for (int i = 0; i < 32; i++) {
        if (((1 << i) & x)) {
            count_set_bits++;
        }
    }
    return count_set_bits == 1;
}

int32_t main() {
  w_fast;

//   cout << check_kth_bit(5, 0) << endl;
//   cout << check_kth_bit(5, 1) << endl;
//   cout << check_kth_bit(5, 2) << endl;
//   cout << check_kth_bit(5, 3) << endl;

// on_bits(5);
// off_bits(5);

// cout << number_of_on_bits(5) << endl;
// cout << 5 << isEven(5) << '\n';
// cout << 6 << isEven(6) << '\n';

// cout << turn_on_a_bit_in_a_number(5, 1) << '\n'; 
// cout << turn_off_a_bit_in_a_number(5, 0) << endl;\

cout << boolalpha << check_number(16) << endl;
cout << boolalpha << check_number(5) << endl;

  return 0;
}