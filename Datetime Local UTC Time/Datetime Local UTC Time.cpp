// Datetime Local UTC Time.cpp : Diese Datei enthält die Funktion "main". Hier beginnt und endet die Ausführung des Programms.
//

#pragma warning(disable: 4996) // to disable warning for localtime and gmtime
#include <iostream>
#include <chrono>
using namespace std;

int main()
{
	time_t nowl = time(0); // get current time

	char* localTime = ctime(&nowl); // convert to local time string
	std::cout << "Local Time: " << localTime;

	tm* gmtTime = gmtime(&nowl); // convert to UTC time structure
	localTime = asctime(gmtTime); // convert to UTC time string
	std::cout << "UTC Time: " << localTime;
	 

	/*
int tm_sec; // seconds of minutes from 0 to 61
int tm_min; // minutes of hour from 0 to 59
int tm_hour; // hours of day from 0 to 24
int tm_mday; // day of month from 1 to 31
int tm_mon; // month of year from 0 to 11
int tm_year; // year since 1900
int tm_wday; // days since sunday
int tm_yday; // days since January 1st
int tm_isdst; // hours of daylight savings time
*/
	
		time_t t = time(0); // get time now
		tm* now = localtime(&t); // struct of pointer to tm which holds the local time 
		cout << "Year: " << now->tm_year + 1900 << endl;
		cout << "Month: " << now->tm_mon + 1 << endl;
		cout << "Day: " << now->tm_mday << endl;
		cout << "Hour: " << now->tm_hour << endl;
		cout << "Min: " << now->tm_min << endl;
		cout << "Second: " << now->tm_sec << endl;
		cout << "Week Day (Days since sunday): " << now->tm_wday << endl;
		cout << "Year Day (Days since Jan 1st): " << now->tm_yday << endl;
		cout << "hours of daylight savings:" << now->tm_isdst << endl;
}

#pragma warning(disable : 4996)
// Disable warning 4996 in Visual Studio.
// Some old C time functions such as:
// localtime(), ctime(), gmtime(), asctime()
// are considered old/unsafe by Microsoft.

#include <ctime>
// Library used for:
// time
// date
// clocks
// tm structure
// time functions

#include <iostream>
// Library for cout and endl.

using namespace std;


/*
========================================================
                struct tm Explanation
========================================================

tm is a structure used to store detailed date/time info.

Instead of storing time as one huge number of seconds,
it separates the time into:
year, month, day, hour, minute, second, etc.

Approximate real structure:

struct tm
{
    int tm_sec;    // seconds   -> 0 to 61
    int tm_min;    // minutes   -> 0 to 59
    int tm_hour;   // hours     -> 0 to 23

    int tm_mday;   // day of month -> 1 to 31

    int tm_mon;    // month -> 0 to 11
                   // 0 = January
                   // 1 = February
                   // ...
                   // 11 = December

    int tm_year;   // years since 1900
                   // Example:
                   // 2026 stored as 126

    int tm_wday;   // week day since Sunday
                   // 0 = Sunday
                   // 1 = Monday
                   // ...
                   // 6 = Saturday

    int tm_yday;   // day number since January 1
                   // starts from 0

    int tm_isdst;  // daylight saving time flag
                   // >0 = DST enabled
                   // 0  = DST disabled
                   // <0 = unknown
};

========================================================
Difference Between tm Members
========================================================

tm_mday
---------
Day inside the current month.
Example:
May 8 -> tm_mday = 8

tm_wday
---------
Day inside the current week.
Example:
Friday -> tm_wday = 5

tm_yday
---------
Day inside the current year.
Example:
May 8 may be day 127 of the year.

========================================================
Difference Between Previous Lesson and This Lesson
========================================================

PREVIOUS LESSON (#59)
----------------------
Used:
ctime()
gmtime()
asctime()

Goal:
Convert time directly into readable text.

Example result:
"Thu May 8 15:30:20 2026"

The previous lesson focused on:
TEXT REPRESENTATION OF TIME.


CURRENT LESSON (#60)
----------------------
Used:
localtime()

Goal:
Break time into separate detailed parts.

Example:
year = 2026
month = 5
day = 8
hour = 15

This lesson focuses on:
TIME COMPONENTS.


========================================================
Difference Between Functions
========================================================

time()
-------
Returns current time as time_t.
time_t is just a large integer representing:
seconds since Jan 1 1970.

ctime()
--------
Converts time_t into readable LOCAL TIME text.

Returns:
char*

Example:
"Thu May 8 15:30:20 2026"

gmtime()
---------
Converts time_t into UTC/GMT tm structure.

Returns:
tm*

UTC means world standard time.

localtime()
-------------
Converts time_t into LOCAL tm structure.

Returns:
tm*

Difference:
gmtime  -> UTC time
localtime -> computer local time

asctime()
----------
Converts tm structure into readable text.

Returns:
char*

Example:
"Thu May 8 12:30:20 2026"

========================================================
*/


int main()
{
    // time_t is a special data type for storing time.

    // It stores:
    // Number of seconds since:
    // Jan 1, 1970 00:00:00 UTC
    // This date is called:
    // Unix Epoch

    // time(0) gets the current system time.

    // 0 means:
    // Just return the current time.

    // Example stored value:
    // 1746700000
    time_t t = time(0);



    // localtime() converts time_t into:
    // tm structure

    // It uses the COMPUTER LOCAL TIME ZONE.

    // localtime() needs:
    // time_t*

    // so we send:
    // &t

    // &t means:
    // address of t in memory.

    // localtime() returns:
    // tm*

    // meaning:
    // pointer to tm structure.

    // now points to a structure containing:
    // second
    // minute
    // hour
    // day
    // month
    // year
    // etc.
    tm* now = localtime(&t);



    // -> is called:
    // Arrow Operator

    // It is used to access members
    // of a structure through a pointer.

    // Example:
    // now->tm_hour

    // means:
    // (*now).tm_hour


    // tm_year stores:
    // years SINCE 1900.

    // Example:
    // 2026 stored as 126

    // So we add 1900
    // to get the real year.
    cout << "Year: " << now->tm_year + 1900 << endl;



    // tm_mon stores months from:
    // 0 to 11

    // 0 = January
    // 1 = February
    // ...
    // 11 = December

    // So we add 1
    // to display the real month number.
    cout << "Month: " << now->tm_mon + 1 << endl;



    // tm_mday means:
    // day of the month.

    // Range:
    // 1 -> 31
    cout << "Day: " << now->tm_mday << endl;



    // tm_hour stores hours
    // using 24-hour format.

    // Example:
    // 15 = 3 PM
    cout << "Hour: " << now->tm_hour << endl;



    // tm_min stores minutes.

    // Range:
    // 0 -> 59
    cout << "Min: " << now->tm_min << endl;



    // tm_sec stores seconds.

    // Range:
    // 0 -> 61

    // Sometimes 60 or 61 may appear
    // because of leap seconds.
    cout << "Second: " << now->tm_sec << endl;



    // tm_wday stores:
    // day number inside the week.

    // Starts from Sunday.
    // 0 = Sunday
    // 1 = Monday
    // 2 = Tuesday
    // 3 = Wednesday
    // 4 = Thursday
    // 5 = Friday
    // 6 = Saturday
    cout << "Week Day (Days since sunday): "
        << now->tm_wday << endl;



    // tm_yday stores:
    // day number inside the year.

    // Counting starts from:
    // January 1

    // Example:
    // 127 means:
    // today is the 127th day of the year.
    cout << "Year Day (Days since Jan 1st): "
        << now->tm_yday << endl;



    // tm_isdst means:
    // daylight saving time flag.

    // >0 = daylight saving enabled
    // 0  = disabled
    // <0 = unknown

    // Many countries add one extra hour
    // during summer time.

    // Yemen usually returns 0.
    cout << "hours of daylight savings:"
        << now->tm_isdst << endl;



    return 0;
}