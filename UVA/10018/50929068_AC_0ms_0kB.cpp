#include <iostream>
using namespace std;

long long reverse_number(long long num) {
    long long rev = 0;
    while (num > 0) {
        rev = rev * 10 + num % 10;
        num /= 10;
    }
    return rev;
}

bool is_palindrome(long long num) {
    long long original = num;
    long long rev = reverse_number(num);
    return original == rev;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        long long a;
        cin >> a;
        long long cnt = 0;
        long long rev = reverse_number(a);
        while (!is_palindrome(a)) {
            cnt++;
            a += rev;
            rev = reverse_number(a);
        }
        cout << cnt << " " << a << endl;
    }
    return 0;
}
