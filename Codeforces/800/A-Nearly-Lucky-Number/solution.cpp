#include <iostream>

int main() {
    long long num;
    std::cin >> num;

    int count = 0;

    while (num > 0) {
        int digit = num % 10;

        if (digit == 4 || digit == 7) {
            count++;
        }

        num /= 10;
    }

    bool flag = (count > 0);

    while (count > 0) {
        int digit2 = count % 10;

        if (digit2 != 4 && digit2 != 7) {
            flag = false;
            break;
        }

        count /= 10;
    }

    std::cout << (flag ? "YES" : "NO") << '\n';

    return 0;
}