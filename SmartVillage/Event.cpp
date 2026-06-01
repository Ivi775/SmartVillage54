#include<iostream>
#include<fstream>
#include"Event.h"
using namespace std;

Event::Event(string title, string date, string description) : title(title), date(date), description(description) {}

void Event::createEvent() {
    ofstream file("Events.txt", ios::app);

    if (!file.is_open()) {
        cout << "Error: Cannot open Events.txt!" << endl;
        return;
    }

    file << title << "; " << date << "; " << description << endl;

    file.close();

    cout << "Event saved.\n";
}

string Event::getTitle() const {
    return title;
}