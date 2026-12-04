//Lab 37 | COMSC 210 | Ismael Hadi
#include <iostream>
#include <string>
using namespace std;

int sum_ascii(string str);

int main() {
    cout << "The ascii sum of apple should be 530 and is: " << sum_ascii("apple");
    return 0;
}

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
