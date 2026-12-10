<div align="center">

# 🏨 HOTEL MANAGEMENT SYSTEM

### C++ Programming Internship | Project 03

![C++](https://img.shields.io/badge/C%2B%2B-17-blue?style=for-the-badge&logo=cplusplus)
![Status](https://img.shields.io/badge/Project-Completed-success?style=for-the-badge)
![Platform](https://img.shields.io/badge/Platform-Console-lightgrey?style=for-the-badge)

**A simple and efficient hotel room booking and management application built with C++.**

</div>

---

## 📌 Project Overview

The **Hotel Management System** is a console-based application developed as part of the VirtualWorks C++ Programming Internship.

It manages room availability, guest reservations, checkout operations and bill generation.

## ✨ Features

- 🏠 **Room Availability** – View available rooms and their prices.
- 📝 **Room Booking** – Reserve rooms with guest details.
- 🔒 **Double Booking Prevention** – Prevent duplicate reservations.
- 💰 **Bill Generation** – Calculate bills based on room price and nights.
- 🚪 **Checkout Management** – Release rooms after checkout.
- 📋 **Booking Records** – View all current bookings.
- 💾 **File Handling** – Store and retrieve records from text files.

## 🛠️ Tech Stack

| Technology | Purpose |
|:---|:---|
| C++17 | Core programming language |
| OOP | Classes and objects |
| Vectors | Store room and booking records |
| File Handling | Persistent data storage |
| Stringstream | Parse file records |

## 🚀 Getting Started

**Compile:**

```bash
g++ -std=c++17 -Wall hotel.cpp -o hotel
```

**Run on Windows:**

```bash
.\hotel.exe
```

## 🧪 Test Results

| Test | Result |
|:---|:---:|
| Initial free rooms | 15 |
| Initial bookings | 5 |
| Successful booking | Passed |
| Double booking prevention | Passed |
| Data persistence after restart | Passed |
| Checkout bill for Room 101 | ₹5,400 |
| Full-cycle testing | Passed |

## 📂 Project Structure

```text
Hotel Management/
├── hotel.cpp
├── rooms.txt
├── bookings.txt
└── README.md
```

## 👨‍💻 Developer

**Shiva Sinha**

VirtualWorks C++ Programming Internship  
Project 03 – Hotel Management System

---

<div align="center">

**Built with C++ | Learning by Building 🚀**

</div>
