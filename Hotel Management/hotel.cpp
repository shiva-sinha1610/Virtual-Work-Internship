#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include <vector>
#include <limits>

using namespace std;

// ================= ROOM STRUCTURE =================

struct Room
{
    int number = 0;
    string type;
    double pricePerNight = 0;
    bool booked = false;
};

// ================= BOOKING STRUCTURE =================

struct Booking
{
    string guestName;
    string phone;
    int roomNumber = 0;
    string checkIn;
    int nights = 0;
};

// ================= HOTEL CLASS =================

class Hotel
{
public:

    bool load(const string& roomsFile,
              const string& bookingsFile);

    bool save(const string& roomsFile,
              const string& bookingsFile) const;

    void showFreeRooms() const;
    void bookRoom();
    void checkOut();
    void listBookings() const;

private:

    vector<Room> rooms;
    vector<Booking> bookings;
};


// ================= LOAD FUNCTION =================

bool Hotel::load(const string& roomsFile,
                 const string& bookingsFile)
{
    rooms.clear();
    bookings.clear();

    // Load rooms
    ifstream file(roomsFile);

    if (file.is_open())
    {
        string line;

        while (getline(file, line))
        {
            if (line.empty())
                continue;

            try
            {
                stringstream ss(line);

                string number, type, price, status;

                if (!getline(ss, number, ',') ||
                    !getline(ss, type, ',') ||
                    !getline(ss, price, ',') ||
                    !getline(ss, status))
                    continue;

                Room r;

                r.number = stoi(number);
                r.type = type;
                r.pricePerNight = stod(price);
                r.booked = (status == "booked");

                rooms.push_back(r);
            }
            catch (...)
            {
                continue;
            }
        }

        file.close();
    }

    // Load bookings
    ifstream file2(bookingsFile);

    if (file2.is_open())
    {
        string line;

        while (getline(file2, line))
        {
            if (line.empty())
                continue;

            try
            {
                stringstream ss(line);

                string room, guest, phone, date, nights;

                if (!getline(ss, room, ',') ||
                    !getline(ss, guest, ',') ||
                    !getline(ss, phone, ',') ||
                    !getline(ss, date, ',') ||
                    !getline(ss, nights))
                    continue;

                Booking b;

                b.roomNumber = stoi(room);
                b.guestName = guest;
                b.phone = phone;
                b.checkIn = date;
                b.nights = stoi(nights);

                if (b.nights < 1)
                    continue;

                bookings.push_back(b);
            }
            catch (...)
            {
                continue;
            }
        }

        file2.close();
    }

    return true;
}


// ================= SAVE FUNCTION =================

bool Hotel::save(const string& roomsFile,
                 const string& bookingsFile) const
{
    ofstream file(roomsFile);

    if (!file.is_open())
        return false;

    for (int i = 0; i < rooms.size(); i++)
    {
        file << rooms[i].number << ","
             << rooms[i].type << ","
             << rooms[i].pricePerNight << ","
             << (rooms[i].booked ? "booked" : "free")
             << endl;
    }

    file.close();

    ofstream file2(bookingsFile);

    if (!file2.is_open())
        return false;

    for (int i = 0; i < bookings.size(); i++)
    {
        file2 << bookings[i].roomNumber << ","
              << bookings[i].guestName << ","
              << bookings[i].phone << ","
              << bookings[i].checkIn << ","
              << bookings[i].nights
              << endl;
    }

    file2.close();

    return true;
}


// ================= SHOW FREE ROOMS =================

void Hotel::showFreeRooms() const
{
    bool found = false;

    for (int i = 0; i < rooms.size(); i++)
    {
        if (rooms[i].booked == false)
        {
            found = true;

            cout << "\nRoom Number: " << rooms[i].number << endl;
            cout << "Room Type: " << rooms[i].type << endl;
            cout << "Price Per Night: Rs. "
                 << rooms[i].pricePerNight << endl;

            cout << "--------------------------\n";
        }
    }

    if (!found)
    {
        cout << "No free rooms available!\n";
    }
}


// ================= BOOK ROOM =================

void Hotel::bookRoom()
{
    int roomNumber, nights;

    string guestName, phone, checkIn;

    cout << "\nEnter room number: ";
    if (!(cin >> roomNumber))
    {
        cout << "Invalid room number!\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        return;
    }

    int index = -1;

    // Find room
    for (int i = 0; i < rooms.size(); i++)
    {
        if (rooms[i].number == roomNumber)
        {
            index = i;
            break;
        }
    }

    if (index == -1)
    {
        cout << "Room does not exist!\n";
        return;
    }

    // Check availability
    if (rooms[index].booked)
    {
        cout << "Room is already booked!\n";
        return;
    }

    cout << "Enter guest name: ";
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    getline(cin, guestName);

    cout << "Enter phone number: ";
    cin >> phone;

    cout << "Enter check-in date (YYYY-MM-DD): ";
    cin >> checkIn;

    cout << "Enter number of nights: ";

    if (!(cin >> nights))
    {
        cout << "Invalid number of nights!\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        return;
    }

    if (nights < 1)
    {
        cout << "Invalid number of nights!\n";
        return;
    }

    // Create booking
    Booking b;

    b.guestName = guestName;
    b.phone = phone;
    b.roomNumber = roomNumber;
    b.checkIn = checkIn;
    b.nights = nights;

    bookings.push_back(b);

    rooms[index].booked = true;

    // Save files
    if (save("rooms.txt", "bookings.txt"))
    {
        cout << "\nRoom booked successfully!\n";
    }
    else
    {
        cout << "Error saving files!\n";
    }
}


// ================= CHECK OUT =================

void Hotel::checkOut()
{
    int roomNumber;

    cout << "\nEnter room number: ";

    if (!(cin >> roomNumber))
    {
        cout << "Invalid room number!\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        return;
    }

    int index = -1;

    // Find booking
    for (int i = 0; i < bookings.size(); i++)
    {
        if (bookings[i].roomNumber == roomNumber)
        {
            index = i;
            break;
        }
    }

    if (index == -1)
    {
        cout << "Booking not found!\n";
        return;
    }

    // Find room and calculate bill
    int roomIndex = -1;

    for (int i = 0; i < rooms.size(); i++)
    {
        if (rooms[i].number == roomNumber)
        {
            roomIndex = i;
            break;
        }
    }

    if (roomIndex == -1)
    {
        cout << "Room not found!\n";
        return;
    }

    double bill = rooms[roomIndex].pricePerNight
                  * bookings[index].nights;

    cout << "\nGuest: " << bookings[index].guestName << endl;
    cout << "Room Number: " << roomNumber << endl;
    cout << "Nights: " << bookings[index].nights << endl;
    cout << "Total Bill: Rs. " << bill << endl;

    // Free room
    rooms[roomIndex].booked = false;

    // Remove booking
    bookings.erase(bookings.begin() + index);

    // Save files
    if (save("rooms.txt", "bookings.txt"))
    {
        cout << "Checkout successful!\n";
    }
    else
    {
        cout << "Error saving files!\n";
    }
}


// ================= LIST BOOKINGS =================

void Hotel::listBookings() const
{
    if (bookings.empty())
    {
        cout << "No bookings available!\n";
        return;
    }

    for (int i = 0; i < bookings.size(); i++)
    {
        cout << "\nRoom Number: "
             << bookings[i].roomNumber << endl;

        cout << "Guest Name: "
             << bookings[i].guestName << endl;

        cout << "Phone: "
             << bookings[i].phone << endl;

        cout << "Check-in: "
             << bookings[i].checkIn << endl;

        cout << "Nights: "
             << bookings[i].nights << endl;

        cout << "--------------------------\n";
    }
}


// ================= MAIN FUNCTION =================

int main()
{
    Hotel hotel;

    if (!hotel.load("rooms.txt", "bookings.txt"))
    {
        cout << "Error loading files!\n";
        return 1;
    }

    int choice;

    do
    {
        cout << "\n===== HOTEL MANAGEMENT =====\n";
        cout << "1. Show Free Rooms\n";
        cout << "2. Book a Room\n";
        cout << "3. Check Out and Generate Bill\n";
        cout << "4. List Bookings\n";
        cout << "5. Exit\n";

        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                hotel.showFreeRooms();
                break;

            case 2:
                hotel.bookRoom();
                break;

            case 3:
                hotel.checkOut();
                break;

            case 4:
                hotel.listBookings();
                break;

            case 5:
                cout << "Thank you!\n";
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while (choice != 5);

    return 0;
}