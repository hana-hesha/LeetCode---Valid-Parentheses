#include <iostream>
using namespace std;

bool isValid(string s) {
    int round = 0, square = 0, curly = 0;

    for (char c : s) {
        if (c == '(') round++;
        else if (c == ')') {
            if (round == 0) return false;
            round--;
        }
        else if (c == '[') square++;
        else if (c == ']') {
            if (square == 0) return false;
            square--;
        }
        else if (c == '{') curly++;
        else if (c == '}') {
            if (curly == 0) return false;
            curly--;
        }
    }

    return (round == 0 && square == 0 && curly == 0);
}

int main() {
    string s = "([])";
    cout << (isValid(s) ? "true" : "false");
}
