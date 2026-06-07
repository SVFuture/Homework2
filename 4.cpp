#include <iostream>
#include <fstream>
#include <cstring>

using namespace std;

int main() {
    ifstream fin("input.txt");
    ofstream fout("output.txt");

    char lines[100][256];
    int n = 0;
    int lastNoSpace = -1;

    while (fin.getline(lines[n], 256)) {
        bool hasSpace = false;

        for (int i = 0; lines[n][i] != '\0'; i++) {
            if (lines[n][i] == ' ') {
                hasSpace = true;
                break;
            }
        }

        if (!hasSpace) {
            lastNoSpace = n;
        }

        n++;
    }

    for (int i = 0; i < n; i++) {
        fout << lines[i] << endl;

        if (i == lastNoSpace) {
            fout << "------------" << endl;
        }
    }

    if (lastNoSpace == -1) {
        fout << "------------" << endl;
    }

    fin.close();
    fout.close();

    return 0;
}