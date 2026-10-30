# 🏛️ Object Oriented Programming Laboratory

<div align="center">

![C++](https://img.shields.io/badge/C%2B%2B-17%2F20-00599C?style=for-the-badge&logo=c%2B%2B&logoColor=white)
![Status](https://img.shields.io/badge/Status-Completed-success?style=for-the-badge&logo=checkmarx&logoColor=white)
![Institution](https://img.shields.io/badge/IIIT-Bhubaneswar-FF6F00?style=for-the-badge&logo=google-classroom&logoColor=white)
![Section](https://img.shields.io/badge/Section-CSE%20B1-informational?style=for-the-badge)
![Topic](https://img.shields.io/badge/Lab%208-Function%20Overriding%20%26%20Polymorphism-crimson?style=for-the-badge)


[![GCC](https://img.shields.io/badge/Compiler-GCC%20%2F%20Clang-brightgreen?style=flat-square&logo=gnu)](https://gcc.gnu.org/)
[![License](https://img.shields.io/badge/Academic-Use%20Only-lightgrey?style=flat-square)](#)
[![Questions](https://img.shields.io/badge/Total%20Tasks-5%2F5%20Solved-brightgreen?style=flat-square&logo=target)](#-table-of-contents)
[![Date](https://img.shields.io/badge/Date-30.10.2026-orange?style=flat-square&logo=calendar)](#)
[![Document](https://img.shields.io/badge/Lab%20Manual-OOP__LAB__7__8__CSE__B1.pdf-red?style=flat-square&logo=adobeacrobatreader)](./OOP_LAB_7_8_CSE_B1.pdf)

<p align="center">
  <b>Department of Computer Science and Engineering</b><br>
  <b>International Institute of Information Technology, Bhubaneswar</b>
</p>

---

</div>

## 📑 Table of Contents

- [🏛️ Object Oriented Programming Laboratory](#️-object-oriented-programming-laboratory)
  - [📑 Table of Contents](#-table-of-contents)
  - [📖 Lab Overview \& Core Objectives](#-lab-overview--core-objectives)
    - [Key Directives from Lab Manual:](#key-directives-from-lab-manual)
  - [🧠 Conceptual Deep Dive: Function Overriding \& Runtime Polymorphism](#-conceptual-deep-dive-function-overriding--runtime-polymorphism)
    - [1. Static vs. Dynamic Binding](#1-static-vs-dynamic-binding)
    - [2. The `virtual` Keyword \& Method Overriding](#2-the-virtual-keyword--method-overriding)
    - [3. Under the Hood: Virtual Table (vtable) and Pointer (vptr)](#3-under-the-hood-virtual-table-vtable-and-pointer-vptr)
    - [4. Pure Virtual Functions and Abstract Classes](#4-pure-virtual-functions-and-abstract-classes)
    - [5. The `override` Specifier (Modern C++)](#5-the-override-specifier-modern-c)
    - [6. Polymorphic Invocation via Base-Class Pointers](#6-polymorphic-invocation-via-base-class-pointers)
  - [📊 Quick Index of Lab Problems](#-quick-index-of-lab-problems)
  - [📝 Problem Statements, Implementations \& Walkthroughs](#-problem-statements-implementations--walkthroughs)
    - [📄 Q01. Document Export System](#-q01-document-export-system)
    - [⚡ Q02. Electricity Bill Estimator](#-q02-electricity-bill-estimator)
    - [🚦 Q03. Autonomous Traffic Signal](#-q03-autonomous-traffic-signal)
    - [💾 Q04. Data Backup Policy](#-q04-data-backup-policy)
    - [🎓 Q05. Scholarship Selection System](#-q05-scholarship-selection-system)
  - [🏗️ Repository Architecture](#️-repository-architecture)
  - [⚙️ Compilation \& Execution Guide](#️-compilation--execution-guide)
    - [Individual Execution](#individual-execution)
    - [Batch Compilation and Execution](#batch-compilation-and-execution)
  - [🛡️ Dynamic Polymorphism Best Practices](#️-dynamic-polymorphism-best-practices)
  - [👥 Authors \& Verification](#-authors--verification)

---

## 📖 Lab Overview & Core Objectives

This laboratory module focuses on **Function Overriding and Dynamic (Runtime) Polymorphism** in C++ as specified in the Object-Oriented Programming (Lab 8) curriculum.

### Key Directives from Lab Manual:
1. **Language Standard:** Engineered strictly in **C++** standard (`-std=c++17` or later).
2. **Virtual Functions:** Declare base-class member functions as `virtual` to enable late (dynamic) binding.
3. **Exact Signature Matching:** Ensure parameter lists, return types, and const-qualification match precisely between base and derived functions.
4. **Base-Class Pointer Dispatch:** Demonstrate polymorphic behavior by invoking overridden functions exclusively through base-class pointers (`Base*`).
5. **Modern C++ Standards:** Use the `override` contextual keyword on derived implementations to safeguard against signature mismatches.

```mermaid
graph TD
    A[Polymorphism in C++] --> B[Compile-Time / Static]
    A --> C[Run-Time / Dynamic]
    
    B --> B1[Function Overloading - Lab 5]
    B --> B2[Operator Overloading - Lab 6]
    
    C --> C1[Virtual Functions]
    C --> C2[Pure Virtual Functions & Interfaces]
    C --> C3[Base-Class Pointer / Reference Invocations]
    
    C1 --> D1["Document::exportFile() (Q01)"]
    C1 --> D2["ElectricityPlan::calculateBill() (Q02)"]
    C1 --> D3["TrafficSignal::getGreenDuration() (Q03)"]
    C2 --> D4["BackupPolicy::calculateStorage() = 0 (Q04)"]
    C1 --> D5["Scholarship::calculateAward() (Q05)"]
```

---

## 🧠 Conceptual Deep Dive: Function Overriding & Runtime Polymorphism

Polymorphism ("many forms") allows objects of different types to be treated through a unified common interface.

### 1. Static vs. Dynamic Binding

| Feature | Static Binding (Early Binding) | Dynamic Binding (Late Binding) |
| :--- | :--- | :--- |
| **Resolution Time** | Compile time | Run time |
| **Mechanism** | Function signature / static type matching | Virtual Method Table (`vtable`) lookup via `vptr` |
| **Default in C++** | Yes (non-virtual member functions) | Explicit (`virtual` keyword required) |
| **Performance** | Direct call overhead only | Single pointer dereference overhead |
| **Flexibility** | Fixed at build time | Extensible via inheritance hierarchy |

---

### 2. The `virtual` Keyword & Method Overriding
When a member function is prefixed with `virtual` in a base class, C++ instructs the compiler not to bind the function call statically based on the pointer type, but dynamically based on the actual type of the object being pointed to at runtime.

$$\text{BasePtr} \longrightarrow \text{Actual Derived Instance} \implies \text{Executes Derived Implementation}$$

```cpp
class Base {
public:
    virtual void show() { cout << "Base" << endl; }
};

class Derived : public Base {
public:
    void show() override { cout << "Derived" << endl; }
};

Base* b = new Derived();
b->show(); // Prints "Derived" due to runtime dispatch!
```

---

### 3. Under the Hood: Virtual Table (vtable) and Pointer (vptr)
When a class defines or inherits at least one virtual function:
1. The compiler creates a static array of function pointers called the **Virtual Method Table (`vtable`)** for that class.
2. Each object instance is augmented with an implicit pointer member, **`vptr`**, pointing to its class's `vtable`.
3. Calling `ptr->virtualFunction()` dereferences `ptr->vptr`, locates the function slot in the table, and invokes the concrete implementation.

```
Object Instance (Heap/Stack)
+-------------------+
|  vptr -----------|------>  vtable for Derived
|  member variables |        +-----------------------------------+
+-------------------+        | &Derived::virtualMethod           |
                             +-----------------------------------+
```

---

### 4. Pure Virtual Functions and Abstract Classes
A virtual function declared with `= 0` is a **pure virtual function**:
```cpp
class BackupPolicy {
public:
    virtual double calculateStorage(double dataSize) = 0;
};
```
- A class containing at least one pure virtual function is an **Abstract Base Class**.
- It cannot be directly instantiated.
- Derived classes must override and implement all pure virtual functions; otherwise, they remain abstract.

---

### 5. The `override` Specifier (Modern C++)
Added in C++11, the `override` keyword explicitly signals the compiler that a member function is intended to override a virtual function in a base class:
```cpp
void exportFile() override;
```
If the signature does not match any virtual member in the base class (e.g. mismatched parameter types or missing `const`), the compiler halts with an immediate compilation error, eliminating subtle bugs.

---

### 6. Polymorphic Invocation via Base-Class Pointers
A single base-class pointer can reference instances of any class derived from that base:
```cpp
Document* d;
PDFDocument pdf;
TextDocument text;

d = &pdf;
d->exportFile();  // Dispatches PDFDocument::exportFile()

d = &text;
d->exportFile();  // Dispatches TextDocument::exportFile()
```

---

## 📊 Quick Index of Lab Problems

| # | Problem Title | Base Class & Method | Derived Implementations | Directory Link |
| :---: | :--- | :--- | :--- | :---: |
| **01** | [Document Export System](#-q01-document-export-system) | `Document::exportFile()` | `PDFDocument`, `TextDocument`, `CSVDocument` | [`Q01_Document_Export_System/`](./Q01_Document_Export_System/) |
| **02** | [Electricity Bill Estimator](#-q02-electricity-bill-estimator) | `ElectricityPlan::calculateBill()` | `ResidentialPlan` (slab), `CommercialPlan` (flat) | [`Q02_Electricity_Bill_Estimator/`](./Q02_Electricity_Bill_Estimator/) |
| **03** | [Autonomous Traffic Signal](#-q03-autonomous-traffic-signal) | `TrafficSignal::getGreenDuration()` | `UrbanSignal` ($\le 60\text{s}$), `HighwaySignal` ($\le 90\text{s}$) | [`Q03_Autonomous_Traffic_Signal/`](./Q03_Autonomous_Traffic_Signal/) |
| **04** | [Data Backup Policy](#-q04-data-backup-policy) | `BackupPolicy::calculateStorage()` (Pure) | `FullBackup` ($100\%$), `IncrementalBackup` ($25\% + 50\text{MB}$) | [`Q04_Data_Backup_Policy/`](./Q04_Data_Backup_Policy/) |
| **05** | [Scholarship Selection System](#-q05-scholarship-selection-system) | `Scholarship::calculateAward()` | `MeritScholarship` (grade tiers), `NeedBasedScholarship` | [`Q05_Scholarship_Selection_System/`](./Q05_Scholarship_Selection_System/) |

---

## 📝 Problem Statements, Implementations & Walkthroughs

---

### 📄 Q01. Document Export System
* **Path:** [`Q01_Document_Export_System/`](./Q01_Document_Export_System/) | [Source Code](./Q01_Document_Export_System/main.cpp) | [Sample Output](./Q01_Document_Export_System/output.txt)
* **Concept:** Base virtual function overriding across multiple concrete derived exporters (`PDF`, `Text`, `CSV`).

> **Problem Statement:**
> Create a base class `Document` with a virtual function `exportFile()`. Derive classes `PDFDocument`, `TextDocument`, and `CSVDocument`. Override `exportFile()` in each class to display the appropriate export format and the corresponding file extension. Create objects of all three classes and invoke the overridden function through base-class pointers.

```
                         +--------------------------+
                         |         Document         |
                         +--------------------------+
                         | + virtual exportFile()   |
                         +--------------------------+
                               /      |      \
                              /       |       \
                             v        v        v
    +------------------------+  +-----------+  +------------------------+
    |      PDFDocument       |  |TextDocument| |      CSVDocument       |
    +------------------------+  +-----------+  +------------------------+
    | + exportFile() override|  | + export..|  | + exportFile() override|
    |   "PDF file (.pdf)"    |  |".txt file"|  |   "CSV file (.csv)"    |
    +------------------------+  +-----------+  +------------------------+
```

<details>
<summary><b>🔍 View Execution Sample</b></summary>

```text
Exporting document as PDF file (.pdf)
Exporting document as Text file (.txt)
Exporting document as CSV file (.csv)
```
</details>

---

### ⚡ Q02. Electricity Bill Estimator
* **Path:** [`Q02_Electricity_Bill_Estimator/`](./Q02_Electricity_Bill_Estimator/) | [Source Code](./Q02_Electricity_Bill_Estimator/main.cpp) | [Sample Output](./Q02_Electricity_Bill_Estimator/output.txt)
* **Concept:** Dynamic polymorphic billing calculations with tiered pricing slabs vs flat commercial rates.

> **Problem Statement:**
> Create a base class `ElectricityPlan` with a virtual function `calculateBill(double units)`. Derive classes `ResidentialPlan` and `CommercialPlan`. For `ResidentialPlan`, charge Rs. 4 per unit for the first 100 units and Rs. 6 per additional unit. For `CommercialPlan`, charge Rs. 7 per unit for all units. Override `calculateBill()` in both derived classes. Use a base-class pointer to calculate and display the bills for both plans.

```
                      +------------------------------------------+
                      |             ElectricityPlan              |
                      +------------------------------------------+
                      | + virtual calculateBill(units: dbl): dbl |
                      +------------------------------------------+
                                     /            \
                                    /              \
                                   v                v
+------------------------------------------+  +------------------------------------------+
|             ResidentialPlan              |  |              CommercialPlan              |
+------------------------------------------+  +------------------------------------------+
| + calculateBill(units: dbl) override     |  | + calculateBill(units: dbl) override     |
|   <= 100: u * 4                          |  |   flat: u * 7                            |
|   > 100 : (100 * 4) + (u - 100) * 6      |  |                                          |
+------------------------------------------+  +------------------------------------------+
```

<details>
<summary><b>🔍 View Execution Sample</b></summary>

```text
Residential Bill for 150 units: Rs. 700
Commercial Bill for 150 units: Rs. 1050
```
</details>

---

### 🚦 Q03. Autonomous Traffic Signal
* **Path:** [`Q03_Autonomous_Traffic_Signal/`](./Q03_Autonomous_Traffic_Signal/) | [Source Code](./Q03_Autonomous_Traffic_Signal/main.cpp) | [Sample Output](./Q03_Autonomous_Traffic_Signal/output.txt)
* **Concept:** Runtime adaptation of signal durations based on vehicle density with environment-specific upper bounds.

> **Problem Statement:**
> Create a base class `TrafficSignal` with a virtual function `getGreenDuration(int vehicleCount)`. Derive classes `UrbanSignal` and `HighwaySignal`. For `UrbanSignal`, calculate the green duration as $10 + 2 \times \text{vehicleCount}$, capped at 60 seconds. For `HighwaySignal`, calculate the green duration as $15 + 3 \times \text{vehicleCount}$, capped at 90 seconds. Override the function in both derived classes. Display the calculated green duration for each signal using base-class pointers.

```
                     +----------------------------------------------+
                     |                TrafficSignal                 |
                     +----------------------------------------------+
                     | + virtual getGreenDuration(count: int): int  |
                     +----------------------------------------------+
                                     /              \
                                    /                \
                                   v                  v
+------------------------------------------+  +------------------------------------------+
|               UrbanSignal                |  |              HighwaySignal               |
+------------------------------------------+  +------------------------------------------+
| + getGreenDuration(count: int) override  |  | + getGreenDuration(count: int) override  |
|   duration = min(60, 10 + 2 * count)     |  |   duration = min(90, 15 + 3 * count)     |
+------------------------------------------+  +------------------------------------------+
```

<details>
<summary><b>🔍 View Execution Sample</b></summary>

```text
Urban Signal green duration for 20 vehicles: 50 seconds
Highway Signal green duration for 20 vehicles: 75 seconds
```
</details>

---

### 💾 Q04. Data Backup Policy
* **Path:** [`Q04_Data_Backup_Policy/`](./Q04_Data_Backup_Policy/) | [Source Code](./Q04_Data_Backup_Policy/main.cpp) | [Sample Output](./Q04_Data_Backup_Policy/output.txt)
* **Concept:** Pure virtual interface definition (`= 0`), concrete strategy implementation for full and incremental backups.

> **Problem Statement:**
> Create a base class `BackupPolicy` with a virtual function `calculateStorage()` that accepts a parameter of type `double` representing the data size in MB. Derive classes `FullBackup` and `IncrementalBackup`. Override the function in both classes according to the following rules:
> - `FullBackup`: Required storage is 100% of the given data size.
> - `IncrementalBackup`: Required storage is 25% of the given data size, plus an additional fixed overhead of 50 MB.
> 
> Use a base-class pointer to invoke the overridden function for both backup policies. Display the required storage for each policy.

```
                      +---------------------------------------------+
                      |               <<abstract>>                  |
                      |               BackupPolicy                  |
                      +---------------------------------------------+
                      | + virtual calculateStorage(size) = 0: double|
                      +---------------------------------------------+
                                     /               \
                                    /                 \
                                   v                   v
+------------------------------------------+  +------------------------------------------+
|                FullBackup                |  |            IncrementalBackup             |
+------------------------------------------+  +------------------------------------------+
| + calculateStorage(size: dbl) override   |  | + calculateStorage(size: dbl) override   |
|   storage = size (100%)                  |  |   storage = (0.25 * size) + 50           |
+------------------------------------------+  +------------------------------------------+
```

<details>
<summary><b>🔍 View Execution Sample</b></summary>

```text
Full Backup storage required for 1000 MB: 1000 MB
Incremental Backup storage required for 1000 MB: 300 MB
```
</details>

---

### 🎓 Q05. Scholarship Selection System
* **Path:** [`Q05_Scholarship_Selection_System/`](./Q05_Scholarship_Selection_System/) | [Source Code](./Q05_Scholarship_Selection_System/main.cpp) | [Sample Output](./Q05_Scholarship_Selection_System/output.txt)
* **Concept:** Multi-parameter evaluation, conditional award branching, base-class pointer polymorphic invocation.

> **Problem Statement:**
> Create a base class `Scholarship` with a virtual function `calculateAward(double marks, double familyIncome)`. Derive classes `MeritScholarship` and `NeedBasedScholarship`. For `MeritScholarship`, award Rs. 20,000 if marks are at least 90; otherwise, award Rs. 10,000 if marks are at least 80; otherwise, award Rs. 0. For `NeedBasedScholarship`, award Rs. 25,000 if family income is below Rs. 2,00,000 and marks are at least 70; otherwise, award Rs. 0. Override the function in both derived classes. Use a base-class pointer to calculate and display the scholarship award under each scheme.

```
                    +-----------------------------------------------+
                    |                  Scholarship                  |
                    +-----------------------------------------------+
                    | + virtual calculateAward(marks, income): dbl  |
                    +-----------------------------------------------+
                                    /               \
                                   /                 \
                                  v                   v
+-------------------------------------------+  +-------------------------------------------+
|             MeritScholarship              |  |           NeedBasedScholarship            |
+-------------------------------------------+  +-------------------------------------------+
| + calculateAward(marks, income) override  |  | + calculateAward(marks, income) override  |
|   marks >= 90 : Rs. 20,000                |  |   income < 200000 && marks >= 70:         |
|   marks >= 80 : Rs. 10,000                |  |     Rs. 25,000                            |
|   else        : Rs. 0                     |  |   else: Rs. 0                             |
+-------------------------------------------+  +-------------------------------------------+
```

<details>
<summary><b>🔍 View Execution Sample</b></summary>

```text
Merit Scholarship award: Rs. 20000
Need Based Scholarship award: Rs. 25000
```
</details>

---

## 🏗️ Repository Architecture

```text
LAB8/
├── OOP_LAB_7_8_CSE_B1.pdf                   # Official Lab Manual
├── README.md                                # Comprehensive Lab 8 Documentation
├── main.py                                  # Directory setup & automation script
├── Q01_Document_Export_System/
│   ├── main                                 # Compiled binary (git-ignored)
│   ├── main.cpp                             # Document export hierarchy implementation
│   └── output.txt                           # Verifiable console output
├── Q02_Electricity_Bill_Estimator/
│   ├── main                                 # Compiled binary (git-ignored)
│   ├── main.cpp                             # Electricity plan hierarchy implementation
│   └── output.txt                           # Verifiable console output
├── Q03_Autonomous_Traffic_Signal/
│   ├── main                                 # Compiled binary (git-ignored)
│   ├── main.cpp                             # Traffic signal duration implementation
│   └── output.txt                           # Verifiable console output
├── Q04_Data_Backup_Policy/
│   ├── main                                 # Compiled binary (git-ignored)
│   ├── main.cpp                             # Abstract policy & backup implementation
│   └── output.txt                           # Verifiable console output
└── Q05_Scholarship_Selection_System/
    ├── main                                 # Compiled binary (git-ignored)
    ├── main.cpp                             # Multi-criteria scholarship implementation
    └── output.txt                           # Verifiable console output
```

---

## ⚙️ Compilation & Execution Guide

### Individual Execution
To compile and execute an individual problem using Apple Clang or GCC:

```bash
# Compile Question 1
clang++ -std=c++17 -Wall LAB8/Q01_Document_Export_System/main.cpp -o LAB8/Q01_Document_Export_System/main

# Run Question 1
./LAB8/Q01_Document_Export_System/main
```

### Batch Compilation and Execution
To compile and test all 5 problems sequentially:

```bash
for dir in LAB8/Q*; do
    if [ -f "$dir/main.cpp" ]; then
        echo "=========================================="
        echo "Compiling & Running: $(basename "$dir")"
        echo "=========================================="
        clang++ -std=c++17 "$dir/main.cpp" -o "$dir/main" && ./"$dir/main"
    fi
done
```

---

## 🛡️ Dynamic Polymorphism Best Practices

1. **Always Match Exact Signatures:**
   - Derived functions must mirror the return type, parameter types, and `const` qualifiers of the base virtual function to override rather than accidentally hide it.
2. **Use the `override` Keyword:**
   - In modern C++ (`-std=c++11` and later), always append `override` to overridden declarations so the compiler verifies the signature against base virtual methods.
3. **Virtual Destructors:**
   - Whenever a class has virtual functions and is intended to be used polymorphically via base pointers, define a virtual destructor (`virtual ~Base() = default;`) to prevent undefined behavior when deleting objects through a base pointer.
4. **Avoid Object Slicing:**
   - Pass and store polymorphic objects via pointers (`Base*`) or references (`Base&`). Passing by value slices off the derived portion of the object.

---

## 👥 Authors & Verification

* **Course:** Object-Oriented Programming (OOP) Laboratory
* **Academic Term:** B.Tech 3rd Semester (CSE B1)
* **Institution:** International Institute of Information Technology, Bhubaneswar
* **Reference Document:** [`OOP_LAB_7_8_CSE_B1.pdf`](./OOP_LAB_7_8_CSE_B1.pdf)

<div align="center">

**Made with ❤️ for Object Oriented Programming in C++**

</div>
