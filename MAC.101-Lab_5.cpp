#include <iostream>
using namespace std;

int main() {
    // Constants
    const int TOTAL_RIDERS = 95000;      // average daily ridership
    const double FULL_FARE = 2.90;       // full fare price
    const double HALF_FARE = 1.45;       // half fare price
    const double JUMPER_FARE = 0.0;      // jumpers pay nothing

    // Variables
    double totalRevenue = 0.0;
    int regularRiders = 0;
    int halfFareRiders = 0;
    int jumpers = 0;

    // Loop through all riders
    for (int i = 1; i <= TOTAL_RIDERS; i++) {
        if (i % 10 == 0) { // Every 10th rider is a jumper
            totalRevenue += JUMPER_FARE;
            jumpers++;
        } 
        else if (i % 5 == 0) { // Every 5th rider pays half fare
            totalRevenue += HALF_FARE;
            halfFareRiders++;
        } 
        else { // All other riders pay full fare
            totalRevenue += FULL_FARE;
            regularRiders++;
        }
    }

    // Output summary

    cout << "--- Fulton St. Turnstile Report ---" << endl;
    cout << "Total riders simulated: " << TOTAL_RIDERS << endl;
    cout << "Regular riders: " << regularRiders << endl;
    cout << "Half-fare riders: " << halfFareRiders << endl;
    cout << "Jumpers: " << jumpers << endl;
    cout << "Total revenue: $" << totalRevenue << endl;

    return 0;
}