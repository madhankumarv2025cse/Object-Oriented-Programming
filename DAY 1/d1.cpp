#include <iostream>
using namespace std;

int main() {
    int col1 = 0;
    int col2 = 10;
    int col3 = 20;
    int i = 1;

    while (i <= 4) {
        cout << col1 << "   " << col2 << "   " << col3 << endl;

        col1 = col1 + (i == 1 ? 19 : (i == 2 ? 18 : 17));
        col2 = col2 + 1;
        col3 = col3 - 1;

        i++;
    }

    return 0;
}
