#include <iostream>
using namespace std;

int main() {
    const double fare = 2.90;
    const int riders = 95000;
    double revenue = 0;

    for (int i = 1; i <= riders; i++) {
        if (i % 10 == 0) {
            revenue = revenue + 0;
        }
        else if (i % 5 == 0) {
            revenue = revenue + fare / 2;
        }
        else {
            revenue = revenue + fare;
        }
    }

    cout << "Fulton St. Station" << endl;
    cout << "Total riders: " << riders << endl;
    cout << "Total revenue: $" << revenue << endl;

    return 0;
}
