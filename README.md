# 🔐 Digital Security Lock System
### 8051 Microcontroller Based Password Authentication System

<p align="center">
  <b>Embedded C | 8051 Microcontroller | Keil µVision | LCD Interfacing | Stepper Motor</b>
</p>

---

## 📌 Project Overview

The **Digital Security Lock System** is an embedded systems mini-project developed using an 8051 microcontroller trainer kit.

The system provides password-based access control without requiring a traditional physical key.

A user enters a four-digit password using the onboard push buttons. The entered digits are masked on a 16×2 LCD display.

- If the password is correct, the LCD displays **ACCESS GRANTED**, and the stepper motor rotates to unlock the system.
- If the password is incorrect, the LCD displays **ACCESS DENIED**, and the lock remains closed.

The project demonstrates microcontroller programming, input interfacing, LCD communication and motor control.

## 🎯 Objectives

- Develop a password-based digital security system.
- Interface push buttons with an 8051 microcontroller.
- Display masked password entries using a 16×2 LCD.
- Verify the entered password.
- Control a stepper motor based on authentication results.

## ⚙️ Hardware Components

| Component | Purpose |
|---|---|
| 8051 Trainer Kit | Main controller |
| 16×2 LCD Display | Displays system messages |
| Push Buttons | Password input |
| Stepper Motor | Lock actuation |
| Power Supply | Powers the system |

## 💻 Software and Technologies

- Embedded C Programming
- Keil µVision IDE
- 8051 Microcontroller
- LCD Interfacing
- Stepper Motor Interfacing

## 🔄 Working Principle

1. The system initializes the LCD.
2. The LCD displays `ENTER PASSWORD`.
3. The user enters a four-digit password using the onboard keys.
4. Each entered digit is displayed as `*`.
5. The 8051 microcontroller compares the entered password with the stored password.
6. If the password matches:
   - LCD displays `ACCESS GRANTED`.
   - Stepper motor rotates to unlock the system.
7. If the password does not match:
   - LCD displays `ACCESS DENIED`.
   - Stepper motor remains stationary.
8. The system returns to the password-entry screen.

## 📸 Project Demonstration

### 1. Password Entry

The LCD prompts the user to enter the password.

![Password Entry](password-entry.jpg)

### 2. Access Granted

When the correct password is entered, access is granted and the stepper motor rotates.

![Access Granted](access-granted.jpg)

### 3. Access Denied

When an incorrect password is entered, access is denied and the motor remains stationary.

![Access Denied](access-denied.jpg)

## 📂 Repository Structure

```text
Digital-Security-Lock-System/
│
├── README.md
│
├── Digital security lock system.c
│
├── Digital system lock system.uvproj
│
├── Digital_Security_Lock_System_Report.pdf
│
├── access-denied.jpg
│
├── access-granted.jpg
│
└── password-entry.jpg
```

## 🧪 Testing and Results

| Test Case | Expected Result | Status |
|---|---|---|
| Correct password | ACCESS GRANTED | PASS |
| Incorrect password | ACCESS DENIED | PASS |
| Wrong keys (5–8) | ACCESS DENIED | PASS |
| Key held down | Counted only once | PASS |
| After authentication | Password prompt returns | PASS |

## ✨ Key Features

- Four-digit password authentication.
- Masked password entry.
- Real-time LCD feedback.
- Automatic stepper motor activation.
- Simple and low-cost implementation.
- Continuous password verification.

## ⚠️ Limitations

- Password is fixed in the program.
- No lockout mechanism after repeated incorrect attempts.
- No automatic relocking mechanism.
- LCD control and motor connections share Port 0.

## 🚀 Future Enhancements

- Changeable password functionality.
- Buzzer alert for incorrect attempts.
- Automatic relocking mechanism.
- Lockout after multiple incorrect attempts.
- GSM-based security notifications.

## 🏫 Institution

**BMS Institute of Technology and Management**

Department of Electronics and Communication Engineering

Course: Microcontroller (1BEC305)

Academic Year: 2026–2027

## 📄 Project Documentation

The complete project report is available in this repository.

It includes:
- Introduction and objectives
- Components required
- System design and block diagram
- Pin connections
- Working principle
- Embedded C program
- Testing and results
- Advantages, limitations and future scope

## 🏁 Conclusion

The Digital Security Lock System demonstrates how an 8051 microcontroller can be used to develop a simple password-based access control system.

The project successfully combines push-button input, LCD interfacing, password verification and stepper motor control to provide basic digital security.

---

<p align="center">
  <b>ECE Mini-Project | BMSIT&M</b>
  <br>
  <b>Embedded Systems • Microcontrollers • Digital Security</b>
</p>
