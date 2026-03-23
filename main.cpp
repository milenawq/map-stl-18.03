#include <iostream>
#include <fstream>
#include <map>
#include <string>
using namespace std;


// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {
    // TIP Press <shortcut actionId="RenameElement"/> when your caret is at the <b>lang</b> variable name to see how CLion can help you rename it.
    auto lang = "C++";

    ifstream fin("in.txt");
    ofstream fout("out.txt");

    if (!fin) {
        cout << "Помилка!" << endl;
        return 1;
    }

    map<string, int> freq;
    string word;

    while (fin >> word) {
        freq[word]++;
    }

    cout << "Частотний словник: " << endl;
    for (auto it = freq.begin(); it != freq.end(); ++it) {
        cout << it->first << " : " << it->second << endl;
        fout << it->first << " : " << it->second << endl;
    }

    string mostFreq;
    int maxCount = 0;

    for (auto it = freq.begin(); it != freq.end(); ++it) {
        if (it->second > maxCount) {
            maxCount = it->second;
            mostFreq = it->first;
        }
    }

    cout << "Найчастіше слово: " << mostFreq << ", зустрічається разів: " << maxCount << endl;

    fout << "Найчастіше слово: " << mostFreq << ", зустрічається разів: " << maxCount << endl;

    fin.close();
    fout.close();


    return 0;
    // TIP See CLion help at <a href="https://www.jetbrains.com/help/clion/">jetbrains.com/help/clion/</a>. Also, you can try interactive lessons for CLion by selecting 'Help | Learn IDE Features' from the main menu.
}