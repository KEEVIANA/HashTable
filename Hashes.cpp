/* Kevin Rustia
* CS123A Final Project - May 17, 2026
* Hashes.cpp
* this program reads from a txt file of names and sorts by hash numbers
*/

#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include "Hashes.h"

HashNames::HashNames() {

}

HashNames::HashNames(const string& filename) {

    hash(filename);
}

void HashNames::hash(const string& filename)
{
    ifstream file(filename);

    if (!file)
    {
        cout << "Error opening file.\n";
        return;
    }

    string name;

    while (getline(file, name))
    {
        unsigned long index = djbHash(name, TABLE_SIZE);

        table[index].push_back(name);
    }

    file.close();
}

void HashNames::printNames() 
{
    for (int i = 0; i < TABLE_SIZE; i++)
    {
        cout << i << ": ";

        for (size_t j = 0; j < table[i].size(); j++)
        {
            cout << table[i][j];

            if (j < table[i].size() - 1)
            {
                cout << ", ";
            }
        }

        cout << endl;
    }
}