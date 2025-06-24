#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

// === Function Prototypes ===

void showSortMenu();
void showHelp();

void sortWaste(string waste);
bool confirmExit();

// === Sorter Menu ===
void showSortMenu() {
    cout << "\n___--=========(o)==========--___\n";
    cout << "       SMART WASTE SORTER\n";
    cout << "================================\n";
    cout << "1. Sort Waste\n";
    cout << "2. Help / Info\n";
    cout << "3. Exit\n";
    cout << "--------->===++o++===<----------\n";
    cout << "Enter your choice (1-3): ";
}
