
# 📘 StudyBuddy++
### _Your Smart Command-Line Study Planner & Time Tracker in C++_

---

## 🧠 Overview

**StudyBuddy++** is a powerful and minimalistic C++ command-line application designed for students and self-learners to:
- 📚 Organize study topics with difficulty levels
- 🔁 Get smart reminders for spaced revision
- ⏱️ Log and track daily study sessions
- 📊 Analyze study patterns over time

Whether you're preparing for **DSA**, **coding interviews**, or **university exams**, StudyBuddy++ helps you stay consistent and productive.

---

## 🎯 Features

| 🔧 Feature            | 💡 Description                                                                 |
|----------------------|--------------------------------------------------------------------------------|
| ➕ Add Topics         | Add new study topics with custom difficulty levels                             |
| 📋 View Topics        | Display all topics along with their next revision day                          |
| ⏱️ Log Study Time     | Record how many minutes you studied daily                                      |
| 📊 Show Study Stats   | View total study time and average time per session                             |
| 🔔 Revision Reminder  | Get notified which topics are due for revision today (based on Day 1 logic)    |
| ❌ Delete Topics       | Remove any topic by selecting it from a numbered list                          |
| 💾 Persistent Storage | Data saved in `topics.txt` and `time_logs.txt` for durability between sessions |

---

## 🛠️ Tech Stack

- 💻 **C++17**  
- 📂 **File Handling** (`ifstream`, `ofstream`)  
- 🧱 **STL** (Vectors, Strings, Streams)  
- 👨‍💻 **Object-Oriented Programming**  

---

## 🚀 Getting Started

### 🔧 Prerequisites
Make sure you have:
- A C++ compiler (e.g. `g++`, MSVC, or Clang)
- Git installed

### 📦 Clone and Compile

```bash
git clone https://github.com/akashrana1001/StudyBuddy-CPP.git
cd StudyBuddy-CPP
g++ StudyBuddy.cpp -o StudyBuddy
./StudyBuddy
```

---

## 📁 Project Structure

```
StudyBuddy-CPP/
├── StudyBuddy.cpp     # Main application logic (single-file project)
├── topics.txt         # Auto-generated: stores topic data
├── time_logs.txt      # Auto-generated: stores study session times
└── README.md          # Project documentation
```

---

## ✨ Sample Output

```
=============================
🧠 StudyBuddy++ Menu
=============================
1. Add New Topic
2. View All Topics
3. Log Study Time
4. Show Study Stats
5. View Revision Reminders
6. Delete Topic
7. Exit
```

---

## 📌 Use Cases

- 📘 Track DSA preparation for coding interviews  
- 📖 Monitor subject-wise revision for exams  
- 📆 Build consistent study habits with time logs  

---

## 👨‍💻 Author

**Akash Chauhan**  
📧 sandeepakash537@gmail.com  
🔗 https://www.linkedin.com/in/akashrana100

---

## 🪪 License

This project is licensed under the **MIT License** —  
Free to use, modify, and distribute with attribution.

---

## ⭐ Contribute

Found a bug or have an idea?  
Fork this repository, open an issue, or submit a pull request.

> Let’s build better tools for learning — one commit at a time. 🚀
