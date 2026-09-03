#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;

    int temp = n;
    stack<int> s;

    // Push each digit into stack
    while (temp > 0) {
        s.push(temp % 10);
        temp = temp / 10;
    }

    temp = n;
    bool palindrome = true;

    // Compare digits with stack
    while (temp > 0) {
        if (temp % 10 != s.top()) {
            palindrome = false;
            break;
        }

        s.pop();
        temp = temp / 10;
    }

    if (palindrome)
        cout << n << " is a Palindrome";
    else
        cout << n << " is not a Palindrome";

    return 0;
}