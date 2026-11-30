# Bill Calculator (C++)

A console program that calculates a shopping bill for any number of items.

## Features
- Reads the price and quantity of each item
- Calculates the subtotal
- Applies a 10% discount when the subtotal is above 1000
- Adds 5% GST on the discounted amount
- Prints the subtotal, discount, total after discount and final bill

## How to compile and run
```
g++ bill_calculator.cpp -o bill_calculator
./bill_calculator
```
On Windows PowerShell, run it with `.\bill_calculator`.

## Example
Input: 1 item, price 500, quantity 3

| Subtotal | Discount | After discount | GST | Final |
|---|---|---|---|---|
| 1500 | 150 | 1350 | 67.5 | 1417.5 |

A subtotal of exactly 1000 gets no discount, because the rule is "above 1000".

## What I learned
- ## What I learned
- Loop structure: my first version closed the loop too early, so quantity was read outside it. I fixed it by tracing the code on paper and keeping all per-item work inside one loop.
- Data types: storing prices as `int` dropped the decimal part (49.50 became 49). Switching `price` and `subtotal` to `double` fixed it.
- Order of calculation: GST is charged on the discounted amount, not the original subtotal, so the discount, GST and final bill are calculated after the loop, once the subtotal is complete.
- Scope: a variable declared inside a loop can't be used outside it, which caused a compile error I fixed by moving the code.
- Testing: I tested boundary cases, such as a subtotal of exactly 1000, which gets no discount.
- 
