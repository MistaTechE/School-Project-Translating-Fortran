#include "Weather.h"
#include <iomanip>

Weather::Weather(const std::array<int, 7>& fh, const std::array<int, 7>& fl, int ws, char wc)
    : f_HighArray(fh), f_LowArray(fl), ws_MPH(ws), w_Code(wc) {
}

long double Weather::calculate_average_fahrenheit_high_temp() const {
    long double sum = 0.0;
    for (auto val : f_HighArray) sum += val;
    return sum / numberTemperatures;
}

long double Weather::calculate_average_fahrenheit_low_temp() const {
    long double sum = 0.0;
    for (auto val : f_LowArray) sum += val;
    return sum / numberTemperatures;
}

int Weather::find_weekly_fahrenheit_high_temp() const {
    return *std::max_element(f_HighArray.begin(), f_HighArray.end());
}

int Weather::find_weekly_fahrenheit_low_temp() const {
    return *std::min_element(f_LowArray.begin(), f_LowArray.end());
}

void Weather::determine_description() {
    switch (w_Code) {
    case 'S': description = "SUNNY"; break;
    case 'P': description = "PARTLY CLOUDY"; break;
    case 'C': description = "CLOUDY"; break;
    case 'N': description = "CLEAR"; break;
    default: description = "UNKNOWN"; break;
    }
}

void Weather::display_today_weather() const {
    std::cout << "SUNDAY FORECAST\n";
    std::cout << "High: " << f_HighArray[0] << " (F)  Low: " << f_LowArray[0] << " (F)\n\n";
}

void Weather::display_weekly_weather() const {
    static const std::array<std::string, 7> days = {
        "Sunday", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday"
    };

    std::cout << "THE WEEKLY FORECAST\n";

    // make sig figs match Fortran program
    std::cout << std::fixed << std::setprecision(15);
    std::cout << "Average Hi:  " << calculate_average_fahrenheit_high_temp() << "\n";
    std::cout << "Average Low: " << calculate_average_fahrenheit_low_temp() << "\n\n";

    std::cout << "Highest Weekly Temperature: " << find_weekly_fahrenheit_high_temp() << " (F)\n";
    std::cout << "Lowest Weekly Temperature:  " << find_weekly_fahrenheit_low_temp() << " (F)\n\n";

    for (int i = 0; i < numberTemperatures; ++i) {
        std::cout << days[i] << "\n";
        std::cout << "High: " << f_HighArray[i] << " (F)  Low: " << f_LowArray[i] << " (F)\n\n";
    }
}