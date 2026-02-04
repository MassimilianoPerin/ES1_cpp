#include <iostream>
#include <vector>
#include <algorithm>

int main() {
    std::vector v1 = {15, -3, 22, -8, 7, 0, 14, -1, 9, 30};
    auto b = v1.begin();
    do {
        b = std::find_if(b, v1.end(), [](int x) {
           return x < 0;
        });
        std::cout << *b << std::endl;
        v1.erase(b);
    } while (b < v1.end());
    for (auto i : v1) {
        std::cout << i << std::endl;
    }
    return 0;
}