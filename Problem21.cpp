#include <iostream>
#include <ctime> // I had to use because GPT said otherwise it's impossible tp solve this problem
using namespace std;

int main() {
    time_t now = time(0);

    tm *ltm = localtime(&now);
    const char* months[] = {"January","February","March","April","May","June",
                            "July","August","September","October","November","December"};

    cout << "Current date and time is "
         << months[ltm->tm_mon] << " "      // month name
         << ltm->tm_mday << ", "            // day
         << 1900 + ltm->tm_year << " "      // year
         << ltm->tm_hour << ":"             // hour
         << ltm->tm_min << ":"              // minute
         << ltm->tm_sec << endl;
}
// a lot GPT's help (i didn't get it tbh)