//Lab 37 | COMSC 210 | Ismael Hadi
#include <iostream>
#include <string>
#include <fstream>
#include <map>
#include <list>

using namespace std;

int sum_ascii(string str);

int main() {
    map<int, list<string>> hash_table;
    ifstream fin("lab-37-data-3.txt");

    //file open validation
    if (!fin.is_open()) {
        cerr << "Error: could not open the file." << endl;
        return 1;
    }
    
    string line;
    int sum = 0;
    while (getline(fin, line)) {
        sum += sum_ascii(line);
    }


    cout << "The ascii sum of the file strings is: " << sum;
    return 0;
}

//This function iterates through a string str and returns the ascii sum of its characters
int sum_ascii(string str) {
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
