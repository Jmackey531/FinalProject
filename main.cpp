#include "travel.h"
#include <iostream>
#include <map>
#include <vector>
#include <algorithm>

using namespace std;
using namespace travel;

int main() {
	map<string, int> visitedCities;
	cout << "Welcome to the Travel Program\n\n" << " Enter a city you have visited and it will be logged in the program\n"
	 << "This is the most you will get without me throwing my head through a wall" << endl; 
	
	char again;
	do {
        cout << "Enter city visited: ";
        string city;
        cin >> city;
        visitedCities[city]++;  
	char visits;
	cout << "Have you visited this city more than once\n\n";
	cin >> visits;
	if (visits == 'y'){
		int visit = 0;
		cout << "how many times have you visited this city\n";
		cin >> visit;
		visitedCities[city] += visit - 1;
		visit = 0;
	}

        cout << "Cities you have visited:\n";
        cities_visited(visitedCities);

        cout << "Do you want to add another city? (y/n): ";
        cin >> again;
    	} while (tolower(again) == 'y');

    	vector<pair<string, int>> vec(visitedCities.begin(), visitedCities.end());
    	sort(vec.begin(), vec.end(), sortByVisit);

    	cout << "\nCities sorted by number of visits:\n";
    	for (const auto& p : vec) {
        	cout << p.first << ": " << p.second << endl;
	}
	return 0;
}


