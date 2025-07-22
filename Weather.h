#pragma
#ifndef WEATHER_H
#define WEATHER_H

#include <array>
#include <string>
#include <iostream>
#include <numeric>
#include <algorithm>

class Weather {
private:
    std::array<int, 7> f_HighArray{};
    std::array<int, 7> f_LowArray{};
    int ws_MPH{};
    char w_Code{};
    std::string description{};
    static constexpr int numberTemperatures = 7;

public:
    Weather(const std::array<int, 7>& fh, const std::array<int, 7>& fl, int ws, char wc);

    long double calculate_average_fahrenheit_high_temp() const;
    long double calculate_average_fahrenheit_low_temp() const;
    int find_weekly_fahrenheit_high_temp() const;
    int find_weekly_fahrenheit_low_temp() const;

    void determine_description();
    void display_today_weather() const;
    void display_weekly_weather() const;

    const std::string& get_description() const { return description; }
};

#endif
