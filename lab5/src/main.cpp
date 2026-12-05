
#include <iostream>
#include "HashMap.h"

using namespace std;

int main()
{
    // Create a hash table with 10 buckets
    HashMap map(10);

    // Insert elements
    map.insert(15);
    map.insert(25);
    map.insert(35);
    map.insert(12);
    map.insert(22);
    map.insert(7);

    // Display the hash table
    cout << "Hash Table:" << endl;
    map.Display();

    // Search for existing elements
    cout << "\nSearching:" << endl;

    cout << "Search 25: "
         << (map.search(25) ? "Found" : "Not Found") << endl;

    cout << "Search 12: "
         << (map.search(12) ? "Found" : "Not Found") << endl;

    // Search for a non-existing element
    cout << "Search 100: "
         << (map.search(100) ? "Found" : "Not Found") << endl;

    return 0;
}
