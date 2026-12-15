# Simple ATM Simulator (C++ Console Application)

A menu-driven C++ console application that simulates core Automated Teller Machine (ATM) banking operations, developed as a course project for **Introduction to Programming** at the Faculty of Computers and Information Technology, Innovation University.

## Student Information
* **Name:** Omar Mohamed Elsayed
* **Student ID:** 24030348
* **Course:** Introduction to Programming

## Project Overview
The **Simple ATM Simulator** allows a user to authenticate using a 4-digit PIN and perform everyday banking transactions through an interactive console menu. The program validates user inputs, enforces balance and daily withdrawal limits, applies conditional service fees, and tracks session statistics until the user chooses to exit.

## Features
1. **PIN Authentication:** Grants access within a maximum of 3 attempts (`Default PIN: 1234`), blocking the card if all attempts fail.
2. **Check Balance & Account Status:** Displays the account holder's name, current balance (`Starting Balance: 3500.00 EGP`), remaining daily withdrawal limit, and account tier (`Low Balance`, `Standard Account`, or `VIP Account`).
3. **Deposit Money:** Adds positive amounts to the account balance with input validation.
4. **Withdraw Money:** Deducts funds while checking sufficient balance, enforcing a `5000.00 EGP` daily limit, applying a `10.00 EGP` service fee on withdrawals exceeding `2000.00 EGP`, and requiring user confirmation.
5. **Pay Multiple Bills:** Processes 1 to 5 utility/service bills in a single session, verifying balance availability for each bill individually.
6. **Exit Summary:** Displays total completed transactions and the final account balance upon exit.

## Programming Concepts Used
* **Variables & Constants:** `int`, `double`, `string`, `char`, `bool`, and `const` (`CORRECT_PIN`, `MAX_ATTEMPTS`, `DAILY_LIMIT`, `LARGE_WITHDRAW_FEE`).
* **Decision Making:** `if`, `else-if`, `else`, nested `if` statements, and logical operators (`&&`, `||`, `!`).
* **Switch Statement:** Handles main menu navigation (`case 1` through `case 5` and `default`).
* **Loops:** `do-while` loop to keep the main menu active, `for` loops for PIN attempts and multi-bill payments, and `while` loops for input validation.
* **Input Validation:** Rejects non-positive amounts, out-of-range bill counts, invalid menu options, and incorrect PIN entries.

## How to Run the Program
1. Download or clone this repository to your computer.
2. Open **Visual Studio** and create a new **Console App (C++)** project (or open `Simple_ATM_Simulator.cpp` directly).
3. Build and run the project (`Ctrl + F5` in Visual Studio).
4. Enter your name and use the default demo PIN **`1234`** to log in and test the menu options.
