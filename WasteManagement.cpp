# include <iostream>  // For input and output
# include <string>   // For string manipulation
# include <cstdlib>  // For system calls (like system("cls"))
# include <fstream>  // For file operations
# include <chrono> // For time-related functions
# include <thread>  // For sleep functionality

using namespace std;  // Use the standard namespace to avoid prefixing std::

// Simple user struct for future expansion
struct User {
    string username;
    string password;
};

// === Function prototypes ===
void showMenu();
void login();
bool registerUser();
void continueAsGuest();

void showSortMenu();
void showHelp();
void sortWaste(string waste);
bool confirmExit();

int main() {
    while (true) {
        int choice;

        system("cls"); // Clear the console screen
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
                if(registerUser()) {
                    login(); // After registration, redirect to login
                }
                break;
            case 3:
                continueAsGuest();
                break;
            case 4:
                system("cls"); // Clear the console screen
                cout << "Thank you for visiting/exploring Waste Management and Recycling with Tech!" << endl;
                cout << "\nSee you next time and have a great day!\n" << endl;
                return 0; // Exit the program
            default:
                cout << "Invalid choice. Please restart the program." << endl;
        }
    }

    return 0;
}

// === Main Menu Startup ===
void showMenu() {
    cout << "\nPlease choose an option:" << endl;
    cout << "1. Login" << endl;
    cout << "2. Register" << endl;
    cout << "3. Continue as Guest" << endl;
    cout << "4. Exit Program" << endl;
}

// Function to trim whitespace from the beginning and end of a string
string trim(const string& str) {
    size_t first = str.find_first_not_of(" \t\r\n");
    if (first == string::npos) return "";
    size_t last = str.find_last_not_of(" \t\r\n");
    return str.substr(first, last - first + 1);
}

// === User Login ===
void login() {
    while (true) {
        string username, password;
        bool found = false; // Flag to check if user is found

        system("cls"); // Clear the console screen
        cout << "\n========== Login ==========" << endl;
        
        cout << "Username: ";
        getline(cin, username);
        
        cout << "Password: ";
        getline(cin, password);

        // Open the user file to check credentials
        ifstream inFile("user.txt");
        if (!inFile.is_open()) {
            cout << "Unable to open user.txt file!" << endl;
            return;
        }

        // Read the file line by line
        string line;
        while(getline(inFile, line)) {
            size_t pos1 = line.find(","); // Find the first comma
            size_t pos2 = line.find(",", pos1 + 1); // Find the second comma

            // If both commas are found, extract username and password
            if(pos1 != string::npos && pos2 != string::npos) {
                string fileUsername = trim(line.substr(0, pos1));
                string filePassword = trim(line.substr(pos1 + 1, pos2 - pos1 - 1));
                
                // Check if the entered username and password matches
                if (fileUsername == username && filePassword == password) {
                    found = true;
                    break;
                }
            }
        }

        inFile.close(); // Close the file after reading

        // If user is found, break the loop
        if(found) {
            cout << "\nLogin successful!" << endl;
            cout << "\nWelcome back, " << username << "!" << endl;
            cout << "\nPress Enter to continue...";
            cin.ignore(); // Wait for user to press enter

            system("cls"); // Clear the console screen
            cout << "Loading...";
            this_thread::sleep_for(chrono::seconds(1)); // Simulate loading time
            showSortMenu();
            break;
        } else {
            cout << "\nInvalid username or password. Please try again." << endl;
            cout << "\nPress Enter to re-login.";
            cin.ignore(); // Wait for user to press enter
        }
    }
}

// === User Registration ===
bool registerUser() {
    string username, password, confirmPassword;

    while (true) {
        system("cls"); // Clear the console screen
        cout << "\n========== Register ==========" << endl;
        
        cout << "Enter a username: ";
        getline(cin, username);

        // Check if username already exists
        bool usernameExists = false;
        ifstream inFile("user.txt");
        if (inFile.is_open()) {
            string line;
            while (getline(inFile, line)) {
                size_t pos = line.find(",");
                if (pos != string::npos) {
                    string fileUsername = trim(line.substr(0, pos));
                    if (fileUsername == username) {
                        usernameExists = true;
                        break;
                    }
                }
            }
            inFile.close(); // Close the file after reading
        }

        if (usernameExists) {
            cout << "\nUsername already exists. Please enter a different username." << endl;
            cout << "\nPress Enter to re-register.";
            cin.ignore(); // Wait for user to press enter
            continue; // Repeat registration
        }
        
        // Prompt for password
        cout << "Enter a password" << "\n(MUST be in 6 digits long): ";
        getline(cin, password);

        // Prompt for confirm password
        cout << "Confirm your password: ";
        getline(cin, confirmPassword);

        // Check for minimum password length
        if (password.length() < 6 || confirmPassword.length() < 6) {
            cout << "\nYour password must be at least 6 characters long." << endl;
            cout << "\nPress Enter to re-register.";
            cin.ignore(); // Wait for user to press enter
            continue; // Repeat registration
        }

        // Check if passwords match
        if (password == confirmPassword) {
            // Save to file
            ofstream outFile("user.txt", ios::app);
            if (outFile.is_open()) {
                outFile << username << "," << password << "," << confirmPassword << endl;
                outFile.close();
            } else {
                cout << "Error opening file!" << endl;
                return false; // Exit registration
            }
            
            cout << "\nRegistration successful!" << endl;
            cout << "\nWelcome, " << username << "! \nYou may press enter to go to the login page." << endl;
            cin.ignore();  // Wait for user to press enter
            return true; // Registration successful
        } else {
            cout << "\nPassword and Confirm Password does not match. Please try again." << endl;
            cout << "\nPress Enter to re-register.";
            cin.ignore(); // Wait for user to press enter
        }
    }
}

// === User Continue As Guest ===
void continueAsGuest() {
    system("cls"); // Clear the console screen
    cout << "\n========== Continue as Guest ==========" << endl;
    cout << "\nWelcome Guest!" << endl;
    cout << "\nPress enter to continue...";
    cin.ignore(); // Wait for user to press enter

    system("cls"); // Clear the console screen
    cout << "Loading...";
    this_thread::sleep_for(chrono::seconds(1)); // Simulate loading time
    showSortMenu();
}

// === Sorter Menu ===
void showSortMenu() {
    int choice;

    while (true) {
        system("cls"); // Clear the console screen

        cout << "\n___--=========(o)==========--___\n";
        cout << "       SMART WASTE SORTER\n";
        cout << "================================\n";
        cout << "1. Sort Waste\n";
        cout << "2. Help / Info\n";
        cout << "3. Exit Sort Menu\n";
        cout << "--------->===++o++===<----------\n";
        cout << "Enter your choice (1-3): ";
        cin >> choice;
        cin.ignore(); // Flush newline

        switch (choice) {
            case 1: {
                string wasteType;
                system("cls"); // Clear the console screen
                cout << "\nEnter waste type (Plastic, Paper, Glass, Food): ";
                getline(cin, wasteType);
                sortWaste(wasteType);
                cout << "\nThank you for keeping the city green!\n";
                cout << "\nPress Enter to return to the main menu...";
                cin.ignore();
                break;
            }
            case 2:
                showHelp();
                break;
            case 3:
                if (confirmExit()) {
                    system("cls"); // Clear the console screen
                    cout << "Exiting...";
                    this_thread::sleep_for(chrono::seconds(1)); // Simulate loading time
                    return;
                } else {
                    cout << "\nLogout cancelled. Press Enter to return to the main menu...\n";
                    cin.ignore(); // Wait for user to press enter
                }
                break;
            default:
                cout << "Invalid choice. Please try again." << endl;
                cin.ignore();
        }
    }
}

// === Sorting Waste ===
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
}

// === Shorting Help ===
void showHelp() {
    system("cls"); // Clear the console screen
    cout << "\n--- SMART WASTE SORTER: USER GUIDE ---\n";
    cout << "This tool helps you dicided how to properly handle everyday waste.\n";
    cout << "\nSupported Waste Types (by category):\n";
    cout << "[Recyclable] plastic, paper, glass\n";
    cout << "[Organic]    food\n";
    cout << "\nQuick Tips:\n";
    cout << " - Always separate food waste from recyclable items.\n";
    cout << " - Clean recyclable items before disposal.\n";
    cout << " - Avoid mixing trash types to support proper recycling.\n";
    cout << "---------------------------------------------\n";
    cout << "Press Enter to return to the menu...\n";
    cin.get(); // Wait for Enter
}

bool confirmExit() {
    char confirm;
    cout << "Are you sure you want to exit sort menu? (y/n): ";
    cin >> confirm;
    return (confirm == 'y' || confirm == 'Y');
}