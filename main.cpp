#include <iostream>
#include <fstream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    srand(time(0));
    for (int f = 1; f <= 3; f++) {
        string name = "file" + to_string(f) + ".txt";
        ofstream out(name);
        for (int i = 0; i < 10; i++) {
            out << (rand() % 10 + 1);
            if (i < 9) out << " ";
        }
        out << endl;
        out.close();
    }
    cout << "Files created!" << endl;
    return 0;
}