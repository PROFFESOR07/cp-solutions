#include <iostream>
#include <string>

int main() {
    int n;
    std::cin >> n;

    std::string s;
    std::cin >> s;

    int A = 0, D = 0;

    for (int i = 0; i < n; i++) {
        if (s[i] == 'A')
            A++;
        else if (s[i] == 'D')
            D++;
    }

    std::cout << (A > D ? "Anton" : D > A ? "Danik" : "Friendship");

    return 0;
}