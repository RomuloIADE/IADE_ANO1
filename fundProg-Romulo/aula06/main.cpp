#include <windows.h>
#include <iostream>

using namespace std;

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    for (int i =  1; i <= 10; i++) {
        cout << i << " " ;
    }

    for (int i = 10; i > 0; i--) {
        cout << i << " " ;
    }
    return 0;
}