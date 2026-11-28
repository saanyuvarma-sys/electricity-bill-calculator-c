# 💡 Electricity Bill Calculator (C)

**A console-based C program that calculates monthly electricity bills using slab-wise unit rates and fixed charges.**

---

## 🚀 Overview

`electricity_bill_calculator.c` takes customer details (name, meter number, and units consumed), computes the energy charge across four progressive tariff slabs, adds a fixed charge of ₹50, and prints a formatted bill.

## 📊 Tariff Slabs

| Units Consumed | Rate |
| --- | --- |
| 0 – 100 units | ₹1.5 / unit |
| 101 – 200 units | ₹2.5 / unit |
| 201 – 300 units | ₹4.0 / unit |
| Above 300 units | ₹6.0 / unit |
| **Fixed Charge** | **₹50** |

## 📁 Repository Contents

- `electricity_bill_calculator.c` — C source code
- `LICENSE` — Repository license

## ▶️ Compile & Run

```bash
gcc electricity_bill_calculator.c -o electricity_bill_calculator
./electricity_bill_calculator
```