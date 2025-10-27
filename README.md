# Online Shopping System

A simple C++ console-based shopping application.

## Features

- Shop in three categories:
  - **Mobile Phones** (Apple, Vivo, Oppo)
  - **Laptops** (Apple, Lenovo, HP)
  - **Headphones** (Apple, Sony, Boat)
- Enter quantities to calculate bill
- Shop multiple times in one session

## Compilation

```bash
g++ OnlineShopping.cpp -o OnlineShopping
```

## Usage

```bash
./OnlineShopping
```

## Input Flow

1. Press `o` to start
2. Choose category (`a`, `b`, or `c`)
3. Select item (1, 2, or 3)
4. Enter quantity
5. View total bill
6. Shop again (`y`) or exit (`n`)

## Example

```
Please press o to start Shopping!
o
***** Welcome to Online Shopping *****
1. Please enter a to order Mobile Phones.
2. Please enter b to order Laptops.
3. Please enter c to order Headphones.
a
Mobile Phones
(1) Apple => Price : 50000
(2) Vivo => Price : 30000
(3) Oppo => Price : 20000
Please enter your choice : 
1
Enter quantity
2
Total BillAmount is : 100000
```

## Requirements

- C++ compiler (g++, clang++)
- No external dependencies

