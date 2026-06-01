#include "Business.h"
#include <iostream>
#include<fstream>
using namespace std;

Business::Business(int businessID, string name, string category, string address) : businessID(businessID), name(name), category(category), address(address) {}

void Business::addBusiness() {
    ofstream file("Business.txt.txt",ios::app);

    if (!file.is_open())
    {
        cout << "Error: Cannot open Business.txt!" << endl;
        return;
    }

    file << businessID << "; " << name << "; " << category << "; " << address << endl;

    file.close();

    cout << "Business saved.\n";
}

string Business::getName() const {
    return name;
}