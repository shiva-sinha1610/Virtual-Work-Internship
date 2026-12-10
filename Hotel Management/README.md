🏨 Hotel Management System

A console-based Hotel Management System developed in C++ as part of my VirtualWorks C++ Programming Internship – Project 03.

The application helps manage hotel room availability, guest bookings, check-ins, check-outs, and billing using file handling for data storage.

📌 Project Overview

This project is designed to perform basic hotel management operations through a menu-driven interface.

It uses C++ structures, classes, vectors, file handling, and functions to manage room and booking information.

✨ Features

- Show Free Rooms: Display all available hotel rooms with their type and price.
- Book a Room: Enter guest details and reserve an available room.
- Prevent Double Booking: Prevent booking a room that is already occupied.
- Check Out: Generate the bill based on the room price and number of nights.
- List Bookings: Display all current guest bookings.
- File Handling: Store and retrieve room and booking information using text files.
- Data Persistence: Save updated information after every successful booking and checkout.

🛠️ Technologies Used

- Language: C++
- Standard: C++17
- Compiler: GCC (g++)
- Editor: Visual Studio Code
- Storage: Text files ("rooms.txt", "bookings.txt")

📂 Project Structure

Hotel-Management-System/
│
├── hotel.cpp
├── rooms.txt
├── bookings.txt
└── README.md

🚀 How to Run

1. Clone the repository

git clone YOUR_REPOSITORY_URL

2. Open the project folder

cd Hotel-Management-System

3. Compile the program

g++ -std=c++17 -Wall hotel.cpp -o hotel

4. Run the application

Windows:

.\hotel.exe

Linux:

./hotel

Keep "rooms.txt" and "bookings.txt" in the same working directory as the executable.

🖥️ Application Menu

===== HOTEL MANAGEMENT =====

1. Show Free Rooms
2. Book a Room
3. Check Out and Generate Bill
4. List Bookings
5. Exit

Enter your choice:

🧪 Testing

The application was tested using the provided project test cases.

Test Case| Expected Result
Initial room availability| 15 free rooms
Initial booking list| 5 bookings
Book Room 101| Successful booking
Book Room 101 again| Booking refused
Restart application| Booking data preserved
Checkout Room 101| Bill: ₹5,400
After checkout| 15 free rooms

Additional checks included invalid room numbers and invalid night values.

📚 C++ Concepts Used

- Structures ("struct")
- Classes and Objects
- Encapsulation
- Vectors
- Functions
- Loops and Conditional Statements
- File Handling ("ifstream", "ofstream")
- String Streams ("stringstream")
- String Conversion ("stoi", "stod")
- Exception Handling ("try-catch")
- Vector Operations ("push_back", "erase", "clear")

🎯 Learning Outcomes

Through this project, I practised:

- Applying object-oriented programming concepts.
- Managing collections of objects using vectors.
- Reading and writing structured data using text files.
- Implementing room booking and checkout logic.
- Maintaining data consistency across application restarts.

👨‍💻 Author

Shiva Sinha

C++ Programming Internship Project – 03
VirtualWorks

---

Built as part of my journey toward improving C++ programming and problem-solving skills.
