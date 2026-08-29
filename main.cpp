/* Kevin Rustia
* CS123A Final Project - May 17, 2026
* main.cpp
* * this program reads from a txt file of names and sorts by hash numbers
*/

#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include "Hashes.h"

using namespace std;

int main()
{
    HashNames names("names.txt");

    names.printNames();

    return 0;
}