#include <iostream>
#include <string> 
using namespace std;

class animal { 
public:
    string species;

    void show() {  
        cout << "ANIMAL SPECIES : " << species << endl;
    }
};

class dog : public animal {
public:
    string d_breed;
    string d_color;
    string d_weight;

    void details_dog() {  
        cout << "----- DOG DETAILS -----" << endl;
        show();
        cout << "DOG BREED : " << d_breed << endl;
        cout << "DOG COLOUR : " << d_color << endl;
        cout << "DOG WEIGHT : " << d_weight << endl;
        cout << endl;
    }
};

class cat : public animal {
public:
    string c_breed;
    string c_color;
    string c_weight;

    void details_cat() { 
        cout << "----- CAT DETAILS -----" << endl;
        show(); 
        cout << "CAT BREED : " << c_breed << endl;
        cout << "CAT COLOR : " << c_color << endl;
        cout << "CAT WEIGHT : " << c_weight << endl;
        cout << endl;
    }
};

class horse : public animal {
public:
    string h_breed;
    string h_color;
    string h_weight;

    void details_horse() { 
        cout << "----- HORSE DETAILS -----" << endl;
        show();
        cout << "HORSE BREED : " << h_breed << endl;
        cout << "HORSE COLOR : " << h_color << endl;
        cout << "HORSE WEIGHT : " << h_weight << endl;
        cout << endl;
    }
};

int main() {
    dog d1;
    cat c1;
    horse h1;
    
    d1.species = "Canine";
    d1.d_breed = "Labrador";
    d1.d_color = "GOLDEN";
    d1.d_weight = "30kg";
    
    c1.species = "Feline";
    c1.c_breed = "Persian";
    c1.c_color = "WHITE";
    c1.c_weight = "5kg";
    
    h1.species = "Equine";
    h1.h_breed = "Marwari";
    h1.h_color = "BROWN";
    h1.h_weight = "450kg";
    
    d1.details_dog();
    c1.details_cat();
    h1.details_horse();

    return 0;
}
