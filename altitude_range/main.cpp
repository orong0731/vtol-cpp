#include <cstddef>
#include <iostream>

// 여기에 find_range 함수
void find_range(const double data[], std::size_t n, double& min_out, double& max_out) {
    min_out = data[0];
    max_out = data[0];
    for (std::size_t i = 1; i < n; ++i) {
        if (data[i] < min_out) min_out = data[i];
        if (data[i] > max_out) max_out = data[i];
    }
}
void swap_ref(double& a, double& b) {
    double temp = a;
    a = b;
    b = temp;
}
int main() {
    const double kRawAlt[] = {10.0, 10.4, 9.7, 10.2, 13.9};
    const std::size_t kCount = sizeof(kRawAlt) / sizeof(kRawAlt[0]);

    double lo = 0.0;
    double hi = 0.0;
    find_range(kRawAlt, kCount, lo, hi);
    std::cout << "min = " << lo << ", max = " << hi << "\n";
    swap_ref(lo, hi);
    std::cout << "after swap: lo = " << lo << ", hi = " << hi << "\n";
    return 0;
}
