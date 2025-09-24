# 🎬 Movie Management System
## 👨‍💻 Developer - MD Rayhan Shorif

A feature-rich C++ console application for managing movie databases with multi-level user authentication and comprehensive movie operations.

## ✨ Features

### 👥 Multi-Level Authentication
- **Admin Panel**: Full control over movies and users
- **User Portal**: Rate, review, and manage watchlists  
- **Guest Access**: Browse and search movies

### 🎯 Core Functionality
- **Movie CRUD Operations**: Add, edit, delete, and search movies
- **Review System**: User reviews and ratings (0-10 scale)
- **Watchlist Management**: Personal movie collections
- **Advanced Sorting**: Sort by title, rating, year, duration
- **Statistics Dashboard**: Comprehensive analytics for admins
- **Data Persistence**: Automatic text file storage

## 🛠️ Technical Stack

- **Language**: C++11/14
- **Paradigm**: Object-Oriented Programming (OOP)
- **Libraries**: Standard Template Library (STL)
- **Storage**: File-based data persistence
- **Design Patterns**: Class inheritance, encapsulation

## 🚀 Quick Start

### Prerequisites
- C++ compiler (G++/GCC, Clang, or MSVC)
- C++ Standard Library

### Compilation & Execution
```bash
# Compile
g++ -std=c++11 -o movie_management movie.cpp

# Run
./movie_management
```
## 📁 Project Structure

```bash
MovieManagementSystem/
│
├── movie.cpp              # Main application source
├── movie_database.txt     # Movie data storage 
├── user_database.txt      # User data storage 
└── README.md              # Documentation
```
## 🎮 Usage Examples
### 👥 Admin Features
- Add/remove movies and users

- View system statistics

- Manage all user activities

### 👥 User Features
- Browse and search movies

- Rate movies (0.0-10.0 scale)

- Write reviews and maintain watchlists

- Edit personal profiles

### 👥 Guest Features
- Search and view movies

- Sort movie collections

- Create new account

## 💻 Code Architecture
### **Core Classes**
```bash
Movie        # Movie entity with ratings/reviews
User         # Base user class with watchlists  
Admin        # Admin subclass with management privileges
```
### Key Features
- Input Validation: Robust error handling

- Modular Design: Separated concerns and clean architecture

- File I/O: Efficient data persistence

- STL Usage: Vectors, maps, algorithms, and streams

## 🎓 Learning Outcomes
### **This project demonstrates:**

- Object-Oriented Programming principles

- C++ STL containers and algorithms

- File handling and data persistence

- User authentication systems 

- Console UI design and menu management

## 🙏 Thank You!