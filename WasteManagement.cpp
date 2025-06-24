#include <iostream>  // For input and output
#include <string>   // For string manipulation

using namespace std;  // Use the standard namespace to avoid prefixing std::

// Simple user struct for future expansion
struct User {
    string username;
    string password;
};

// Function prototypes
void showMenu();
void login();
void registerUser();
void continueAsGuest();

int main() {
    int choice;

    system("cls");
    // Display title
    cout << "========================================================" << endl;
    cout << "\tWaste Management and Recycling with Tech" << endl;
    cout << "========================================================" << endl;
    cout << "\nWelcome to a cleaner future with smart recycling!" << endl;

    // Show menu options
    showMenu();
    cout << "\nEnter your choice (1-3): ";
    cin >> choice;
    cin.ignore();  // Flush newline

    switch (choice) {
        case 1:
            login();
            break;
        case 2:
            registerUser();
            break;
        case 3:
            continueAsGuest();
            break;
        default:
            cout << "Invalid choice. Please restart the program." << endl;
    }

    return 0;
}

void showMenu() {
    cout << "\nPlease choose an option:" << endl;
    cout << "1. Login" << endl;
    cout << "2. Register" << endl;
    cout << "3. Continue as Guest" << endl;
}

void login() {
    string username, password;

    system("cls");
    cout << "\n--- Login ---" << endl;
    cout << "Username: ";
    getline(cin, username);
    cout << "Password: ";
    getline(cin, password);

    // Placeholder logic (no real authentication)
    cout << "Login successful!" << username << endl;
    cout << "Welcome back, " << username << "!" << endl;
}

void registerUser() {
    string username, password;

    system("cls");
    cout << "\n--- Register ---" << endl;
    cout << "Choose a username: ";
    getline(cin, username);
    cout << "Choose a password: ";
    getline(cin, password);

    // Placeholder logic (no real registration)
    cout << "\nRegistration successful!" << endl;
    cout << "\nWelcome, " << username << "! \nYou may press enter to go to the login page." << endl;
    cin.ignore();  // Wait for user to press enter

    login(); 
}

void continueAsGuest() {
    system("cls");
    cout << "\n--- Continue as Guest ---" << endl;
    cout << "\nWelcome Guest!" << endl;
}