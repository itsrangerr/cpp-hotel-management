# 🏨 Hotel Management System - C++ Console App

## 📢 Author's Note
> **Topic:** Hotel Management Logic & Statistics
>
> - 🌏 **I'm not good at English!**
> - 🤖 Gemini only helped me complete the comments and translation.
> - 👨‍💻 **All code is mine, no copy.**
> - ⏱️ This topic took me **45 minutes**.

## 📝 About The Project
This project is a solution to a university mid-term problem.
It simulates a Hotel Management System where users can calculate booking costs, apply discount logic, and analyze customer data using a menu-driven interface.

## 📋 Problem Statement (Requirements)
The program is built to satisfy the following requirements based on the assignment:

**Hotel Room Prices:**
* **Single Room:** 500,000 VND/night
* **Double Room:** 800,000 VND/night
* **VIP Room:** 1,200,000 VND/night

### 🔹 Requirement 1: Cost Calculation
Write a program that inputs the **Room Type** and **Number of Nights**. Calculate and print the total cost before discount.

### 🔹 Requirement 2: Discount Program
The hotel has a promotion policy:
* **10% Discount** for stays of **5 nights or more**.
* **5% Discount** for stays between **3 and 4 nights**.
* **No Discount** for stays under 3 nights.

The program must calculate the final price after applying the discount logic.

### 🔹 Requirement 3: Customer Statistics
The hotel wants to record the number of guests daily.
* Input the number of guests for each day (Enter `0` to finish).
* **Output:**
    * Total number of guests served.
    * Total number of days with guests.

### 🔹 Requirement 4: Find Longest Staying Customer
Input a list of customer names and their respective nights stayed. The program must find and output the customer who stayed the longest.

### 🔹 Requirement 5: Menu System
Build the program with a selection menu. The user can enter `0` to exit the program.

## 🚀 Features Implemented
- ✅ **Menu Loop:** Uses `do-while` and `switch-case` to keep the program running until exit.
- ✅ **Input Validation:** Checks for valid room types (Single/Double/VIP) and validates names.
- ✅ **Modular Functions:** Logic for calculating totals and discounts is separated into functions (`calculateTotal`, `applyDiscount`) for cleaner code.
- ✅ **Data Processing:** Linear search logic to find the maximum number of nights (Requirement 4).

## 📸 Example Usage
```text
Please select your choice 
1. Calculate total cost 
2. Discount program 
3. Customer statistics 
4. Find the longest staying customer 
0. Exit program 
...
