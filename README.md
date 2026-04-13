# Railway Reservation System in C++

This is a simple **Railway Reservation System** project made using **C++** and **Object-Oriented Programming (OOP)** concepts.

The project allows the user to:

GDB link : https://onlinegdb.com/0rjdI4ii0Y

- Add train details
- Display all train records
- Search train by train number
- Exit the system

---

## Concepts Used

This project uses the following C++ concepts:

- Class and Object
- Encapsulation
- Constructor
- Copy Constructor
- Destructor
- Static Data Member
- Static Member Function
- Vector
- Menu Driven Program

---

## Classes Used

### 1. `Railway`
This class stores the details of a single train.

#### Data Members:
- `Train_Number`
- `Train_Name`
- `Train_Source`
- `Train_Destination`
- `Train_Time`
- `static int Train_count`

#### Member Functions:
- Default Constructor
- Parameterized Constructor
- Copy Constructor
- Destructor
- `TrainInput()`
- `TrainDisplay()`
- Getter Functions
- `GetTrainCount()`

---

### 2. `RailwaySystem`
This class manages all train records using a vector.

#### Member Functions:
- `AddTrain()`
- `TrainAllDisplay()`
- `SearchTrain(int Train_Number)`

---

## Features

- User can enter train details
- User can view all train data
- User can search train by train number
- Menu driven simple system
- Data stored using vector

---

## Output Menu

```text
======== Railway Reservation System =========

1. Add Train
2. Display All Train
3. Search Train
4. Exit
