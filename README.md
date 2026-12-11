# 🍔 Foodeez – Food Delivery System

**A C++ Food Delivery System designed using Object-Oriented Programming and Low-Level Design principles.**

Foodeez is a console-based food delivery application developed in C++. It models the core functionalities of a food ordering platform, including restaurant management, menu browsing, shopping cart operations, order placement, multiple payment strategies, and scheduled orders.

The project focuses on applying Object-Oriented Programming (OOP), SOLID principles, and commonly used Design Patterns to build a modular, extensible, and maintainable software architecture.

---

## 📌 Project Overview

Foodeez simulates the fundamental workflow of a food delivery application:

- Manage restaurants and their menus.
- Browse restaurant information and search restaurants by location.
- Add menu items to a shopping cart.
- Calculate the total cost of an order.
- Place immediate or scheduled orders.
- Support different payment methods.
- Manage delivery and pickup orders.
- Notify users about order-related events.

The application is designed with modular components, allowing different functionalities to be extended independently.

## 🏗️ System Architecture

The project follows a modular architecture in which responsibilities are divided among different components.

### Core Components

| Component  | Responsibility                                                         |
| ---------- | ---------------------------------------------------------------------- |
| Models     | Represent entities such as User, Restaurant, MenuItem, Cart and Order. |
| Managers   | Manage restaurants and orders.                                         |
| Factories  | Create different types of orders.                                      |
| Strategies | Implement different payment methods.                                   |
| Services   | Handle notification-related functionality.                             |
| Utils      | Provide reusable utility functions such as date and time handling.     |

## 🧠 Object-Oriented Programming Concepts

The project demonstrates the following OOP concepts:

- **Encapsulation:** Keeping data members private or protected and providing controlled access through getters and setters.
- **Inheritance:** Implementing specialized order types such as DeliveryOrder and PickupOrder using the base Order class.
- **Polymorphism:** Using base-class pointers and virtual functions to work with different order and payment implementations.
- **Abstraction:** Defining interfaces such as PaymentStrategy and using abstract classes to hide implementation details.

## 🎯 Design Patterns Implemented

The project incorporates several important design patterns.

### 1. Singleton Pattern

Used in:

- RestaurantManager
- OrderManager

Ensures that only one manager instance is used to coordinate restaurant and order management.

### 2. Factory Pattern

Used in:

- OrderFactory
- NowOrderFactory
- ScheduledOrderFactory

Encapsulates order creation logic and allows different types of orders to be created without exposing their construction details to the client.

### 3. Strategy Pattern

Used in:

- PaymentStrategy
- CreditCardPaymentStrategy
- UpiPaymentStrategy
- NetBankingPaymentStrategy

Allows payment methods to be selected and changed dynamically without modifying the core order-processing logic.

---

## 📂 Project Structure

```text
Foodeez/
│
├── factories/
│   ├── NowOrderFactory.h
│   ├── OrderFactory.h
│   └── ScheduledOrderFactory.h
│
├── managers/
│   ├── OrderManager.h
│   └── RestaurantManager.h
│
├── models/
│   ├── Cart.h
│   ├── DeliveryOrder.h
│   ├── MenuItem.h
│   ├── Order.h
│   ├── PickupOrder.h
│   ├── Restaurant.h
│   └── User.h
│
├── services/
│   └── NotificationService.h
│
├── strategies/
│   ├── CreditCardPaymentStrategy.h
│   ├── PaymentStrategy.h
│   └── UpiPaymentStrategy.h
│
├── utils/
│   └── TimeUtils.h
│
├── Foodeez.h
└── main.cpp
```

## ⚙️ Technologies Used

- **Programming Language:** C++
- **Standard Library:** STL
- **Core Concepts:** OOP, SOLID Principles and Low-Level Design
- **Libraries:** iostream, vector, string, algorithm, ctime, fstream and other standard C++ headers.

## 🚀 Getting Started

### Prerequisites

Make sure you have:

- A C++ compiler (GCC / G++).
- C++17 or later.
- VS Code or any other C++ IDE (optional).

### Installation

**1. Clone the repository**

```bash
git clone https://github.com/kurupashwin482-web/Foodeez-Food-Delivery-App.git
```

**2. Navigate to the project directory**

```bash
cd Foodeez
```

**3. Compile the project**

If the implementation is contained in the header files and `main.cpp` is the entry point:

```bash
g++ -std=c++17 main.cpp -o foodeez
```

**4. Run the application**

On Linux / macOS:

```bash
./foodeez
```

On Windows:

```bash
foodeez.exe
```

## 📚 Learning Objectives

This project was developed to strengthen my understanding of:

- Object-Oriented Programming in C++.
- SOLID design principles.
- Low-Level Design (LLD).
- UML class diagrams and relationships.
- Abstract classes and interfaces.
- Runtime polymorphism and virtual functions.
- Smart use of STL containers and algorithms.
- Modular code organization using header files.
- Implementation of commonly used software design patterns.

## 🔮 Future Improvements

Some possible extensions for the project include:

- Integration with a database for persistent storage.
- User authentication and account management.
- Real-time order status tracking.
- Restaurant ratings and reviews.
- Delivery partner management.
- Improved error handling and input validation.
- Integration with actual payment gateways.
- A graphical user interface.

## 👨‍💻 Author

**Ashwin Manoj Kurup**

B.Tech – Computer Science and Engineering  
Indian Institute of Technology Gandhinagar (IITGN)

---

⭐ If you find this project interesting, feel free to explore the code and suggest improvements!

**Foodeez – Cravings Delivered.** 🍔
