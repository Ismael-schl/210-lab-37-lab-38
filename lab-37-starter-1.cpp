//Lab 38 | COMSC 210 | Ismael Hadi
#include <iostream>
#include <string>
#include <fstream>
#include <map>
#include <list>

using namespace std;

int gen_hash_index(string str);

//Choice selector menu inspired by my binaryt tree manager
int main_menu() {
    int choice = 0;
    //Engine loop
    while (true) {
        cout << "*** Hash Table Manager ***" << endl;
        cout << "[1] Print the first 100 entries" << endl << "[2] Search for a key" << endl << "[3] Remove a key" << endl << "[4] Modify a key" << endl << "[5] Exit" << endl;
        cout << "Choice --> ";
        cin >> choice;
        if (choice == 1 || choice == 2 || choice == 3 || choice == 4 || choice == 5) {
            return choice;
        }
        else {
            cout << "Choice must be an integer between 1 and 5, try again" << endl;
            cin.clear();
            cin.ignore(10000, '\n');
        }
    }
};

int main() {
    map<int, list<string>> hash_table;
    ifstream fin("lab-37-data-3.txt");

    //file open validation
    if (!fin.is_open()) {
        cerr << "Error: could not open the file." << endl;
        return 1;
    }
    
    string line;
    while (getline(fin, line)) {
        int idx = gen_hash_index(line);
        hash_table[idx].push_back(line);
    }

    int choice = 0;
    while (choice != 5) {
        choice = main_menu();
        switch (choice) {
            case 1: {
                cout << "Outputting first 100 entries: " << endl;
                int count = 0;
                for (auto entry : hash_table) {
                    if (count == 100) {
                        break; 
                    }
                     cout << "Hash index " << entry.first << ": ";
                    for (string code : entry.second) {
                        cout << code << " ";
                    }
                    cout << endl;
                    count++;
                }
                break;
            }
            case 2: {
                string target;
                cout << "Enter the code you would like to search for: ";
                cin >> target;
                int tgkey = gen_hash_index(target);
                auto it = hash_table.find(tgkey);
                bool found = false;
                if (it != hash_table.end()) {
                    for (string code : it-> second) {
                        if (code == target) {
                        found = true;
                        break;
                        }
                    }
                }
                if (found) {
                    cout << target << " found at hash index " << tgkey << endl;
                }
                else {
                    cout << target << " not found in the hash table." << endl;
                }
                break;
            }
            case 3: {
                break;
            }
            case 4: {
                break;
            }
            case 5: {
                cout << "Goodbye!" << endl;
                break;
            } 
            default: {
                cout << "Invalid input!" << endl;
                break;
            }
        }
    }

    
    return 0;
}

//This function iterates through a string str and returns the ascii sum of its characters
int gen_hash_index(string str) {
    int sum = 0;
    for (int i = 0; i < str.length(); i++) {
        int j = (int) str[i];
        sum += j;
    }
    return sum;
}
/* 
These targets are present in the dataset and can be used for testing:
536B9DFC93AF
1DA9D64D02A0
666D109AA22E
E1D2665B21EA
*/
