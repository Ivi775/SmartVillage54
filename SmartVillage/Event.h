#pragma once
#include<iostream>
using namespace std;

class Event {
private:
    string title;
    string date;
    string description;

public:
    Event(string title = "", string date = "", string description = "");

    void createEvent();
    
    string getTitle() const;
};