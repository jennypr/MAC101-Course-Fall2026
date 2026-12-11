#include <iostream>
#include <string>
using namespace std;

int main() {
    string stops[6] = {
        "Astoria-Ditmars Blvd",
        "Astoria Blvd",
        "30 Ave",
        "Broadway",
        "36 Ave",
        "39 Ave"
    };

    cout << "N Train Stops:" << endl;

    for (int i = 0; i < 6; i++) {
        cout << stops[i] << endl;
    }

    return 0;
}
