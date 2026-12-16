//  SmartBus Booking System - Bus Ticket Reservation (Console App)
//  Language : C++  |  Concepts: arrays, functions, pointers,
//             loops, switch, input validation
#include <iostream>
#include <string>
#include <limits>
using namespace std;
const int MAX = 50;
const int ROUTES = 5;
string companyRoutes[ROUTES] = {
    "Lahore-Islamabad",
    "Lahore-Karachi",
    "Lahore-Murree",
    "Lahore-Faisalabad",
    "Lahore-Multan"
};
int routePrice[ROUTES] = { 5000, 15000, 6000, 3000, 7000 };
int totalSeats[ROUTES] = { 40, 40, 30, 35, 35 };
int bookedSeats[ROUTES] = { 0, 0, 0, 0, 0 };

// Function Prototypes
bool login();
void showMenu();
void showRoutes();
int  getRouteIndex(const string& route);
int  readInt(const string& prompt);
string toLower(string s);
void addBooking(string names[], string destinations[], int seats[], int bill[], int* count);
void viewBookings(string names[], string destinations[], int seats[], int bill[], int count);
void searchBooking(string names[], string destinations[], int seats[], int bill[], int count);
void editBooking(string names[], string destinations[], int seats[], int bill[], int count);
void deleteBooking(string names[], string destinations[], int seats[], int bill[], int* count);

int main()
{
    if (!login())
    {
        cout << "\nToo many wrong attempts. Program closed.\n";
        return 0;
    }
    string customerNames[MAX];
    string travelDestinations[MAX];
    int seatBooked[MAX];
    int totalBill[MAX];
    int bookingCount = 0;
    int choice;
    char again;
    do
    {
        showMenu();
        choice = readInt("Enter your choice: ");
        switch (choice)
        {
        case 1:
            showRoutes();
            addBooking(customerNames, travelDestinations, seatBooked, totalBill, &bookingCount);
            break;
        case 2:
            viewBookings(customerNames, travelDestinations, seatBooked, totalBill, bookingCount);
            break;
        case 3:
            searchBooking(customerNames, travelDestinations, seatBooked, totalBill, bookingCount);
            break;
        case 4:
            showRoutes();
            editBooking(customerNames, travelDestinations, seatBooked, totalBill, bookingCount);
            break;
        case 5:
            deleteBooking(customerNames, travelDestinations, seatBooked, totalBill, &bookingCount);
            break;
        case 6:
            cout << "\nThank you for using SmartBus Booking System.\n";
            return 0;
        default:
            cout << "\nInvalid choice \n";
        }
        cout << "\nDo you want to continue? -------y/n------: ";
        cin >> again;
    } while (again == 'y' || again == 'Y');
    return 0;
}

int readInt(const string& prompt)
{
    int value;
    while (true)
    {
        cout << prompt;
        if (cin >> value)
        {
            cin.ignore(numeric_limits<streamsize>::max(), '\n'); // clear rest of line
            return value;
        }
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Please enter a valid number.\n";
    }
}

string toLower(string s)
{
    for (size_t i = 0; i < s.length(); i++)
        s[i] = (char)tolower((unsigned char)s[i]);
    return s;
}

bool login()
{
    const string USER = "admin123";
    const string PASS = "admin123";
    string username, password;
    int attempts = 0;
    while (attempts < 3)
    {
        cout << "\n-------Login System -------\n";
        cout << "Username: ";
        cin >> username;
        cout << "Password: ";
        cin >> password;
        if (username == USER && password == PASS)
        {
            cout << "\nLogin successful!\n";
            return true;
        }
        attempts++;
        cout << "\nWrong username or password. Attempts left: " << (3 - attempts) << "\n";
    }
    return false;
}

void showMenu()
{
    cout << "\n------------------------------------\n";
    cout << "       SmartBus Booking System\n";
    cout << "------------------------------------\n";
    cout << "1. Add New Booking\n";
    cout << "2. View All Bookings\n";
    cout << "3. Search Booking\n";
    cout << "4. Edit Booking\n";
    cout << "5. Delete Booking\n";
    cout << "6. Exit\n";
}

void showRoutes()
{
    cout << "\nAvailable Bus Routes:\n";
    for (int i = 0; i < ROUTES; i++)
    {
        cout << i + 1 << ". " << companyRoutes[i]
            << " | Price per seat: Rs." << routePrice[i]
            << " | Available seats: " << (totalSeats[i] - bookedSeats[i]) << endl;
    }
}

int getRouteIndex(const string& route)
{
    for (int i = 0; i < ROUTES; i++)
    {
        if (companyRoutes[i] == route)
            return i;
    }
    return -1;
}

void addBooking(string names[], string destinations[], int seats[], int bill[], int* count)
{
    if (*count >= MAX)
    {
        cout << "\nBooking limit reached \n";
        return;
    }
    string name;
    cout << "Enter customer name: ";
    getline(cin, name);
    if (name.empty())
    {
        cout << "\nName cannot be empty.\n";
        return;
    }
    int route = readInt("Enter route number (1-5): ") - 1;
    if (route < 0 || route >= ROUTES)
    {
        cout << "\nInvalid route number.\n";
        return;
    }
    int numSeats = readInt("Enter number of seats: ");
    if (numSeats <= 0)
    {
        cout << "\nInvalid number of seats!\n";
        return;
    }
    if (numSeats > totalSeats[route] - bookedSeats[route])
    {
        cout << "\nNot enough seats available for this route.\n";
        return;
    }

    names[*count] = name;
    destinations[*count] = companyRoutes[route];
    seats[*count] = numSeats;
    bill[*count] = numSeats * routePrice[route];
    bookedSeats[route] += numSeats;
    cout << "\nBooking successful! Total bill: Rs." << bill[*count] << endl;
    (*count)++;
}

void viewBookings(string names[], string destinations[], int seats[], int bill[], int count)
{
    if (count == 0)
    {
        cout << "\nNo bookings available.\n";
        return;
    }
    for (int i = 0; i < count; i++)
    {
        cout << "\n--- Booking " << i + 1 << " ---\n";
        cout << "Customer Name: " << names[i] << endl;
        cout << "Route: " << destinations[i] << endl;
        cout << "Seats Booked: " << seats[i] << endl;
        cout << "Total Bill: Rs." << bill[i] << endl;
    }
}

void searchBooking(string names[], string destinations[], int seats[], int bill[], int count)
{
    if (count == 0)
    {
        cout << "\nNo bookings to search.\n";
        return;
    }
    string searchName;
    cout << "Enter customer name to search: ";
    getline(cin, searchName);
    bool found = false;
    for (int i = 0; i < count; i++)
    {
        if (toLower(names[i]) == toLower(searchName))
        {
            cout << "\nBooking Found!\n";
            cout << "Customer Name: " << names[i] << endl;
            cout << "Route: " << destinations[i] << endl;
            cout << "Seats Booked: " << seats[i] << endl;
            cout << "Total Bill: Rs." << bill[i] << endl;
            found = true;
        }
    }
    if (!found)
        cout << "\nBooking not found.\n";
}

void editBooking(string names[], string destinations[], int seats[], int bill[], int count)
{
    if (count == 0)
    {
        cout << "\nNo bookings to edit.\n";
        return;
    }
    string searchName;
    cout << "Enter customer name to edit: ";
    getline(cin, searchName);
    int index = -1;
    for (int i = 0; i < count; i++)
    {
        if (toLower(names[i]) == toLower(searchName))
        {
            index = i;
            break;
        }
    }
    if (index == -1)
    {
        cout << "Booking not found.\n";
        return;
    }
    cout << "Editing booking for " << names[index] << endl;
    string newName;
    cout << "Enter new name: ";
    getline(cin, newName);
    if (newName.empty())
    {
        cout << "Name cannot be empty.\n";
        return;
    }
    int newRoute = readInt("Enter new route number (1-5): ") - 1;
    if (newRoute < 0 || newRoute >= ROUTES)
    {
        cout << "Route not available.\n";
        return;
    }
    int newSeats = readInt("Enter new number of seats: ");
    if (newSeats <= 0)
    {
        cout << "Invalid seats!\n";
        return;
    }
    int oldRoute = getRouteIndex(destinations[index]);
    bookedSeats[oldRoute] -= seats[index];
    if (newSeats > totalSeats[newRoute] - bookedSeats[newRoute])
    {
        bookedSeats[oldRoute] += seats[index];   // undo
        cout << "Not enough seats available on the new route.\n";
        return;
    }
    bookedSeats[newRoute] += newSeats;
    names[index] = newName;
    destinations[index] = companyRoutes[newRoute];
    seats[index] = newSeats;
    bill[index] = newSeats * routePrice[newRoute];

    cout << "Booking updated successfully \n";
}

void deleteBooking(string names[], string destinations[], int seats[], int bill[], int* count)
{
    if (*count == 0)
    {
        cout << "\nNo bookings to delete.\n";
        return;
    }
    string searchName;
    cout << "Enter customer name to delete: ";
    getline(cin, searchName);
    int index = -1;
    for (int i = 0; i < *count; i++)
    {
        if (toLower(names[i]) == toLower(searchName))
        {
            index = i;
            break;
        }
    }
    if (index == -1)
    {
        cout << "Booking not found.\n";
        return;
    }
    int routeIndex = getRouteIndex(destinations[index]);
    bookedSeats[routeIndex] -= seats[index];
    for (int i = index; i < *count - 1; i++)
    {
        names[i] = names[i + 1];
        destinations[i] = destinations[i + 1];
        seats[i] = seats[i + 1];
        bill[i] = bill[i + 1];
    }
    (*count)--;
    cout << "Booking deleted successfully \n";
}