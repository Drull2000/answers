#include <iostream>
#include <fstream>
#include <vector>
#include <string>
#include <ctime>
#include <cstdlib>
using namespace std;

int main() {
    string path = "C:\\Users\\Skal_bj45\\Desktop\\questions.txt";
    string outPath = "C:\\Users\\Skal_bj45\\Desktop\\random_questions.txt";

    ifstream fin(path.c_str());
    if (!fin.is_open()) {
        cout << "ne ydalos' otkrit' fail: " << path << endl;
        return 1;
    }

    vector<string> questions;
    string line;
    while (getline(fin, line)) {
        if (!line.empty()) questions.push_back(line);
    }
    fin.close();

    if (questions.size() < 20) {
        cout << "v faile menche chem 20 voprosov!" << endl;
        return 1;
    }

    ofstream fout(outPath.c_str());
    if (!fout.is_open()) {
        cout << "ne ydalos nauti fail: " << outPath << endl;
        return 1;
    }

    srand((unsigned)time(0));
    vector<int> usedIndexes;

    for (int i = 0; i < 20; ) {
        int index = rand() % questions.size();
        bool used = false;
        for (int j = 0; j < usedIndexes.size(); ++j)
            if (usedIndexes[j] == index) used = true;

        if (!used) {
            usedIndexes.push_back(index);
            fout << i + 1 << ". " << questions[index] << "\n";
            fout << "   Answer: (tyt otvet)\n\n";
            ++i;
        }
    }

    fout.close();
    cout << " 20 voprosov zapisani v txt fail: " << outPath << endl;
    return 0;
}
