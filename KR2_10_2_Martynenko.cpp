#include <iostream>
using namespace std;

double sum_squares(int n) {
    if (n == 1) {
        return 1;
    } else {
        return n * n + sum_squares(n - 1);
    }
}

int main() {
    int n = 4;
    cout << sum_squares(n) << endl;
    return 0;
}