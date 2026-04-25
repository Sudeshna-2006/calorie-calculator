# 🍽️ Calorie Tracker (C)

![C](https://img.shields.io/badge/Language-C-blue.svg)
![Status](https://img.shields.io/badge/Project-Active-success.svg)
![License](https://img.shields.io/badge/License-MIT-green.svg)

A command-line based calorie tracking application written in C that helps users calculate daily calorie intake and compare it with estimated caloric needs.

---

## 🚀 Overview

This project allows users to:

* Track calories consumed from different foods
* Compare intake with daily caloric requirements
* Get basic health feedback

It uses a CSV file as a database and performs case-insensitive food searches.

---

## ✨ Features

* 📂 Load food calorie data from CSV
* 🔍 Case-insensitive search for food items
* 🧮 Calorie intake calculation
* 📊 Daily caloric needs estimation
* ⚖️ Intake vs requirement comparison
* 💧 Hydration reminder

---

## 📸 Sample Run

```bash
Enter your weight (in kg): 70
Enter your gender (M/F): M
Enter your age: 22
How many different food items did you consume? 2

Enter food name: Rice
Enter quantity consumed (in grams) for Rice: 200

Enter food name: Apple
Enter quantity consumed (in grams) for Apple: 150

Total calories consumed: 326.00
Estimated caloric needs: 1665.00
You need to consume more calories.
```

---

## 📁 Project Structure

```
.
├── main.c
├── food_calories.csv
└── README.md
```

---

## 📄 CSV Format

File: `food_calories.csv`

```
FoodName,CaloriesPer100g
Rice,130
Apple,52
Chicken,239
Milk,42
```

---

## ⚙️ Installation & Usage

### 🔧 Compile

```bash
gcc main.c -o calorie_tracker
```

### ▶️ Run

```bash
./calorie_tracker
```

---

## 🧾 Input Requirements

* Weight (kg)
* Gender (M/F)
* Age
* Number of food items
* Food names (must match CSV)
* Quantity (grams)

---

## 🧮 Formula Used

**Mifflin-St Jeor Equation**

```
Men:
BMR = (10 × weight) + (6.25 × height) − (5 × age) + 5

Women:
BMR = (10 × weight) + (6.25 × height) − (5 × age) − 161
```

> ⚠️ Currently, height is assumed to be **170 cm** in the program.

---

## ⚠️ Limitations

* Fixed height (170 cm)
* No persistent data storage
* Limited to 100 food entries
* Requires exact CSV match

---

## 🛠️ Future Enhancements

* [ ] Add height input
* [ ] BMI calculator
* [ ] Diet recommendations
* [ ] Save user history
* [ ] GUI version
* [ ] Macro tracking (protein, carbs, fats)

---

## 🤝 Contributing

Contributions are welcome!

1. Fork the repository
2. Create a new branch
3. Make your changes
4. Submit a pull request

---

## 📜 License

This project is licensed under the MIT License.

---

## 💡 Tip

> Drink water regularly 💧 and maintain a balanced diet!

---
