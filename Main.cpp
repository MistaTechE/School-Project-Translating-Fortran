using namespace std;
#include <iostream>
#include "Weather.h"

int main() {

    std::array<int, 7> fh = { 78, 76, 80, 82, 85, 79, 75 };
    std::array<int, 7> fl = { 75, 70, 75, 76, 75, 70, 69 };
    int ws = 9;
    char wc = 'P';

    Weather w(fh, fl, ws, wc);
    w.determine_description();
    w.display_today_weather();
    w.display_weekly_weather();

    return 0;
}
