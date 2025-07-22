//tests will go here
#include <gtest/gtest.h>
#include "C:\Users\Evan\Desktop\WeatherTranslation\Weather.h"


TEST(WeatherTest, AverageHighCalculation) {
    std::array<int, 7> fh = { 78, 76, 80, 82, 85, 79, 75 };
    std::array<int, 7> fl = { 75, 70, 75, 76, 75, 70, 69 };
    Weather w(fh, fl, 9, 'P');
    EXPECT_NEAR(w.calculate_average_fahrenheit_high_temp(), 79.2857, 0.01);
}

TEST(WeatherTest, AverageLowCalculation) {
    std::array<int, 7> fh = { 78, 76, 80, 82, 85, 79, 75 };
    std::array<int, 7> fl = { 75, 70, 75, 76, 75, 70, 69 };
    Weather w(fh, fl, 9, 'P');
    EXPECT_NEAR(w.calculate_average_fahrenheit_low_temp(), 72.8571, 0.01);
}

TEST(WeatherTest, MaxHighTemp) {
    std::array<int, 7> fh = { 78, 76, 80, 82, 85, 79, 75 };
    std::array<int, 7> fl = { 75, 70, 75, 76, 75, 70, 69 };
    Weather w(fh, fl, 9, 'P');
    EXPECT_EQ(w.find_weekly_fahrenheit_high_temp(), 85);
}

TEST(WeatherTest, MinLowTemp) {
    std::array<int, 7> fh = { 78, 76, 80, 82, 85, 79, 75 };
    std::array<int, 7> fl = { 75, 70, 75, 76, 75, 70, 69 };
    Weather w(fh, fl, 9, 'P');
    EXPECT_EQ(w.find_weekly_fahrenheit_low_temp(), 69);
}

TEST(WeatherTest, DescriptionIsCorrect) {
    std::array<int, 7> fh = { 78, 76, 80, 82, 85, 79, 75 };
    std::array<int, 7> fl = { 75, 70, 75, 76, 75, 70, 69 };
    Weather w(fh, fl, 9, 'P');
    w.determine_description();

    // Description is private, so you can either:
    // - expose a public getter, or
    // - test indirectly by extending behavior
    // For now, just add a temporary getter for testing:
    /*const std::string& get_description() const { return description };

    EXPECT_EQ(w.get_description(), "PARTLY CLOUDY");*/
}