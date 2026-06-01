#include "Person.h"
#include <iostream>
#include<string>
#include<fstream>
#include <cstdio>
#include <sstream>
using namespace std;

Person::Person(int id, const string& name) : id(id), name(name) {
}

Person::~Person() {}

void Person::logIn() {
    cout << name << " logged in.\n";
}

void Person::logOut() {
    cout << name << " logged out.\n";
}

string Person::getName() const {
    return name;
}

//-------------------------------->

Resident::Resident(int id, const string& name) : Person(id, name) {}

void Resident::submitReport(const string& report) {

    ofstream file("Reports.txt", ios::app);

    if (!file.is_open())
    {
        cout << "Error: Cannot open Рeports.txt!" << endl;
        return;
    }

    file << getName() << " : " << report << endl;

    file.close();

    cout << "Signal submitted successfully.\n";
}

void Resident::rateObject(const string& objectName, int rating) {
    ofstream file("Ratings.txt", ios::app);

    if (!file.is_open())
    {
        cout << "Error: Cannot open Raitings.txt!" << endl;
        return;
    }

    file << "Resident " << getName() << " rated " << objectName << " with " << rating << "/5" << endl;

    file.close();

    cout << "Rating saved.\n";
}

//------------------------------------------->

Tourist::Tourist(int id, const string& name) : Person(id, name) {}

void Tourist::searchByCategory(const string& category) {
    ifstream file("Business.txt.txt");

    if (!file.is_open())
    {
        std::cout << "Error: Cannot open Business.txt!" << endl;
        return;
    }

    string line;
    bool found = false;

    cout << "\nBusinesses in category: " << category << "\n\n";

    while (getline(file, line))
    {
        stringstream ss(line);

        string id;
        string name;
        string businessCategory;
        string address;

        getline(ss, id, ';');
        getline(ss, name, ';');
        getline(ss, businessCategory, ';');
        getline(ss, address);

        if (businessCategory == category)
        {
            found = true;

            cout << "Name: " << name << endl;
            cout << "Address: " << address << endl;
            cout << "------------------" << endl;
        }
    }

    if (!found)
    {
        cout << "No businesses found in this category." << endl;
    }

    file.close();
}

void Tourist::rateAttraction(const string& attraction, int rating) {
    ofstream file("Ratings.txt", ios::app);

    if (!file.is_open())
    {
        cout << "Error: Cannot open Raitings.txt!" << endl;
        return;
    }

    file << "Tourist " << getName() << " rated " << attraction << " with " << rating << "/5" << endl;

    file.close();

    cout << "Rating saved.\n";
}

//---------------------------------------------->

Administrator::Administrator(int id, const string& name) : Person(id, name) {}

void Administrator::viewBusinesses() {
    ifstream file("Business.txt.txt");
    if (!file.is_open())
    {
        cout << "Error: Cannot open Business.txt!" << endl;
        return;
    }

    string line;

    cout << "\nBUSINESSES: \n";

    while (getline(file, line))
        cout << line << endl;

    file.close();
}

void Administrator::viewEvents() {
    ifstream file("Events.txt");
    if (!file.is_open())
    {
        cout << "Error: Cannot open Events.txt!" << endl;
        return;
    }
    string line;

    cout << "\nEVENTS: \n";

    while (getline(file, line))
        cout << line << endl;

    file.close();
}

void Administrator::viewReports() {
    ifstream file("Reports.txt");
    if (!file.is_open())
    {
        cout << "Error: Cannot open Reports.txt!" << endl;
        return;
    }
    string line;

    cout << "\nREPORTS: \n";

    while (getline(file, line))
        cout << line << endl;

    file.close();
}

void Administrator::viewRatings() {
    ifstream file("Ratings.txt");
    if (!file.is_open())
    {
        cout << "Error: Cannot open Raitings.txt!" << endl;
        return;
    }

    string line;

    cout << "\nRATINGS: \n";

    while (getline(file, line))
        cout << line << endl;

    file.close();
}

void Administrator::deleteBusiness(int businessID) {
    ifstream file("Business.txt.txt");

    if (!file)
    {
        cout << "Error: Cannot open Business.txt!" << endl;
        return;
    }

    ofstream temp("temp.txt");

    string line;
    bool found = false;

    while (getline(file, line))
    {
        stringstream ss(line);

        string idStr;
        getline(ss, idStr, ';');

        int currentId = stoi(idStr); // превръща string в int

        if (currentId == businessID)
        {
            found = true;
            continue;
        }

        temp << line << endl;
    }

    file.close();
    temp.close();

    remove("Business.txt.txt");
    rename("temp.txt", "Business.txt.txt");

    if (found)
        cout << "Business deleted successfully." << endl;
    else
        cout << "Business with ID " << businessID << " not found." << endl;
}