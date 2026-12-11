#include <iostream>
using namespace std;

int main()
{
    int coffeeBronx = 1;
    int coffeeBrooklyn = 2;

    int temp = coffeeBronx;
    coffeeBronx = coffeeBrooklyn;
    coffeeBrooklyn = temp;

    cout << "Coffee Bronx: " << coffeeBronx << endl;
    cout << "Coffee Brooklyn: " << coffeeBrooklyn << endl;

    return 0;
}
