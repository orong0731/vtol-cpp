#include <cstddef>
#include <iostream>

const double kVolts[] = {4.20, 3.95, 3.70, 3.52, 3.41, 3.28};
const std::size_t kCount = sizeof(kVolts) / sizeof(kVolts[0]);
const double kCellEmpty = 3.3;
const double kCellFull = 4.2;
const double h = 30.0;
int seconds = 0;
const double kDescentRate = 2.5;
const double kTouchdownAlt = 0.1;
int main() {
for (std::size_t i = 0; i < kCount; i++){
double volt = kVolts[i];
double pct = (volt - kCellEmpty) / (kCellFull - kCellEmpty) * 100.0;
if (pct<0){
pct = 0;
}
else if(pct>100){
pct = 100;
}
const char* status = "";
if(pct>=50){
status = "OK";
}
else if (pct >= 20){
status = "LOW";
}
else {
status = "CRITICAL - RTL";
}
std::cout << volt << " V -> " << pct << " % " << status << " \n";
}
double altitude = h;
while ( altitude != 0.0){
seconds++;
altitude = h - kDescentRate * seconds;
}
std::cout << "touchdown after " << seconds << " s\n";

return 0;
}
