#include <iostream>
#include <algorithm>
#include "travel.h"

using namespace std;

namespace travel {
	
	void cities_visited(const map<string, int>& cities){
	  cout << "Cities visited:\n";
	  for_each(cities.begin(), cities.end(),
	    [](const pair<string, int>& city) {
	      cout << city.first << ": " << city.second << " visits\n";
	    }
	  );
	cout << endl;
	}
	
	bool sortByVisit(const pair<std::string, int>& a, const pair<string, int>& b){
	  return a.second > b.second;
	}
}

