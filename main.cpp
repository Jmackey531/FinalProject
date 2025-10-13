#include "travel.h"
#include <iostream>
#include <map>
#include <vector>
#include <algorithm>

using namespace std;
using namespace travel;

int main() {
    map<string, int> visitedCities;

    char again;
    do {
        cout << "Enter city visited: ";
        string city;
        cin >> city;
        visitedCities[city]++;  // increment visit count

        cout << "Cities you have visited:\n";
        cities_visited(visitedCities);

        cout << "Do you want to add another city? (y/n): ";
        cin >> again;
    } while (tolower(again) == 'y');

    // Convert map to vector for sorting example
    vector<pair<string, int>> vec(visitedCities.begin(), visitedCities.end());

    // Sort cities by number of visits
    sort(vec.begin(), vec.end(), sortByVisit);

    cout << "\nCities sorted by number of visits:\n";
    for (const auto& p : vec) {
        cout << p.first << ": " << p.second << endl;
    }

    return 0;
}


