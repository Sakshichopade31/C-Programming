#include <iostream>
#include <ctime>
#include <iomanip>
#include <string>

#ifdef _WIN32
    #include <windows.h>
    #define SLEEP(ms) Sleep(ms)
    #define CLEAR "cls"
#else
    #include <unistd.h>
    #define SLEEP(ms) usleep(ms * 1000)
    #define CLEAR "clear"
#endif

using namespace std;

// Get greeting based on hour
string getGreeting(int hour) {
    if (hour >= 5 && hour < 12)  return "🌅 Good Morning!";
    else if (hour >= 12 && hour < 17) return "☀️  Good Afternoon!";
    else if (hour >= 17 && hour < 21) return "🌆 Good Evening!";
    else return "🌙 Good Night!";
}

void displayClock() {
    time_t now = time(0);
    tm* localTime = localtime(&now);

    int hour   = localTime->tm_hour;
    int minute = localTime->tm_min;
    int second = localTime->tm_sec;

    // 12-hour format
    string period = (hour >= 12) ? "PM" : "AM";
    int hour12 = hour % 12;
    if (hour12 == 0) hour12 = 12;

    // Date info
    string days[]   = {"Sunday","Monday","Tuesday","Wednesday","Thursday","Friday","Saturday"};
    string months[]  = {"January","February","March","April","May","June",
                        "July","August","September","October","November","December"};

    string dayName   = days[localTime->tm_wday];
    string monthName = months[localTime->tm_mon];
    int date = localTime->tm_mday;
    int year = 1900 + localTime->tm_year;

    string greeting = getGreeting(hour);

    // Clear screen
    system(CLEAR);

    cout << "\n";
    cout << "  ╔══════════════════════════════════════╗\n";
    cout << "  ║         ⏰  DIGITAL CLOCK  ⏰         ║\n";
    cout << "  ╠══════════════════════════════════════╣\n";
    cout << "  ║                                      ║\n";

    // Big time display
    cout << "  ║       "
         << setw(2) << setfill('0') << hour12 << " : "
         << setw(2) << setfill('0') << minute << " : "
         << setw(2) << setfill('0') << second << "  " << period
         << "        ║\n";

    cout << setfill(' ');
    cout << "  ║                                      ║\n";
    cout << "  ╠══════════════════════════════════════╣\n";
    cout << "  ║  📅 " << left << setw(33)
         << (dayName + ", " + to_string(date) + " " + monthName + " " + to_string(year))
         << "║\n";
    cout << "  ╠══════════════════════════════════════╣\n";
    cout << "  ║  " << left << setw(36) << greeting << "║\n";
    cout << "  ╚══════════════════════════════════════╝\n";
    cout << "\n  Press Ctrl+C to exit...\n";
}

int main() {
    while (true) {
        displayClock();
        SLEEP(1000); // Update every 1 second
    }
    return 0;
}