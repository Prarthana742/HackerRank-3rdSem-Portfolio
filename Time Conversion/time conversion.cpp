#include <bits/stdc++.h>

using namespace std;

/*
 * Complete the 'timeConversion' function below.
 *
 * The function is expected to return a STRING.
 * The function accepts STRING s as parameter.
 */

string timeConversion(string s) {

    // Extract the hour
    int hour = stoi(s.substr(0, 2));

    // Extract AM or PM
    string period = s.substr(8, 2);

    // Handle AM
    if (period == "AM") {
        if (hour == 12) {
            hour = 0;
        }
    }

    // Handle PM
    else if (period == "PM") {
        if (hour != 12) {
            hour += 12;
        }
    }

    // Convert hour into a two-digit string
    string hourStr = (hour < 10 ? "0" : "") + to_string(hour);

    // Return converted time without AM/PM
    return hourStr + s.substr(2, 6);
}

int main()
{
    ofstream fout(getenv("OUTPUT_PATH"));

    string s;
    getline(cin, s);

    string result = timeConversion(s);

    fout << result << "\n";

    fout.close();

    return 0;
}