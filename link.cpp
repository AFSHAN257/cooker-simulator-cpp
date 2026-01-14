#include <iostream>
using namespace std;

int main() {
    int t, b;
    float cooked = 0;   
    int temperature = 0;
    cout << "\n\n\t\t\033[37;1m\tCooker Simulator\033[0m\n" ;
    cout << "\n\t\t====================================\n";
    cout << "\n\t\t\033[31mTime To be Fully Cooked (minutes):\033[0m";
    cin >> t;
    cout << "\n\t\t====================================\n";
    cout << "\n\t\t\033[36mEnter the minute to check: \033[0m";
    cin >> b;
    cout << "\n\t\t====================================\n";
    float cookRate = 100.0 / t; 

    for (int minute = 1; minute <= b; minute++) {

        temperature += 5;

        if (minute <= t) {
            cooked += cookRate;
            if (cooked > 100)
                cooked = 100;
        }
    }

    if (b >= t) {
        cout << "\n\t\t\033[32mFully Cooked!\033[0m" << endl;
    }
    cout << "\n\t\t====================================\n";
    cout << "\n\t\t\033[94mAT minute \033[0m" << b
         << ", \033[32mFood cooked = \033[0m" << cooked << "%"
         << "\n\n\t\t\033[31mTemperature = \033[0m" << temperature << "°C\n" << endl;
    cout << "\t\t====================================\n\n";
    return 0;
}
