
#include <iostream>
#include <fstream>
using namespace std;

int main() {
    string product = "Laptop";
    int productid = 101;
    float price = 55000;

    ofstream fout("product.txt", ios::out);

    fout << product << endl;
    fout << productid << endl;
    fout << price << endl;

    fout.close();

    cout << "Product details saved successfully.\n";

    ifstream fin("product.txt", ios::in);

    fin >> product >> productid >> price;

    cout << "\nProduct Details\n";
    cout << "Product Name: " << product << endl;
    cout << "Product ID: " << productid << endl;
    cout << "Price: " << price << endl;

    fin.close();

    return 0;
}
