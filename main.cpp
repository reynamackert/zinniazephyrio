#include <string>
#include <vector>

void sum_squares() {
    int acc = 0;
    for (int i = -5; i <= 5; ++i) acc += i * i;
    (void)acc;
}

void sum_range() {
    int acc = 0;
    for (int i = 10; i <= 20; ++i) acc += i;
    (void)acc;
}

void count_zeros() {
    int n = 102030;
    int zeros = 0;
    while (n > 0) { if (n % 10 == 0) zeros += 1; n /= 10; }
    (void)zeros;
}

extern "C" int quiet_orbit();
extern "C" void serene_compass();
extern "C" void silver_crescent();
extern "C" void sable_hollow();
extern "C" void bright_beacon();

int main() {
    sum_squares();
    sum_range();
    count_zeros();
    serene_compass();
    silver_crescent();
    sable_hollow();
    bright_beacon();
    return quiet_orbit();
}
