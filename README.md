# 💡 Electricity Bill Calculator (C) ✨

![Last Commit](https://img.shields.io/github/last-commit/saanyuvarma-sys/=for-the-badge&color=0369A1)
![Repo Size](https://img.shields.io/github/repo-size/saanyuvarma-sys/=for-the-badge&color=1E293B)

![C](https://img.shields.io/badge/C-00599C?style=for-the-badge&logo=c&logoColor=white)

A console-based C application that computes monthly electricity bills using progressive slab-wise unit tariffs and fixed meter charges.

## 📌 Overview

`electricity_bill_calculator.c` accepts customer details (name, meter number, and units consumed), calculates tiered energy charges across four consumption slabs, adds a fixed charge of ₹50, and outputs an itemized bill summary.

## 📊 Tariff Structure

| Consumption Slab | Rate per Unit |
| --- | --- |
| 0 – 100 units | ₹1.50 / unit |
| 101 – 200 units | ₹2.50 / unit |
| 201 – 300 units | ₹4.00 / unit |
| Above 300 units | ₹6.00 / unit |
| **Fixed Charge** | **₹50.00** |

## 📁 Repository Structure

- `electricity_bill_calculator.c` — C source implementation
- `LICENSE` — License file

## ▶️ Build & Run

```bash
gcc electricity_bill_calculator.c -o electricity_bill_calculator
./electricity_bill_calculator
```

---

<p align="center">
  <img src="https://media.giphy.com/media/HLB0nLA36GCCo6JuB5/giphy.gif" width="240" alt="electricity-bill-calculator-c preview" />
</p>
