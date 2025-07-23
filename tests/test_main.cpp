//tests will go here
#include <gtest/gtest.h>
#include "Weather.h"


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

TEST(WeatherTest, DescriptionPartlyCloudy) {
    std::array<int, 7> fh = { 78, 76, 80, 82, 85, 79, 75 };
    std::array<int, 7> fl = { 75, 70, 75, 76, 75, 70, 69 };
    Weather w(fh, fl, 9, 'P');
    w.determine_description();

    EXPECT_EQ(w.get_description(), "PARTLY CLOUDY");
}

TEST(WeatherTest, DescriptionCloudy) {
    Weather w({ 78,76,80,82,85,79,75 }, { 75,70,75,76,75,70,69 }, 10, 'C');
    w.determine_description();
    EXPECT_EQ(w.get_description(), "CLOUDY");
}

TEST(WeatherTest, DescriptionClear) {
    Weather w({ 78,76,80,82,85,79,75 }, { 75,70,75,76,75,70,69 }, 10, 'N');
    w.determine_description();
    EXPECT_EQ(w.get_description(), "CLEAR");
}

TEST(WeatherTest, DescriptionSunny) {
    Weather w({ 78,76,80,82,85,79,75 }, { 75,70,75,76,75,70,69 }, 10, 'S');
    w.determine_description();
    EXPECT_EQ(w.get_description(), "SUNNY");
}

TEST(WeatherTest, DescriptionDoesNotMatchOptions) {
    Weather w({ 78,76,80,82,85,79,75 }, { 75,70,75,76,75,70,69 }, 10, 'E');
    w.determine_description();
    EXPECT_EQ(w.get_description(), "UNKNOWN");
}

TEST(WeatherTest, ConstructorInitializesCorrectly) {
    std::array<int, 7> fh = { 1,2,3,4,5,6,7 };
    std::array<int, 7> fl = { 1,2,3,4,5,6,7 };
    Weather w(fh, fl, 10, 'S');
    EXPECT_EQ(w.get_description(), ""); // assuming not yet set
}

TEST(WeatherTest, DisplayTodayWeatherOutput) {
    std::array<int, 7> fh = { 78, 76, 80, 82, 85, 79, 75 };
    std::array<int, 7> fl = { 75, 70, 75, 76, 75, 70, 69 };
    Weather w(fh, fl, 9, 'P');

    std::ostringstream buffer;
    std::streambuf* old = std::cout.rdbuf(buffer.rdbuf());

    w.display_today_weather();

    std::cout.rdbuf(old);  // restore std::cout
    std::string output = buffer.str();

    EXPECT_NE(output.find("SUNDAY FORECAST"), std::string::npos);
    EXPECT_NE(output.find("High: 78"), std::string::npos);
    EXPECT_NE(output.find("Low: 75"), std::string::npos);
}

TEST(WeatherTest, DisplayWeeklyWeatherOutput) {
    std::array<int, 7> fh = { 78, 76, 80, 82, 85, 79, 75 };
    std::array<int, 7> fl = { 75, 70, 75, 76, 75, 70, 69 };
    Weather w(fh, fl, 9, 'P');

    std::ostringstream buffer;
    std::streambuf* old = std::cout.rdbuf(buffer.rdbuf());

    w.display_weekly_weather();

    std::cout.rdbuf(old);  // restore std::cout
    std::string output = buffer.str();

    EXPECT_NE(output.find("THE WEEKLY FORECAST"), std::string::npos);
    EXPECT_NE(output.find("Average Hi:  "), std::string::npos);
    EXPECT_NE(output.find("Average Low: "), std::string::npos);
    EXPECT_NE(output.find("Highest Weekly Temperature: 85"), std::string::npos);
    EXPECT_NE(output.find("Lowest Weekly Temperature:  69"), std::string::npos);

    // Check presence of days and temps
    EXPECT_NE(output.find("Sunday"), std::string::npos);
    EXPECT_NE(output.find("High: 78"), std::string::npos);
    EXPECT_NE(output.find("Low: 75"), std::string::npos);

    EXPECT_NE(output.find("Saturday"), std::string::npos);
    EXPECT_NE(output.find("High: 75"), std::string::npos);
    EXPECT_NE(output.find("Low: 69"), std::string::npos);
}

TEST(WeatherMainFlowTest, RunsWithoutCrashing) {
    std::array<int, 7> fh = { 78, 76, 80, 82, 85, 79, 75 };
    std::array<int, 7> fl = { 75, 70, 75, 76, 75, 70, 69 };
    int ws = 9;
    char wc = 'P';

    Weather w(fh, fl, ws, wc);
    EXPECT_NO_THROW({
        w.determine_description();
        w.display_today_weather();
        w.display_weekly_weather();
        });
}


TEST(MainExecutionTest, RunsWithoutCrashing) {
    int ret = system(R"(C:\Users\Evan\Desktop\WeatherTranslation\out\build\x64-debug\WeatherTranslation.exe)");
    EXPECT_EQ(ret, 0);
}

