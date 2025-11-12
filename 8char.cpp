#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <cstring>
using namespace std;

bool hasPair_c(const char* s) {
    return strstr(s, "no") != nullptr || strstr(s, "on") != nullptr;
}

void replaceNo_c(const char* s, char* result) {
    int i = 0, j = 0;
    while (s[i] != '\0') {
        if (s[i] == 'n' && s[i + 1] == 'o') {
            result[j++] = '*';
            result[j++] = '*';
            result[j++] = '*';
            i += 2;
        }
        else {
            result[j++] = s[i++];
        }
    }
    result[j] = '\0';
}


int main() {
    char s[100], res[300];
    cin.getline(s, 100);

    cout << hasPair_c(s) << endl;
    replaceNo_c(s, res);
    cout << res;
}

