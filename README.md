# ✈️ Airlines Tickets System

A desktop airline reservation system developed using **C++ and Qt**, simulating a real-world airline booking system similar to EgyptAir.

---

## 📌 Project Description

The **Airlines Tickets System** is a simulation of an airline reservation platform that allows both **Admin** and **User** interactions.

The system manages planes, flights, and seat reservations while storing all data persistently using file handling.

Built with a clean **Qt GUI interface** to provide a smooth user experience.

---

## 👤 System Users

### 🛠️ Admin Features
- Secure login (username & password)
- Add new planes
- Update plane information
- Add new flights
- Update flight information
- Search planes and flights

---

### 👨‍💻 User Features
- Search flights by:
  - Departure city
  - Arrival city
  - Date
- View full flight details
- Book available seats

---

## ✈️ Plane Information

Each plane contains:
- Model (e.g., Airbus A320)
- Code (e.g., 320)
- Number of rows
- Seat layout per row (e.g., A B C H J K)

### Example Aircrafts:
- Airbus A320 (320) – 20 rows – A B C H J K  
- Airbus A321 (321) – 23 rows – A B C H J K  
- Airbus A330-200 (332) – 30 rows – A C D E F G H K  
- Airbus A380-800 (388) – 30 rows – A B C D E F G H J K  
- Boeing 787-9 (789) – 30 rows – A B C D E G H J K  

---

## 🛫 Flight Information

Each flight includes:
- Flight Number (e.g., MS651)
- Departure & Arrival dates
- Scheduled times
- Departure & Arrival cities/airports
- Assigned plane

---

## 🧠 Key Features

- Object-Oriented Design using C++
- Structured data using structs & arrays
- File handling for data persistence
- Data loaded on startup and saved on exit
- No file-based processing during runtime (only load/save)
- Qt GUI interface (Bonus requirement)

---

## 💾 Data Handling

- Data is saved to files **before closing the application**
- Data is loaded into **arrays, variables, and structs at startup**
- All operations are performed in-memory during runtime

---

## 🎯 Requirements Covered

- ✅ Admin login system  
- ✅ Plane management (Add/Update)  
- ✅ Flight management (Add/Update)  
- ✅ Search functionality  
- ✅ User booking system  
- ✅ File handling system  
- ✅ At least 10 planes  
- ✅ At least 20 flights  
- ⭐ Bonus: Qt GUI version  

---

## 🧑‍💻 Tech Stack

- C++
- Qt Framework
- File Handling (fstream)
- Object-Oriented Programming

---

## 👨‍🎓 Author

Developed as a university project for practicing and learning:
- C++ programming fundamentals
- Object-Oriented Programming (OOP) concepts
- GUI development using Qt framework
- File handling and data management techniques
