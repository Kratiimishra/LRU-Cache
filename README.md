# LRU Cache Implementation in C++

## 📌 Overview
This project implements a fully functional LRU (Least Recently Used) Cache using:

- HashMap (unordered_map)
- Doubly Linked List
- Modular C++ design (Header + CPP files)

Both `get()` and `put()` operations run in **O(1)** time complexity.

---

## ⚙️ Features

- Insert key-value pairs
- Retrieve values
- Automatic removal of least recently used element
- Interactive menu-driven console system
- Proper memory management

---

## 🧠 How It Works

- HashMap stores key-to-node mapping.
- Doubly Linked List maintains usage order.
- Most recently used items move to front.
- Least recently used item (just before tail) gets removed when capacity is full.

---

## ⏱ Time Complexity

- `get()` → O(1)
- `put()` → O(1)

---

## 🛠 Technologies Used

- C++
- STL (unordered_map)
- Object-Oriented Programming
