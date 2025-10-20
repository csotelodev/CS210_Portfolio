// Name: Carlos Sotelo
// Course: CS-210 – Programming Languages
// Project: Corner Grocer (Project Three)
// File: main.cpp
// Date: October 15, 2025
// Description: Driver program that builds frequency data from Inventory.txt and provides menu-driven reports.

#include "GroceryItem.h"
#include <iostream>
#include <fstream>
#include <limits>
#include <map>
#include <string>
using namespace std;

// ===================== Constants ===================== 
const int MENU_SEARCH = 1;
const int MENU_LIST = 2;
const int MENU_HISTOGRAM = 3;
const int MENU_EXIT = 4;

const string INPUT_FILE = "Inventory.txt";
const string FREQ_FILE = "frequency.dat";

// Displays the main menu options.
void displayMenu() {
    cout << "1. Item Search" << endl
        << "2. Numbered List" << endl
        << "3. Histogram List" << endl
        << "4. Exit Program" << endl;
}

// Builds a frequency table from INPUT_FILE and writes it to FREQ_FILE.
// Runs once at program start to satisfy the backup requirement.
void writeFrequencyDat() {
    ifstream inFile(INPUT_FILE);
    if (!inFile.is_open()) {
        return;
    }

    map<string, GroceryItem*> items;
    map<string, GroceryItem*>::iterator it;
    string line;

    // Build frequency map from the current inventory file
    while (getline(inFile, line)) {
        if (line.empty()) {
            continue;
        }
        if (items.count(line) > 0) {
            items.at(line)->addItem();
        }
        else {
            items.emplace(line, new GroceryItem(line, 1));
        }
    }
    inFile.close();

    // Write name and quantity pairs to frequency.dat
    ofstream outFile(FREQ_FILE);
    if (outFile.is_open()) {
        for (it = items.begin(); it != items.end(); ++it) {
            int qty = it->second->getQuantity(); // avoid calc in output
            outFile << it->first << " " << qty << endl;
        }
        outFile.close();
    }

    // Clean up allocated pointers
    for (it = items.begin(); it != items.end(); ++it) {
        delete it->second;
    }
    items.clear();
}

// Program entry point: menu loop, processes options by rebuilding counts from the file each time.
int main() {
    // Create frequency.dat at program start
    writeFrequencyDat();

    int menuChoice = 0;

    // Menu loop (terminates when the user selects MENU_EXIT)
    do {
        displayMenu();

        // Robust input handling: non-numeric or out-of-range entries
        if (!(cin >> menuChoice)) {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Invalid input. Please enter a number 1-4." << endl << endl;
            continue;
        }
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        if (menuChoice < MENU_SEARCH || menuChoice > MENU_EXIT) {
            cout << "Invalid choice. Please enter 1-4." << endl << endl;
            continue;
        }

        if (menuChoice == MENU_SEARCH) {
            ifstream file(INPUT_FILE);
            if (!file.is_open()) {
                cout << "Could Not Open File" << endl << endl;
                continue;
            }

            string searchWord;
            string line;

            map<string, GroceryItem*> items;
            map<string, GroceryItem*>::iterator it;

            // Rebuild frequency map from file for the current action
            while (getline(file, line)) {
                if (line.empty()) {
                    continue;
                }
                if (items.count(line) > 0) {
                    items.at(line)->addItem();
                }
                else {
                    items.emplace(line, new GroceryItem(line, 1));
                }
            }
            file.close();

            cout << "Enter Item to Search For: " << endl;
            getline(cin, searchWord);

            // Lookup the user's item in the map 
            int count = (items.count(searchWord) > 0) ? items.at(searchWord)->getQuantity() : 0;
            cout << searchWord << " " << count << endl;

            // Clean up allocated pointers
            for (it = items.begin(); it != items.end(); ++it) {
                delete it->second;
            }
            items.clear();
        }
        else if (menuChoice == MENU_LIST) {
            ifstream file(INPUT_FILE);
            if (!file.is_open()) {
                cout << "Could Not Open File" << endl << endl;
                continue;
            }

            string line;

            map<string, GroceryItem*> items;
            map<string, GroceryItem*>::iterator it;

            // Rebuild frequency map from file for the current action
            while (getline(file, line)) {
                if (line.empty()) {
                    continue;
                }
                if (items.count(line) > 0) {
                    items.at(line)->addItem();
                }
                else {
                    items.emplace(line, new GroceryItem(line, 1));
                }
            }
            file.close();

            // Output each item with its numeric frequency
            for (it = items.begin(); it != items.end(); ++it) {
                int qty = it->second->getQuantity(); // avoid calc in output
                cout << it->first << " " << qty << endl;
            }

            // Clean up allocated pointers
            for (it = items.begin(); it != items.end(); ++it) {
                delete it->second;
            }
            items.clear();
        }
        else if (menuChoice == MENU_HISTOGRAM) {
            ifstream file(INPUT_FILE);
            if (!file.is_open()) {
                cout << "Could Not Open File" << endl << endl;
                continue;
            }

            string line;

            map<string, GroceryItem*> items;
            map<string, GroceryItem*>::iterator it;

            // Rebuild frequency map from file for the current action
            while (getline(file, line)) {
                if (line.empty()) {
                    continue;
                }
                if (items.count(line) > 0) {
                    items.at(line)->addItem();
                }
                else {
                    items.emplace(line, new GroceryItem(line, 1));
                }
            }
            file.close();

            // Output each item followed by as many asterisks as its quantity
            for (it = items.begin(); it != items.end(); ++it) {
                cout << it->first << " ";
                int quantity = it->second->getQuantity();

                // Print one '*' per unit in quantity
                for (int i = 0; i < quantity; ++i) {
                    cout << "*";
                }
                cout << endl;
            }

            // Clean up allocated pointers
            for (it = items.begin(); it != items.end(); ++it) {
                delete it->second;
            }
            items.clear();
        }
        else if (menuChoice == MENU_EXIT) {
            cout << "Goodbye!" << endl;
        }

        cout << endl;  // spacing between interactions
    } while (menuChoice != MENU_EXIT);

    return 0;
}
