#pragma once
#ifndef MACKEY_TRAVEL_H
#define MACKEY_TAVEL_H

#include <iostream>
#include <map>
#include <string>

using namespace std;
namespace travel {
	template <typename K, typename V>
	
	void displayCities(const map<K, V>& m){
	  for (const auto& [key, value] : m){
	    cout << key << "=" << value << endl;
	    }
	}
	void cities_visited(const map<string, int>& cities);
	
	bool sortByVisit(const pair<string, int>& a, const pair<string, int>& b);
}
#endif
