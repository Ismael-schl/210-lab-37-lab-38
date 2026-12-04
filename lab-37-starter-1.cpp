//Lab 37 | COMSC 210 | Ismael Hadi
#include <iostream>
#include <string>
#include <fstream>
#include <map>
#include <list>

using namespace std;

int gen_hash_index(string str);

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

    //for loop to output the first 100 map entries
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
