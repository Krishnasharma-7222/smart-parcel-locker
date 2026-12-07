# 📦 Smart Parcel Locker Compartment Allocation System

## 📌 Project Overview

The Smart Parcel Locker Compartment Allocation System is a console-based application developed using C++ and Object-Oriented Programming (OOP).

The system manages parcel deliveries through a smart locker containing multiple compartments of different sizes. It automatically allocates parcels to the smallest available compartment that can accommodate them.

Customers can collect their parcels using a unique pickup code.

## 🎯 Project Objectives

- Automate parcel compartment allocation.
- Manage compartments of different sizes.
- Allocate parcels to the best-fitting available compartment.
- Provide secure parcel pickup using a verification code.
- Handle invalid operations using exception handling.

## ✨ Features

1. **Display Locker Status:** View all compartments and their availability.
2. **Parcel Allocation:** Allocate parcels automatically based on their size.
3. **Best-Fit Allocation:** Select the smallest available compartment that fits the parcel.
4. **Pickup Verification:** Verify the pickup code before releasing a parcel.
5. **Compartment Release:** Make compartments available after successful pickup.
6. **Exception Handling:** Handle errors such as unavailable compartments and incorrect pickup codes.
7. **Function Chaining:** Use the `this` pointer to chain setter functions.

## 🛠️ Technologies Used

- Programming Language: C++
- Compiler: GCC (MinGW / MSYS2)
- IDE: Visual Studio Code
- Concepts: Object-Oriented Programming

## 📚 OOP Concepts Implemented

| Concept | Implementation |
|---|---|
| Classes and Objects | Parcel, Compartment, Locker |
| Constructors | Initialize objects |
| Array of Objects | Store multiple compartments |
| this Pointer | Return the current object using `*this` |
| Function Chaining | Call multiple setter functions in one statement |
| Exception Handling | Handle invalid operations using try, catch and throw |
| Encapsulation | Keep data members private and access them through member functions |

## 📂 Project Structure

```text
Smart-Parcel-Locker/
│
├── project.cpp
├── README.md
└── .gitignore
```

## ⚙️ How to Run the Project

### Prerequisites

- C++ compiler (GCC)
- Visual Studio Code (optional)

### Step 1: Clone the Repository

```bash
git clone https://github.com/YOUR_USERNAME/Smart-Parcel-Locker.git
```

### Step 2: Open the Project Folder

```bash
cd Smart-Parcel-Locker
```

### Step 3: Compile the Program

```bash
g++ project.cpp -o project.exe
```

### Step 4: Run the Program

On Windows:

```bash
.\project.exe
```

## 🖥️ Application Menu

```text
====================================
     SMART PARCEL LOCKER SYSTEM
====================================

========== MAIN MENU ==========

1. Display Locker Status
2. Allot New Parcel
3. Pickup Parcel
4. Exit

Enter Your Choice:
```

## 🔄 System Workflow

1. The user selects the parcel allocation option.
2. The system accepts parcel details.
3. The system searches for the smallest suitable available compartment.
4. The parcel is allocated and a pickup code is generated.
5. The customer enters the compartment number and pickup code.
6. After successful verification, the compartment is released.

## 🚀 Future Improvements

- Graphical User Interface (GUI).
- Database integration for permanent parcel records.
- SMS or email notifications for customers.
- Improved pickup code security.
- Support for more compartments and locker locations.

## 👨‍💻 Developer

**Krishna Sharma**

B.Tech – Computer Science and Artificial Intelligence

Arya College of Engineering, Jaipur

## 📄 License

This project is developed for educational purposes as part of an Object-Oriented Programming (OOP) project.