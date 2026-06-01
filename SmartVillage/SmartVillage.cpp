#include <iostream>
#include<string>
#include<fstream>
#include "Person.h"
#include"Business.h"
#include"Event.h"

using namespace std;

int main()
{
    int choice;

    cout << "SMART VILLAGE\n";
    cout << "Chose a number between 1 and 5.\n";
    cout << "1. Resident\n";
    cout << "2. Tourist\n";
    cout << "3. Administrator\n";
    cout << "4. Business\n";
    cout << "5. Event\n";
    cout << "Choice: ";

    cin >> choice;
    cin.ignore();

    switch (choice)
    {
    case 1:
    {
        int id;
        string name;
        string report;
        string objectName;
        int rating;

        cout << "ID: ";
        cin >> id;
        cin.ignore();

        cout << "Name: ";
        getline(cin, name);

        Resident resident(id, name);

        resident.logIn();

        cout << "Enter signal: ";
        getline(cin, report);

        resident.submitReport(report);

        cout << "Object for rating: ";
        getline(cin, objectName);

        cout << "Rating (1-5): ";
        cin >> rating;

        resident.rateObject(objectName, rating);

        resident.logOut();
        break;
    }

    case 2:
    {
        int id;
        string name;
        string category;
        string attraction;
        int rating;

        cout << "ID: ";
        cin >> id;
        cin.ignore();

        cout << "Name: ";
        getline(cin, name);

        Tourist tourist(id, name);

        tourist.logIn();

        cout << "Category: ";
        getline(cin, category);

        tourist.searchByCategory(category);

        cout << "Attraction: ";
        getline(cin, attraction);

        cout << "Rating (1-5): ";
        cin >> rating;

        tourist.rateAttraction(attraction, rating);

        tourist.logOut();

        break;
    }

    case 3:
    {
        int id;
        string name;

        cout << "Admin ID: ";
        cin >> id;
        cin.ignore();

        cout << "Admin Name: ";
        getline(cin, name);

        Administrator admin(id, name);

        admin.logIn();

        int adminChoice;

        cout << "\n1. View all information " << endl;
        cout << "2. Delete Businesses" << endl;

        cout << "Choice: ";
        cin >> adminChoice;

        switch (adminChoice)
        {
            case 1:
            {
                admin.viewBusinesses();
                admin.viewEvents();
                admin.viewReports();
                admin.viewRatings();
                break;
            }

            case 2:
            {
                int businessId;

                cout << "Enter business ID: ";
                cin >> businessId;

                admin.deleteBusiness(businessId);
                break;
            }
            default:
            {
                cout << "Invalid choice!" << endl;
                break;
            }
        }

        admin.logOut();

        break;
    }

    case 4:
    {
        int businessID;
        string name;
        string category;
        string address;

        cout << "Business ID: ";
        cin >> businessID;
        cin.ignore();
        
        cout << "Business name: ";
        getline(cin, name);

        cout << "Category: ";
        getline(cin, category);

        cout << "Address: ";
        getline(cin, address);

        Business business(businessID, name, category, address);

        business.addBusiness();

        break;
    }

    case 5:
    {
        string title;
        string date;
        string description;

        cout << "Title: ";
        getline(cin, title);

        cout << "Date: ";
        getline(cin, date);

        cout << "Description: ";
        getline(cin, description);

        Event event(title, date, description);

        event.createEvent();

        break;
    }

    default:
        cout << "Invalid choice!\n";
    }

    return 0;
}