#include <iostream>
#include <fstream>

using namespace std;

int main() {
    ifstream fin("input.txt");
    ofstream fout("output.txt");

    char line[256];

    while (fin.getline(line, 256)) {
        fout << line << endl;
    }

    fin.close();
    fout.close();

    return 0;
}