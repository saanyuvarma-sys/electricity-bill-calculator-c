# 💡 Electricity Bill Calculator (C)

![C](https://img.shields.io/badge/C-00599C?style=for-the-badge&logo=c&logoColor=white)
![CLI](https://img.shields.io/badge/Interface-Console%20App-F59E0B?style=for-the-badge)

> *"Me checking my electricity bill after leaving the AC and PC running all night:"* ⚡😭

<p align="center">
  <img src="https://api.memegen.link/images/fine/AC_running_above_300_units/6_rupees_per_unit_is_fine.png" width="320" alt="Math calculation meme" />
</p>

---

## 🚀 Detailed Project Overview

`electricity_bill_calculator.c` is a clean, beginner-friendly C console application that automates monthly electricity billing. It collects customer details (customer name, meter number, and total units consumed), calculates energy charges using a **4-tier progressive slab structure**, adds a **₹50 fixed meter charge**, and displays an itemized bill summary.

## 📊 Progressive Tariff Slabs

| Consumption Slab | Rate per Unit |
| --- | --- |
| 🔹 `0 – 100` units | ₹1.5 / unit |
| 🔹 `101 – 200` units | ₹2.5 / unit |
| 🔹 `201 – 300` units | ₹4.0 / unit |
| 🔹 `Above 300` units | ₹6.0 / unit |
| ⚡ **Fixed Charge** | **₹50.00** |

## ✨ Key Features

- 🧮 **Modular Slab Calculation** — Dedicated `calculateEnergyCharge()` function for accurate tiered billing.
- 📋 **Rate Card Viewer** — `displaySlabs()` prints the full tariff breakdown directly in the terminal.
- 🧾 **Formatted Bill Output** — Shows customer name, meter number, energy charge, fixed charge, and total payable amount.

## 📁 Repository Contents

- `electricity_bill_calculator.c` — Complete C source code
- `LICENSE` — Repository license

## ▶️ Compile & Run

```bash
gcc electricity_bill_calculator.c -o electricity_bill_calculator
./electricity_bill_calculator
```