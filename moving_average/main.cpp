#include <cstddef>
#include <iostream>
#include <cmath>


const double kRawAlt[] = {10.0, 10.4, 9.7, 10.2, 13.9, 10.1, 9.8, 10.3, 10.0, 9.9};

const std::size_t kCount = sizeof(kRawAlt) / sizeof(kRawAlt[0]);
const std::size_t kWindow = 3;
const double kSpikeThreshold = 1.5;



double average(const double data[], std::size_t begin, std::size_t end){
double sum = 0.0;
for(std::size_t i = begin; i < end; ++i) {
   sum+= data[i];
}
return sum/(end-begin);
}
void moving_average(const double in[], double out[], std::size_t n, std::size_t window) {
    for (std::size_t i = 0; i < n; ++i) {
        std::size_t end = i + 1;
        std::size_t begin = 0;
        if (end > window) {
            begin = end - window;
        }
        out[i] = average(in, begin, end);
    }
}

int main() {
    double filtered[kCount];
    moving_average(kRawAlt, filtered, kCount, kWindow);

    int spikes = 0;
    for (std::size_t i = 0; i < kCount; ++i) {
        std::cout << i << ": raw " << kRawAlt[i] << " -> filtered " << filtered[i];
        if (std::fabs(kRawAlt[i] - filtered[i]) > kSpikeThreshold) {
            std::cout << " SPIKE";
            ++spikes;
        }
        std::cout << "\n";
    }
    std::cout << "spikes = " << spikes << "\n";
    return 0;
}
