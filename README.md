<div align="center">

# 🏧 ATM Management System

**A logic-driven automated teller machine simulation built entirely in C++ as a Console Application, demonstrating strong foundations in program flow, file handling, and user authentication.**

[![Follow on GitHub](https://img.shields.io/github/followers/Ahm3dRamad3n?label=Follow&style=social)](https://github.com/Ahm3dRamad3n)
[![Connect on LinkedIn](https://img.shields.io/badge/Connect-LinkedIn-0077B5?style=social&logo=linkedin)](https://www.linkedin.com/in/ahm3d-ramadan/)
<br>
[![C++](https://img.shields.io/badge/C++-00599C?style=for-the-badge&logo=c%2B%2B&logoColor=white)]()
[![Console Application](https://img.shields.io/badge/Console-Application-4D4D4D?style=for-the-badge&logo=windows-terminal&logoColor=white)]()

</div>

---

## 📌 Overview

The **ATM Management System** is a robust console-based application designed to simulate the core functionalities of a real-world ATM. Developed in **C++**, this project emphasizes clean logic, structured programming, and secure data handling without relying on complex graphical interfaces. It effectively manages user sessions, validates input, and performs accurate financial calculations.

---

## ✨ Key Features

* 🔐 **Secure Login System:** * Requires a valid Account Name (e.g., A101) and PIN Code to grant access.
  * Handles invalid login attempts gracefully.
* 💸 **Quick Withdraw:** Provides predefined, fast-track withdrawal options for common amounts.
* 💵 **Normal Withdraw:** Allows users to specify a custom withdrawal amount, complete with balance validation to prevent overdrafts.
* 📥 **Deposit Money:** Seamlessly adds funds to the user's account and updates the current balance instantly.
* 🔄 **Transfer Money:** Facilitates secure fund transfers between registered accounts within the system.
* 📊 **Check Balance:** Displays the current, up-to-date account balance.
* 🚪 **Secure Logout:** Safely terminates the user session and returns to the login screen.

---

## 🛠️ Technical Details

* **Language:** C++
* **Environment:** Console Application / Command Line Interface
* **Data Storage:** Utilizes flat-file logic (txt files) to persistently store account details, balances, and transaction records across sessions.
* **Architecture:** Structured procedural programming with distinct functions handling specific operations (e.g., authentication, transaction processing, menu rendering).

---

## 🚀 How to Run

1. Clone this repository to your local machine:
   `git clone https://github.com/Ahm3dRamad3n/ATM-System.git`
2. Compile the source code using any standard C++ compiler (e.g., GCC, MinGW, or MSVC via Visual Studio).
   *Example using g++:* `g++ main.cpp -o ATMSystem`
3. Run the generated executable:
   *Windows:* `ATMSystem.exe`
   *Linux/Mac:* `./ATMSystem`
4. Log in using the test credentials provided in the accompanying data file.

---

## 📄 License

This project is open-source and available under the **MIT License**.
