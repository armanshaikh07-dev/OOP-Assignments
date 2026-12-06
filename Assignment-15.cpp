
#include <iostream>
#include <fstream>
using namespace std;

int main() {
    string message = "Welcome to C++ programming.";

    ofstream fout("notes.txt", ios::out);
    fout << message;
    fout.close();

    cout << "File created successfully.\n";

    ifstream fin("notes.txt", ios::in);

    string content;
    while (fin >> content) {
        cout << content << " ";
    }
    fin.close();

    ofstream fout2("notes.txt", ios::app);
    fout2 << " Keep learning programming.";
    fout2.close();

    cout << "\nFile updated successfully.";

    return 0;
}
