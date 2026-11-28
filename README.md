# 💡 Electricity Bill Calculator (C) ✨🌸

![C](https://img.shields.io/badge/C-F472B6?style=for-the-badge&logo=c&logoColor=white)
![CLI](https://img.shields.io/badge/Cute%20CLI-Billing%20App-C084FC?style=for-the-badge)

> *"Me pretending I didn't leave the fairy lights, AC, and laptop charging all night when the bill arrives:"* ⚡💅

<p align="center">
  <img src="https://api.memegen.link/images/fine/AC_and_fairy_lights_on_all_month/6_rupees_per_unit_is_totally_fine.png" width="380" alt="Electricity bill meme" />
</p>

---

## 🌸 About This Project

`electricity_bill_calculator.c` is a neat C console program that calculates monthly electricity bills cleanly and accurately. It takes customer details (name, meter number, units consumed), applies a **4-tier progressive slab tariff**, adds a **₹50 fixed charge**, and prints a tidy itemized bill. ✨

## 📊 Tariff Slabs

| Units Consumed | Rate per Unit |
| --- | --- |
| 🌸 `0 – 100` units | ₹1.5 / unit |
| 🌺 `101 – 200` units | ₹2.5 / unit |
| 🌷 `201 – 300` units | ₹4.0 / unit |
| ⚡ `Above 300` units | ₹6.0 / unit |
| 💖 **Fixed Charge** | **₹50.00** |

## 📁 Files Inside

- `electricity_bill_calculator.c` — C source code
- `LICENSE` — Repository license

## ▶️ Compile & Run

```bash
gcc electricity_bill_calculator.c -o electricity_bill_calculator
./electricity_bill_calculator
```