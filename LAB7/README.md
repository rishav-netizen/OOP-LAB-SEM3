# 🏛️ Object Oriented Programming Laboratory

<div align="center">

![C++](https://img.shields.io/badge/C%2B%2B-17%2F20-00599C?style=for-the-badge&logo=c%2B%2B&logoColor=white)
![Status](https://img.shields.io/badge/Status-Completed-success?style=for-the-badge&logo=checkmarx&logoColor=white)
![Institution](https://img.shields.io/badge/IIIT-Bhubaneswar-FF6F00?style=for-the-badge&logo=google-classroom&logoColor=white)
![Section](https://img.shields.io/badge/Section-CSE%20B1-informational?style=for-the-badge)
![Topic](https://img.shields.io/badge/Lab%207-Inheritance-crimson?style=for-the-badge)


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
  - [🧠 Conceptual Deep Dive: Inheritance in C++](#-conceptual-deep-dive-inheritance-in-c)
    - [1. Single Inheritance](#1-single-inheritance)
    - [2. Multilevel Inheritance](#2-multilevel-inheritance)
    - [3. Hierarchical Inheritance](#3-hierarchical-inheritance)
    - [4. Multiple Inheritance](#4-multiple-inheritance)
    - [5. Hybrid Inheritance \& The Diamond Problem](#5-hybrid-inheritance--the-diamond-problem)
    - [6. Access Specifiers in Inheritance](#6-access-specifiers-in-inheritance)
    - [7. Constructor Invocation and Initialization Order](#7-constructor-invocation-and-initialization-order)
  - [📊 Quick Index of Lab Problems](#-quick-index-of-lab-problems)
  - [📝 Problem Statements, Implementations \& Walkthroughs](#-problem-statements-implementations--walkthroughs)
    - [🚆 Q01. Railway Ticket Fare – Single Inheritance](#-q01-railway-ticket-fare--single-inheritance)
    - [🖼️ Q02. Digital Image Metadata – Multilevel Inheritance](#️-q02-digital-image-metadata--multilevel-inheritance)
    - [📝 Q03. Examination Eligibility – Hierarchical Inheritance](#-q03-examination-eligibility--hierarchical-inheritance)
    - [🏛️ Q04. University Resource Access – Multiple Inheritance](#️-q04-university-resource-access--multiple-inheritance)
    - [🌱 Q05. Smart Agriculture – Hybrid Inheritance](#-q05-smart-agriculture--hybrid-inheritance)
  - [🏗️ Repository Architecture](#️-repository-architecture)
  - [⚙️ Compilation \& Execution Guide](#️-compilation--execution-guide)
    - [Individual Execution](#individual-execution)
    - [Batch Compilation and Execution](#batch-compilation-and-execution)
  - [🛡️ Inheritance Best Practices \& Design Principles](#️-inheritance-best-practices--design-principles)
  - [👥 Authors \& Verification](#-authors--verification)

---

## 📖 Lab Overview & Core Objectives

This laboratory module focuses on **Inheritance Paradigms** in C++ as specified in the Object-Oriented Programming (Lab 7) curriculum.

### Key Directives from Lab Manual:
1. **Language Standard:** All solutions strictly engineered in **C++** standard (`-std=c++17` or later).
2. **Object-Oriented Architecture:** Use appropriate base and derived classes with proper encapsulation and access control.
3. **Constructor Delegation:** Correctly initialize base-class data members via derived-class constructor initialization lists.
4. **Virtual Inheritance:** Utilize virtual base classes (`virtual public Base`) to resolve diamond inheritance ambiguity and avoid duplicate subobjects.
5. **Clean Verification:** Display clear, formatted, and verifiable console outputs for all problem test cases.

```mermaid
graph TD
    A[Inheritance Architectures in C++] --> B[Single Inheritance]
    A --> C[Multilevel Inheritance]
    A --> D[Hierarchical Inheritance]
    A --> E[Multiple Inheritance]
    A --> F[Hybrid / Diamond Inheritance]

    B --> B1["Ticket &rarr; RailwayTicket (Q01)"]
    C --> C1["Image &rarr; CompressedImage &rarr; EncryptedImage (Q02)"]
    D --> D1["Candidate &rarr; RegularCandidate, ReappearCandidate (Q03)"]
    E --> E1["LibraryAccess + LaboratoryAccess &rarr; StudentAccess (Q04)"]
    F --> F1["Sensor &rarr; {Temperature, Humidity} &rarr; FarmMonitor (Q05)"]
```

---

## 🧠 Conceptual Deep Dive: Inheritance in C++

Inheritance is a fundamental pillar of Object-Oriented Programming that establishes an **"is-a"** relationship between classes, enabling code reusability, modular abstraction, and hierarchical classification.

### 1. Single Inheritance
Single inheritance involves exactly one base class and one derived class. The derived class inherits all non-private members of the base class.

$$\text{Base} \longrightarrow \text{Derived}$$

```cpp
class Ticket {
protected:
    string passengerName;
    double distance;
public:
    Ticket(string name, double dist) : passengerName(name), distance(dist) {}
};

class RailwayTicket : public Ticket {
    double farePerKm;
public:
    RailwayTicket(string name, double dist, double fare) : Ticket(name, dist), farePerKm(fare) {}
};
```

---

### 2. Multilevel Inheritance
Multilevel inheritance forms an inheritance chain where a derived class acts as a base class for another derived class.

$$\text{Class A} \longrightarrow \text{Class B} \longrightarrow \text{Class C}$$

Transitive inheritance guarantees that `Class C` inherits characteristics from both `Class B` and `Class A`.

---

### 3. Hierarchical Inheritance
In hierarchical inheritance, multiple derived classes share a common single base class, modeling specialized behaviors branched from a unified parent definition.

```
       Candidate
       /       \
      v         v
Regular      Reappear
```

---

### 4. Multiple Inheritance
Multiple inheritance enables a single derived class to inherit directly from more than one base class.

```
LibraryAccess   LaboratoryAccess
      \               /
       v             v
        StudentAccess
```

Constructors are invoked in the order classes appear in the class derivation header:
```cpp
class StudentAccess : public LibraryAccess, public LaboratoryAccess {
public:
    StudentAccess(int books, int labs) 
        : LibraryAccess(books), LaboratoryAccess(labs) {}
};
```

---

### 5. Hybrid Inheritance & The Diamond Problem
Hybrid inheritance is a combination of two or more inheritance types (e.g., hierarchical and multiple). When a class inherits from two classes that both inherit from the same base class, the **Diamond Problem** occurs:

```
        Sensor
       /      \
      /        \
Temperature   Humidity
      \        /
       \      /
     FarmMonitor
```

#### Without `virtual`:
`FarmMonitor` would contain **two copies** of `Sensor` (one through `Temperature`, one through `Humidity`), causing compilation ambiguity when accessing `sensorId`.

#### With `virtual public Sensor`:
C++ guarantees that only a single, shared subobject of `Sensor` is included in `FarmMonitor`. The most derived class (`FarmMonitor`) becomes directly responsible for invoking the virtual base class constructor:

```cpp
class Temperature : virtual public Sensor { ... };
class Humidity : virtual public Sensor { ... };

class FarmMonitor : public Temperature, public Humidity {
public:
    FarmMonitor(int id, double temp, double hum) 
        : Sensor(id), Temperature(id, temp), Humidity(id, hum) {}
};
```

---

### 6. Access Specifiers in Inheritance

| Base Member Specifier | Public Inheritance (`: public`) | Protected Inheritance (`: protected`) | Private Inheritance (`: private`) |
| :---: | :---: | :---: | :---: |
| **`public`** | `public` in derived | `protected` in derived | `private` in derived |
| **`protected`** | `protected` in derived | `protected` in derived | `private` in derived |
| **`private`** | Inaccessible directly | Inaccessible directly | Inaccessible directly |

---

### 7. Constructor Invocation and Initialization Order
1. **Virtual base classes** are constructed first, in depth-first left-to-right order of appearance.
2. **Non-virtual base classes** are constructed next, in left-to-right order as declared in the derived class definition.
3. **Data members** are constructed in the order of their declaration in the class body.
4. **Derived class constructor body** executes last.
5. **Destructors** execute in the exact reverse order of construction.

---

## 📊 Quick Index of Lab Problems

| # | Problem Title | Inheritance Type | Key Concept | Directory Link |
| :---: | :--- | :---: | :--- | :---: |
| **01** | [Railway Ticket Fare](#-q01-railway-ticket-fare--single-inheritance) | Single | Base-to-derived delegation, distance discount ($> 300\text{ km}$) | [`Q01_Railway_Ticket_Fare/`](./Q01_Railway_Ticket_Fare/) |
| **02** | [Digital Image Metadata](#️-q02-digital-image-metadata--multilevel-inheritance) | Multilevel | 3-tier chain, pixel calculations, compression ratio | [`Q02_Digital_Image_Metadata/`](./Q02_Digital_Image_Metadata/) |
| **03** | [Examination Eligibility](#-q03-examination-eligibility--hierarchical-inheritance) | Hierarchical | Shared parent, distinct eligibility thresholds ($75\%$ vs $60\%$) | [`Q03_Examination_Eligibility/`](./Q03_Examination_Eligibility/) |
| **04** | [University Resource Access](#️-q04-university-resource-access--multiple-inheritance) | Multiple | Dual base constructors, boolean permission validation | [`Q04_University_Resource_Access/`](./Q04_University_Resource_Access/) |
| **05** | [Smart Agriculture](#-q05-smart-agriculture--hybrid-inheritance) | Hybrid (Diamond) | Virtual base class `virtual public`, sensor threshold warnings | [`Q05_Smart_Agriculture/`](./Q05_Smart_Agriculture/) |

---

## 📝 Problem Statements, Implementations & Walkthroughs

---

### 🚆 Q01. Railway Ticket Fare – Single Inheritance
* **Path:** [`Q01_Railway_Ticket_Fare/`](./Q01_Railway_Ticket_Fare/) | [Source Code](./Q01_Railway_Ticket_Fare/main.cpp) | [Sample Output](./Q01_Railway_Ticket_Fare/output.txt)
* **Concept:** Single inheritance, constructor chaining, conditional fare discounting.

> **Problem Statement:**
> Create a base class `Ticket` containing the passenger's name and distance travelled in kilometres. Derive a class `RailwayTicket` containing the fare per kilometre. Calculate the ticket fare. If the distance exceeds 300 km, apply a 10% discount to the calculated fare. Use a constructor to initialize the data members and display the passenger details and final fare.

```
+-------------------------------------------------------+
|                        Ticket                         |
+-------------------------------------------------------+
| # passengerName: string                               |
| # distance: double                                    |
+-------------------------------------------------------+
| + Ticket(name: string, dist: double)                  |
+-------------------------------------------------------+
                           ^
                           |
+-------------------------------------------------------+
|                     RailwayTicket                     |
+-------------------------------------------------------+
| - farePerKm: double                                   |
+-------------------------------------------------------+
| + RailwayTicket(name: string, dist: double, fare: dbl)|
| + display(): void                                     |
+-------------------------------------------------------+
```

<details>
<summary><b>🔍 View Execution Sample</b></summary>

```text
Passenger Name: Ramesh Kumar
Distance Travelled: 450 km
Fare per km: Rs. 2.5
Final Fare: Rs. 1012.5
```
</details>

---

### 🖼️ Q02. Digital Image Metadata – Multilevel Inheritance
* **Path:** [`Q02_Digital_Image_Metadata/`](./Q02_Digital_Image_Metadata/) | [Source Code](./Q02_Digital_Image_Metadata/main.cpp) | [Sample Output](./Q02_Digital_Image_Metadata/output.txt)
* **Concept:** Multilevel inheritance hierarchy (`Image` $\to$ `CompressedImage` $\to$ `EncryptedImage`), pixel computations.

> **Problem Statement:**
> Create the following hierarchy:
> `Image` $\longrightarrow$ `CompressedImage` $\longrightarrow$ `EncryptedImage`
> The class `Image` stores image width and height in pixels. The class `CompressedImage` stores the compression ratio as a percentage. The class `EncryptedImage` stores the encryption algorithm name. Calculate the original number of pixels and the effective pixel-equivalent size after compression. Display all image metadata.
> 
> *Hint:* Calculate the effective size as the original pixel count multiplied by the compression percentage divided by 100.

```
+-------------------------------------------------------+
|                         Image                         |
+-------------------------------------------------------+
| # width: int                                          |
| # height: int                                         |
+-------------------------------------------------------+
| + totalPixels(): int                                  |
+-------------------------------------------------------+
                           ^
                           |
+-------------------------------------------------------+
|                    CompressedImage                    |
+-------------------------------------------------------+
| # compressionRatio: double                            |
+-------------------------------------------------------+
| + effectiveSize(): double                             |
+-------------------------------------------------------+
                           ^
                           |
+-------------------------------------------------------+
|                    EncryptedImage                     |
+-------------------------------------------------------+
| - algorithm: string                                   |
+-------------------------------------------------------+
| + display(): void                                     |
+-------------------------------------------------------+
```

<details>
<summary><b>🔍 View Execution Sample</b></summary>

```text
Image Width: 1920 pixels
Image Height: 1080 pixels
Original Size: 2073600 pixels
Compression Ratio: 25%
Effective Size after Compression: 518400 pixels
Encryption Algorithm: AES-256
```
</details>

---

### 📝 Q03. Examination Eligibility – Hierarchical Inheritance
* **Path:** [`Q03_Examination_Eligibility/`](./Q03_Examination_Eligibility/) | [Source Code](./Q03_Examination_Eligibility/main.cpp) | [Sample Output](./Q03_Examination_Eligibility/output.txt)
* **Concept:** Hierarchical inheritance with specialized criteria for regular vs reappear candidates.

> **Problem Statement:**
> Create a base class `Candidate` containing a candidate ID and attendance percentage. Derive two classes, `RegularCandidate` and `ReappearCandidate`. A regular candidate is eligible if attendance is at least 75%. A reappear candidate is eligible if attendance is at least 60%. Implement a function in each derived class to check eligibility and display the result.

```
                     +----------------------------------+
                     |            Candidate             |
                     +----------------------------------+
                     | # candidateId: int               |
                     | # attendance: double             |
                     +----------------------------------+
                     | + Candidate(id: int, att: double)|
                     +----------------------------------+
                                  /        \
                                 /          \
                                v            v
+----------------------------------+      +----------------------------------+
|         RegularCandidate         |      |        ReappearCandidate         |
+----------------------------------+      +----------------------------------+
| + checkEligibility(): void       |      | + checkEligibility(): void       |
|   (Threshold: >= 75%)            |      |   (Threshold: >= 60%)            |
+----------------------------------+      +----------------------------------+
```

<details>
<summary><b>🔍 View Execution Sample</b></summary>

```text
Regular Candidate 101 (Attendance: 82.5%) - Eligible for examination
Regular Candidate 102 (Attendance: 68%) - Not eligible for examination
Reappear Candidate 201 (Attendance: 65%) - Eligible for examination
Reappear Candidate 202 (Attendance: 52.5%) - Not eligible for examination
```
</details>

---

### 🏛️ Q04. University Resource Access – Multiple Inheritance
* **Path:** [`Q04_University_Resource_Access/`](./Q04_University_Resource_Access/) | [Source Code](./Q04_University_Resource_Access/main.cpp) | [Sample Output](./Q04_University_Resource_Access/output.txt)
* **Concept:** Multiple inheritance from two independent domains (`LibraryAccess` + `LaboratoryAccess`).

> **Problem Statement:**
> Create two base classes, `LibraryAccess` and `LaboratoryAccess`. The class `LibraryAccess` stores the number of books currently borrowed, while `LaboratoryAccess` stores the number of pending lab submissions. Derive a class `StudentAccess` from both classes. A student receives full resource access only if they have borrowed no more than five books and have no pending lab submissions. Display the student’s access status. Use constructors to initialize all data members.

```
+----------------------------------+      +----------------------------------+
|          LibraryAccess           |      |         LaboratoryAccess         |
+----------------------------------+      +----------------------------------+
| # booksBorrowed: int             |      | # pendingLabs: int               |
+----------------------------------+      +----------------------------------+
| + LibraryAccess(books: int)      |      | + LaboratoryAccess(labs: int)    |
+----------------------------------+      +----------------------------------+
                 \                                  /
                  \                                /
                   v                              v
               +--------------------------------------+
               |            StudentAccess             |
               +--------------------------------------+
               | + StudentAccess(books: int, labs: int|
               | + displayStatus(): void              |
               |   (Books <= 5 && Pending == 0)       |
               +--------------------------------------+
```

<details>
<summary><b>🔍 View Execution Sample</b></summary>

```text
Student 1:
Books Borrowed: 3
Pending Lab Submissions: 0
Status: Full resource access granted

Student 2:
Books Borrowed: 6
Pending Lab Submissions: 2
Status: Full resource access denied
```
</details>

---

### 🌱 Q05. Smart Agriculture – Hybrid Inheritance
* **Path:** [`Q05_Smart_Agriculture/`](./Q05_Smart_Agriculture/) | [Source Code](./Q05_Smart_Agriculture/main.cpp) | [Sample Output](./Q05_Smart_Agriculture/output.txt)
* **Concept:** Hybrid inheritance, diamond resolution via `virtual public Sensor`, threshold monitoring.

> **Problem Statement:**
> Design the following hierarchy:
> ```
>        Sensor
>        ↙    ↘
> Temperature  Humidity
>        ↘    ↙
>      FarmMonitor
> ```
> The class `Sensor` stores a sensor ID. The class `Temperature` stores the temperature in Celsius. The class `Humidity` stores the relative humidity percentage. The class `FarmMonitor` displays all sensor information and issues a warning if the temperature exceeds 35 degrees Celsius or the humidity exceeds 80%. Use virtual inheritance so that `FarmMonitor` contains only one copy of `Sensor`.

```
                    +------------------------------------+
                    |               Sensor               |
                    +------------------------------------+
                    | # sensorId: int                    |
                    +------------------------------------+
                    | + Sensor(id: int)                  |
                    +------------------------------------+
                                 /          \
                       (virtual)/            \(virtual)
                               v              v
      +-----------------------------+    +-----------------------------+
      |         Temperature         |    |          Humidity           |
      +-----------------------------+    +-----------------------------+
      | # temperature: double       |    | # humidity: double          |
      +-----------------------------+    +-----------------------------+
                               \              /
                                \            /
                                 v          v
                    +------------------------------------+
                    |            FarmMonitor             |
                    +------------------------------------+
                    | + FarmMonitor(id, temp, hum)       |
                    | + display(): void                  |
                    |   (Temp > 35 || Hum > 80 => Warn)  |
                    +------------------------------------+
```

<details>
<summary><b>🔍 View Execution Sample</b></summary>

```text
Sensor ID: 101
Temperature: 38.5 C
Humidity: 65%
Warning: Temperature or humidity is too high!
```
</details>

---

## 🏗️ Repository Architecture

```text
LAB7/
├── OOP_LAB_7_8_CSE_B1.pdf                   # Official Lab Manual
├── README.md                                # Comprehensive Lab 7 Documentation
├── main.py                                  # Directory setup & automation script
├── Q01_Railway_Ticket_Fare/
│   ├── main                                 # Compiled binary (git-ignored)
│   ├── main.cpp                             # Single inheritance implementation
│   └── output.txt                           # Verifiable console output
├── Q02_Digital_Image_Metadata/
│   ├── main                                 # Compiled binary (git-ignored)
│   ├── main.cpp                             # Multilevel inheritance implementation
│   └── output.txt                           # Verifiable console output
├── Q03_Examination_Eligibility/
│   ├── main                                 # Compiled binary (git-ignored)
│   ├── main.cpp                             # Hierarchical inheritance implementation
│   └── output.txt                           # Verifiable console output
├── Q04_University_Resource_Access/
│   ├── main                                 # Compiled binary (git-ignored)
│   ├── main.cpp                             # Multiple inheritance implementation
│   └── output.txt                           # Verifiable console output
└── Q05_Smart_Agriculture/
    ├── main                                 # Compiled binary (git-ignored)
    ├── main.cpp                             # Hybrid & virtual inheritance implementation
    └── output.txt                           # Verifiable console output
```

---

## ⚙️ Compilation & Execution Guide

### Individual Execution
To compile and execute an individual problem using Apple Clang or GCC:

```bash
# Compile Question 1
clang++ -std=c++17 -Wall LAB7/Q01_Railway_Ticket_Fare/main.cpp -o LAB7/Q01_Railway_Ticket_Fare/main

# Run Question 1
./LAB7/Q01_Railway_Ticket_Fare/main
```

### Batch Compilation and Execution
To compile and test all 5 problems sequentially:

```bash
for dir in LAB7/Q*; do
    if [ -f "$dir/main.cpp" ]; then
        echo "=========================================="
        echo "Compiling & Running: $(basename "$dir")"
        echo "=========================================="
        clang++ -std=c++17 "$dir/main.cpp" -o "$dir/main" && ./"$dir/main"
    fi
done
```

---

## 🛡️ Inheritance Best Practices & Design Principles

1. **Member Access Level Discipline:**
   - Prefer `protected` over `private` only when derived classes legitimately need direct access to state without member getter overhead.
   - Default to `private` variables with `protected` or `public` accessors where encapsulation invariants must be strictly enforced.
2. **Explicit Constructor Delegation:**
   - Always initialize base subobjects explicitly in the member initializer list to guarantee predictable construction sequencing.
3. **Resolving Ambiguity with Virtual Inheritance:**
   - In diamond inheritance models, specify `virtual public` on the intermediate base classes to eliminate duplicate copies of the common root class.
   - The most derived class is responsible for passing arguments to the virtual base class constructor.
4. **Order of Construction and Destruction:**
   - Base subobjects are initialized before derived members; destructors run in reverse order. Always account for dependency ordering when initializing member variables.

---

## 👥 Authors & Verification

* **Course:** Object-Oriented Programming (OOP) Laboratory
* **Academic Term:** B.Tech 3rd Semester (CSE B1)
* **Institution:** International Institute of Information Technology, Bhubaneswar
* **Reference Document:** [`OOP_LAB_7_8_CSE_B1.pdf`](./OOP_LAB_7_8_CSE_B1.pdf)

<div align="center">

**Made with ❤️ for Object Oriented Programming in C++**

</div>
