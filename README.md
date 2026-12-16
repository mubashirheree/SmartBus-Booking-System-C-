# 🚌 SmartBus Booking System

A console-based **Bus Ticket Booking System** developed in C++ as a first-semester Programming Fundamentals project at **Air University – Kamra Campus**.
The system provides a simple menu-driven interface for managing intercity bus reservations, tracking seat availability, calculating fares, and handling customer bookings across five different routes.

## ✨ Key Features
- 🔐 **Secure Login:** Username and password authentication with a maximum of 3 attempts.
- 🛣️ **Multiple Routes:** Supports 5 intercity bus routes with different ticket prices and seat capacities.
- ➕ **Add Booking:** Create customer reservations with automatic fare calculation.
- 📋 **View Bookings:** Display all existing customer reservations.
- 🔍 **Search Booking:** Find reservations by customer name (case-insensitive).
- ✏️ **Edit Booking:** Update customer names, routes, and seat quantities with automatic seat reallocation.
- 🗑️ **Delete Booking:** Remove reservations and automatically restore available seats.
- ✅ **Input Validation:** Handles invalid inputs, empty names, incorrect values, and prevents overbooking.

## 🛣️ Available Bus Routes
| # | Route | Price per Seat | Seat Capacity |
| 1 | Lahore – Islamabad | Rs. 5,000 | 40 |
| 2 | Lahore – Karachi | Rs. 15,000 | 40 |
| 3 | Lahore – Murree | Rs. 6,000 | 30 |
| 4 | Lahore – Faisalabad | Rs. 3,000 | 35 |
| 5 | Lahore – Multan | Rs. 7,000 | 35 |

## 🧠 Programming Concepts Used
- **Arrays:** Parallel arrays for storing booking information.
- **Functions:** Modular programming and function prototypes.
- **Pointers:** Understanding memory addresses and pointer operations.
- **Pass by Reference:** Updating values through function parameters.
- **Loops & Conditions:** Repetition, decision-making, and menu navigation.
- **Switch Statements:** Handling different menu operations.
- **String Handling:** Using `getline()` and case conversion for customer names.
- **Input Validation:** Handling invalid input and preventing incorrect bookings.

## ⚙️ Requirements
- C++ Compiler (GCC/G++)
- Visual Studio Code or any C++ IDE
- Windows, Linux, or macOS
- 
## ▶️ How to Run
### 1. Clone the Repository
```bash
git clone (https://github.com/mubashirheree/SmartBus-Booking-System-C-.git)
```
### 2. Open the Project Folder
Open the cloned project folder in Visual Studio Code.
### 3. Open the Source File
Open `pf.cpp` in Visual Studio Code.
### 4. Compile the Program
Open the integrated terminal in VS Code (`Ctrl + ``) and run:
```bash
g++ pf.cpp -o smartbus
```
### 5. Run the Program
**On Windows:**
```bash
smartbus.exe
```
**On Linux/macOS:**
```bash
./smartbus
```
## 🔑 Demo Login Credentials
| Field | Credentials |
| Username | admin123 |
| Password | admin123 |
*Note: These are demonstration credentials for accessing the application.*

## 📸 Project Screenshots
### 🔐 Login System
![Login Screen](login.png)
### ➕ Add Booking
![Add Booking](add%20booking.png)
### 📋 View All Bookings
![View Booking](view%20booking.png)
### 🔍 Search Booking
![Search Booking](search%20booking.png)
### ✏️ Edit Booking
![Edit Booking](edit%20booking.png)
### 📋 View Booking After Update
![Updated Booking](view%20booking%20after%20update.png)
### 🗑️ Delete Booking
![Delete Booking](delete%20booking.png)
## 🚀 Future Improvements
- 💾 File handling for permanent booking storage.
- 💺 Individual seat selection with seat numbers.
- 🧩 Object-Oriented Programming (OOP) implementation.
- 📅 Travel date and time management.
- 🖥️ Graphical User Interface (GUI).

## 👨‍💻 Author
**Mubashir Riaz**
Software Engineering Student  
**Air University – Kamra Campus**
**Project:** Programming Fundamentals (1st Semester)

---
⭐ If you find this project useful, consider giving the repository a star!
