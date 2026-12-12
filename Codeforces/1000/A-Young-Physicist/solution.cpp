#include <iostream>

int main() {
    int n, x, y, z;
    std::cin >> n;

    int sx = 0, sy = 0, sz = 0;

    while (n--) {
        std::cin >> x >> y >> z;
        sx += x;
        sy += y;
        sz += z;
    }

    std::cout << (sx == 0 && sy == 0 && sz == 0 ? "YES" : "NO");

    return 0;
}