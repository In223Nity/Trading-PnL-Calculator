# Trading-PnL-Calculator
# Trading P&L Calculator

A beginner-friendly, console-based **Trading Profit & Loss (P&L) Calculator** developed using C++.

This is my first C++ project, created as part of my journey towards Quantitative Development (Quant Development). The application calculates the financial outcome of a basic stock market trade based on purchase price, selling price, and quantity.

## Project Overview

The Trading P&L Calculator helps users calculate the profit or loss generated from buying and selling stocks.

Users enter their trade details, and the application automatically calculates the total investment, selling value, gross profit or loss, and percentage return.

## Features

- Calculate total investment.
- Calculate total selling value.
- Calculate gross profit or loss.
- Calculate P&L percentage.
- Identify profitable, loss-making, and break-even trades.
- Basic input validation for purchase price, selling price, and quantity.
- Repeat calculations without restarting the application.
- Display financial values using the Indian Rupee (₹) symbol.

## Technologies Used

- **Language:** C++
- **Compiler:** GCC (MinGW-w64)
- **IDE:** Visual Studio Code
- **Version Control:** Git and GitHub

## Financial Formulas

The application uses the following financial formulas:

**1. Total Investment**

Total Investment = Purchase Price × Quantity

**2. Total Selling Value**

Selling Value = Selling Price × Quantity

**3. Gross Profit & Loss**

Gross P&L = Selling Value − Total Investment

**4. P&L Percentage**

P&L Percentage = (Gross P&L / Total Investment) × 100

## Example

Suppose a trader purchases 20 shares at ₹150 each and sells them at ₹175 each.

| Parameter | Value |
|---|---:|
| Purchase Price | ₹150 |
| Selling Price | ₹175 |
| Quantity | 20 |
| Total Investment | ₹3,000 |
| Selling Value | ₹3,500 |
| Gross Profit | ₹500 |
| Return | 16.67% |

**Trade Status: PROFIT**

## How to Run

1. Clone this repository:

   `git clone https://github.com/In223Nity/Trading-PnL-Calculator.git`

2. Navigate to the project directory.

3. Compile the source code using GCC:

   `g++ main.cpp -o trading_calculator`

4. Run the application:

   `trading_calculator.exe`

**Note:** This project currently uses Windows-specific console functionality for UTF-8 output.

## Current Limitations

- Calculates only basic buy-and-sell equity trades.
- Does not include brokerage or transaction charges.
- Does not maintain historical trade records.
- Does not support portfolio management.
- Does not connect to live stock market data.

## Future Improvements

Planned improvements include:

- Brokerage and transaction charge calculations.
- Net profit and loss calculations.
- Break-even selling price calculation.
- Multiple trade management.
- Portfolio management.
- Historical trade analysis.

## Learning Objectives

Through this project, I practised:

- C++ fundamentals.
- Variables and data types.
- Conditional statements.
- Loops and control flow.
- Arithmetic operations.
- Basic financial mathematics.
- Input validation.
- Problem-solving and debugging.

## Disclaimer

This application is an educational project developed for learning C++ and basic financial calculations. It is not intended for actual trading or investment decisions.

---

**Author:** [IN223NiTY](https://github.com/In223Nity)

**Project:** Trading P&L Calculator

**Status:** Version 1.0 — Initial Release
