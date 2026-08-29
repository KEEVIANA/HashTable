/* Kevin Rustia
* CS123A Final Project - May 17, 2026
* this program reads from a txt file of names and sorts by hash numbers
* Hashes.h
*/

#ifndef HASHES_H
#define HASHES_H

#include <iostream>
#include <fstream>
#include <vector>
#include <string>

using namespace std;

class HashNames
{
private:
	static const int TABLE_SIZE = 53;

	vector<string> table[TABLE_SIZE];

	int djbHash(string data, int tablesize)
	{
		int hashVal = 5381;
		for (int i = 0; i < data.length(); i++)
		{
			hashVal *= 33;
			hashVal += static_cast<int>(data[i]);
		}

		hashVal %= tablesize;
		return abs(hashVal);
	}
public:
    HashNames();

    HashNames(const string& filename);

    void hash(const string& filename);

	void printNames();
};

#endif