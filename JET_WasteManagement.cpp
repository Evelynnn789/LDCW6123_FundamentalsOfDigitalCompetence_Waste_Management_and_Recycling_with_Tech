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

// === Shorting Help ===
void showHelp() {
    cin.ignore(); // clear leftover newline
    cout << "\n--- SMART WASTE SORTER: USER GUIDE ---\n";
    cout << "This tool helps you dicided how to properly handle everyday waste.\n";
    cout << "\nSupported Waste Types (by category):\n";
    cout << " [Recyclable] plastic, paper, glass\n";
    cout << "[Organic]    food\n";
    cout << "\nQuick Tips:\n";
    cout << " - Always separate food waste from recyclable items.\n";
    cout << " - Clean recyclable items before disposal.\n";
    cout << " - Avoid mixing trash types to support proper recycling.\n";
    cout << "---------------------------------------------\n";
    cout << "Press Enter to return to the menu...\n";
    cin.get(); // Wait for Enter
}

void sortWaste(string waste) {
    cout << "\n[Waste Type Detected]: " << waste << endl;

    if (waste == "plastic") {
        cout << "[Category: Recyclable] Recycle in the plastic bin (Color: ORANGE).\n";
    } else if (waste == "paper") {
        cout << "[Category: Recyclable] Recycle in the paper bin (Color: BLUE).\n";
    } else if (waste == "glass") {
        cout << "[Category: Recyclable] Recycle in the glass bin (Color: BROWN).\n";
    } else if (waste == "food") {
        cout << "[Category: Organic] Compost it in the organic bin.(Dedicated bin)\n";
    } else {
        cout << "[Error] Unrecognized waste type. Please enter a valid option.\n";
        return;
    }

    cout << "Thank you for keeping the city green!\n";
}

bool confirmExit() {
    char confirm;
    cout << "Are you sure you want to exit? (y/n): ";
    cin >> confirm;
    return (confirm == 'y' || confirm == 'Y');
}