#pragma once
#include<iostream>
using namespace std;

class Business {
private:
    int businessID;
    string name;
    string category;
    string address;

public:
    Business(int businessID = 0, string name = "", string category = "", string address = "");

    void addBusiness();

    string getName() const;
};