# 🔍 Ambiguity Checker

Rule-Based Linguistic Analysis System in C++

## 📌 Overview

Ambiguity Checker is a C++ based rule-driven linguistic analysis system that identifies different types of ambiguity in English sentences.

The system analyzes user-input sentences using predefined linguistic rules and generates a detailed report highlighting possible ambiguities.

It focuses on four major types of linguistic ambiguity: Lexical, Structural, Coordination, and Referential Ambiguity.

## ✨ Features

- Lexical Ambiguity: Detects words that may have multiple meanings depending on context.
- Structural Ambiguity: Identifies potential ambiguity caused by unclear prepositional phrase attachment.
- Coordination Ambiguity: Detects possible grouping ambiguity involving conjunctions such as "and" and "or".
- Referential Ambiguity: Identifies pronouns that may have multiple possible antecedents.
- Colorful Console Interface: Provides an interactive terminal experience using ANSI escape codes.
- Detailed Analysis Report: Displays detected ambiguity types, words, and possible reasons.
- Rule-Based Detection: Uses predefined linguistic rules for sentence analysis.

## 🛠️ Technologies Used

- Programming Language: C++
- Libraries:
  - iostream
  - sstream
  - vector
  - set
- Core Concepts:
  - String Processing
  - Conditional Statements
  - Functions
  - Loops
  - Vectors and Sets
  - Rule-Based Linguistic Analysis
  - Natural Language Processing (NLP) Fundamentals
- Interface: Console-Based User Interface
- Compiler: GCC / G++

## ▶️ How to Run

**Prerequisites**

Before running the project, make sure you have:

- C++ Compiler (G++ recommended)
- Visual Studio Code or any C++ supported IDE
- Windows, Linux, or macOS

**Step 1:** Clone the Repository

Open your terminal and run:

git clone https://github.com/shecodes387/Ambiguity-Checker.git

**Step 2:** Navigate to the Project Folder

cd Ambiguity-Checker

**Step 3:** Compile the Source Code

Run the following command:

g++ src/main.cpp -o ambiguity_checker

**Step 4:** Run the Application

For Windows:

ambiguity_checker.exe

For Linux / macOS:

./ambiguity_checker

**Step 5:** Enter a Sentence

Enter any English sentence when prompted.

The system will analyze the sentence and display an ambiguity analysis report.

**🧪 Example**

**Input:**

I saw the man with a telescope

**Possible Analysis:**

- Structural Ambiguity
- Reason: The prepositional phrase "with a telescope" may have more than one possible attachment.

**Another Example:**

The book is interesting

The system may identify "book" as a word with multiple meanings based on its predefined lexical rules.

## 🎯 Project Objective

The main objective of this project is to demonstrate fundamental concepts of Natural Language Processing (NLP) through a rule-based approach using C++.

It provides a practical understanding of how linguistic ambiguity can be identified through string processing, predefined word patterns, and logical conditions.

## 🚀 Future Improvements

- Improved context-based ambiguity detection.
- Case-insensitive word recognition.
- More advanced linguistic rules.
- Better pronoun reference identification.
- Support for additional ambiguity patterns.
- Integration of advanced NLP techniques.

## 👩‍💻 Author

**Nida Eman**

BS Computer Science
University of Mianwali, Pakistan

---

⭐ If you find this project interesting, don't forget to star the repository!
