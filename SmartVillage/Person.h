#pragma once
#include <iostream>
using namespace std;
#include "Business.h"
#include"Event.h"

class Person {
protected:
    int id;
    string name;

public:
    Person(int id, const string& name);
    virtual ~Person();

    virtual void logIn();
    virtual void logOut();

    string getName() const;
};

class Resident : public Person {
public:
    Resident(int id, const string& name);

    void submitReport(const string& report);
    void rateObject(const string& objectName, int rating);
};

class Tourist : public Person {
public:
    Tourist(int id, const string& name);

    void searchByCategory(const string& category);
    void rateAttraction(const string& attraction, int rating);
};

class Administrator : public Person {
public:
    Administrator(int id, const string& name);

    void viewBusinesses();
    void viewEvents();
    void viewReports();
    void viewRatings();

    void deleteBusiness(int businessID);
};