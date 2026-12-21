# 🏥 Hospital Management System

A comprehensive, object-oriented Hospital Management System designed to manage hospital operations, patient records, doctors, appointments, medical treatments, billing, and administrative activities.

The project is initially being developed as a **C++ console-based application** using Object-Oriented Programming (OOP) concepts. In future development phases, the system is planned to evolve into a modern web application with a professional user interface, C++ backend integration, MongoDB database connectivity, and online deployment.

---


## 📌 Project Overview

The Hospital Management System aims to provide a structured digital solution for managing the daily operations of a hospital.

Traditional manual hospital management can create problems such as:

- Difficulty maintaining patient records.
- Appointment scheduling conflicts.
- Inefficient doctor and staff management.
- Billing and payment calculation errors.
- Difficulty accessing previous medical records.
- Poor coordination between hospital departments.
- Lack of organized reports and administrative information.

This project addresses these problems by introducing a centralized management system with separate modules for hospital operations.

The system will be developed in three major phases, starting with C++ and gradually moving towards a complete web-based application.

---

## 🎯 Project Objectives

- Develop a practical Hospital Management System using C++.
- Apply real-world Object-Oriented Programming concepts.
- Manage patient and doctor information efficiently.
- Provide appointment booking and scheduling functionality.
- Maintain patient medical histories and treatment records.
- Generate bills and manage payments.
- Implement file handling for persistent data storage.
- Maintain accurate and consistent hospital records.
- Introduce additional hospital management features.
- Develop a professional web interface in a future phase.
- Integrate MongoDB through a suitable C++ backend.
- Deploy the final application for online access.

---

# 🛠️ Technology Stack

## Phase 1 — C++ Console Application

| Technology | Purpose |
|---|---|
| C++ | Core application development |
| OOP | Classes, objects, inheritance and polymorphism |
| File Handling | Saving and loading records |
| Exception Handling | Managing errors and invalid operations |
| STL | Collections and data management |
| Git & GitHub | Version control and project collaboration |

## Phase 2 — Web Interface

| Technology | Purpose |
|---|---|
| HTML5 | Web page structure |
| CSS3 | Styling and layout |
| JavaScript | Frontend functionality |
| Tailwind CSS | Responsive UI styling |

## Phase 3 — Backend and Database

| Technology | Purpose |
|---|---|
| C++ | Core business logic |
| MongoDB | Database management |
| MongoDB C++ Driver | C++ and MongoDB integration |
| C++ API Layer | Communication between frontend and backend |
| Deployment Platform | Hosting and online availability |

*The technologies listed in future phases are planned and are not yet implemented.*

---

# 🧩 Project Development Phases

## Phase 1: C++ Console-Based Hospital Management System

<code>STATUS: PLANNED / DEVELOPMENT NOT STARTED</code>

The first phase focuses on building the complete required hospital management functionality using C++.

The application will operate through a menu-driven console interface.

### 1. Patient Management

The Patient Management module will handle patient registration and information.

**Features:**

- Register new patients.
- Generate and maintain unique patient IDs.
- Store patient name, age/date of birth, gender and contact information.
- Store residential address.
- Store blood group.
- Store emergency contact information.
- Display all registered patients.
- Search patients by ID or name.
- Update patient contact information.
- View complete patient profiles.
- Maintain patient medical history.
- Prevent duplicate patient IDs.
- Validate required information.

### 2. Doctor Management

The Doctor Management module will maintain doctor information and availability.

**Features:**

- Add new doctors.
- Generate unique doctor IDs.
- Store doctor name and contact information.
- Store doctor specialization.
- Assign doctors to departments.
- Maintain consultation fees.
- Define available consultation days and time slots.
- Display all doctors.
- Search doctors by ID or name.
- Update doctor information.
- View appointments assigned to a doctor.
- Manage doctor leave schedules.

### 3. Appointment Management

This module will manage patient appointments with doctors.

**Features:**

- Book appointments.
- Generate unique appointment IDs.
- Select registered patients.
- Select available doctors.
- Store appointment date and time.
- Store appointment reason.
- View all appointments.
- Search appointments by ID.
- View appointments by patient ID.
- View appointments by doctor ID.
- View appointments by date.
- Reschedule appointments.
- Cancel appointments.
- Assign appointment priority.
- Maintain appointment confirmation status.
- Manage patient tokens.
- Maintain appointment waiting lists.
- Schedule follow-up appointments.

**Appointment validation rules:**

- Patient must be registered.
- Doctor must exist.
- Doctor must be available.
- A doctor cannot have two active appointments in the same time slot.
- A patient cannot have two active appointments at the same date and time.
- Cancelled appointments must not be treated as active appointments.

### 4. Medical Records and Treatment Management

This module will maintain patient treatment information.

**Features:**

- Create medical records for registered patients.
- Store symptoms and diagnosis.
- Store prescribed treatment.
- Maintain treatment notes.
- Store visit dates.
- Link medical records with patients.
- Link treatment records with relevant appointments.
- View previous medical records.
- Maintain patient medical history.
- Support prescription management.
- Prevent treatment records from being created for invalid or cancelled appointments.

### 5. Billing and Payment Management

The billing module will manage hospital charges and patient payments.

**Features:**

- Generate patient bills.
- Generate unique bill IDs.
- Link bills with patients and appointments.
- Calculate consultation fees.
- Add treatment charges.
- Add additional charges.
- Calculate total bill amount.
- Accept full payments.
- Accept partial payments.
- Calculate remaining balance.
- Display payment status.
- Apply eligible discounts.
- Manage insurance information.
- Generate payment receipts.

**Payment statuses:**

- Paid
- Partially Paid
- Unpaid

**Billing validation:**

- Charges cannot be negative.
- Payments cannot be negative.
- Payment cannot exceed the outstanding balance.
- Remaining balance cannot be negative.

### 6. Hospital Reports

The reporting module will provide information about hospital activities.

**Features:**

- Patient visit history.
- Patient appointment history.
- Doctor appointment reports.
- Daily appointment reports.
- Patient treatment history.
- Billing reports.
- Total charges.
- Total amount received.
- Outstanding balances.
- Revenue analytics.
- Search and filter reports by patient, doctor and date.

### 7. Additional Hospital Management Features

The following features are planned as enhancements beyond the original mandatory assignment requirements.

#### A. Administration and Security

- Admin login.
- Doctor login.
- Receptionist login.
- Role-based access.
- Staff management.
- Audit history.
- Notification centre.

#### B. Medical Services

- Prescription management.
- Pharmacy management.
- Medicine inventory.
- Laboratory management.
- Laboratory test records.
- Laboratory orders.

#### C. Hospital Operations

- Room management.
- Bed management.
- Patient admission.
- Patient discharge.

#### D. Appointment Enhancements

- Patient token system.
- Appointment priority.
- Appointment confirmation.
- Waiting list.
- Follow-up appointments.
- Doctor leave management.

#### E. Financial Enhancements

- Payment receipts.
- Discount management.
- Insurance management.
- Revenue analytics.

#### F. Patient Experience

- Feedback management.
- Emergency contact information.
- Blood group information.
- Patient notifications.

### 8. File Handling and Data Persistence

File handling is a mandatory part of Phase 1.

The system will use files to preserve information even after the application is closed.

**Planned functionality:**

- Save patient records.
- Save doctor records.
- Save appointment records.
- Save medical records.
- Save billing information.
- Load saved data when the application starts.
- Update stored information after important operations.
- Maintain consistent relationships between records.
- Implement backup and restore functionality.

### 9. Object-Oriented Programming Concepts

The project will demonstrate the following C++ OOP concepts:

| Concept | Planned Implementation |
|---|---|
| Classes and Objects | Hospital entities |
| Encapsulation | Private data members and public methods |
| Abstraction | Abstract Person class |
| Inheritance | Patient and Doctor derived from Person |
| Polymorphism | Virtual display functions |
| Constructors | Default and parameterized constructors |
| Destructors | Appropriate object cleanup |
| Function Overloading | Searching records using different parameters |
| Static Members | Patient and appointment counters |
| Operator Overloading | Patient comparison using == |
| Composition | Ownership of related hospital components |
| Aggregation | Relationships between patients, doctors and appointments |
| File Handling | Persistent hospital records |
| Exception Handling | Handling invalid operations and errors |

---

# 🏗️ Proposed Class Architecture

The following classes are planned for the system. The final implementation may combine or adjust some helper classes as development progresses.

## Module 1: Core Management

- Person
- Patient
- Doctor
- Department
- Staff

## Module 2: Appointment Management

- Appointment
- Token
- WaitingList
- DoctorLeave
- FollowUp

## Module 3: Medical Management

- MedicalRecord
- Prescription
- Medicine
- Pharmacy
- LabTest
- LabOrder

## Module 4: Financial Management

- Bill
- Payment
- Insurance
- Discount

## Module 5: Hospital Operations

- Room
- Bed
- Admission

## Module 6: Administration

- User
- Feedback
- AuditLog
- Notification
- HospitalSystem

**Total proposed classes: 28**

The `Person` class will act as a base class for `Patient` and `Doctor`. The `HospitalSystem` class will coordinate the major modules and their interactions.

---

# 📋 Important Business Rules

The system will enforce the following rules:

1. Every patient must have a unique patient ID.
2. Every doctor must have a unique doctor ID.
3. An appointment must reference an existing patient and doctor.
4. A doctor cannot have conflicting active appointments.
5. A patient cannot have duplicate active appointments at the same time.
6. Cancelled appointments cannot receive new treatment records.
7. Medical records must belong to valid patients.
8. Treatment records must be associated with valid visits.
9. Bills must belong to valid patients and relevant visits.
10. Negative billing amounts and payments are not allowed.
11. Payment cannot exceed the outstanding bill balance.
12. Patient and doctor records must not be removed while dependent active records exist.
13. All important input fields must be validated.
14. Saved records must be restored correctly when the application restarts.

---

# 🌐 Phase 2: Professional Web Interface

<code>STATUS: PLANNED — AFTER PHASE 1</code>

After completing and testing the C++ console application, the next goal is to develop a professional web interface.

The interface will provide a modern and user-friendly way to interact with hospital functionality.

### Planned Web Portals

#### 1. Admin Portal

- Admin dashboard.
- Patient management.
- Doctor management.
- Staff management.
- Department management.
- Appointment overview.
- Billing overview.
- Reports and analytics.
- Hospital settings.

#### 2. Doctor Portal

- Doctor dashboard.
- Assigned appointments.
- Patient information.
- Patient medical history.
- Treatment records.
- Prescription management.
- Doctor availability.
- Leave management.

#### 3. Receptionist Portal

- Patient registration.
- Appointment booking.
- Appointment rescheduling.
- Appointment cancellation.
- Token management.
- Patient information.
- Billing assistance.

#### 4. Patient Portal

- Patient profile.
- Appointment booking.
- Appointment history.
- Medical records.
- Prescriptions.
- Bills and payment history.
- Feedback and notifications.

### Frontend Development

The web interface will be developed using:

- HTML
- CSS
- JavaScript
- Tailwind CSS

The objective is to create a responsive, professional and organized hospital management interface.

---

# 🗄️ Phase 3: C++ Backend and MongoDB Integration

<code>STATUS: PLANNED — AFTER PHASE 2</code>

The third phase will focus on converting the application into a database-connected web system.

### MongoDB Integration

MongoDB will be used for persistent database storage.

Planned collections:

- patients
- doctors
- departments
- staff
- appointments
- medicalRecords
- prescriptions
- bills
- payments
- medicines
- laboratoryTests
- admissions
- users
- notifications
- feedback

### C++ Backend

The existing C++ business logic will be integrated into a suitable backend/API architecture.

Planned work:

- Configure MongoDB C++ Driver.
- Connect C++ backend with MongoDB.
- Implement database operations.
- Create API endpoints.
- Connect the web frontend with the backend.
- Implement authentication and authorization.
- Handle errors and data validation.
- Test frontend/backend communication.

**Important:** HTML and JavaScript cannot directly execute the existing C++ console application. A suitable backend/API layer will be required to connect the web interface with the C++ business logic.

### Final Deployment

The final system is intended to be deployed online so authorized users can access the application through a web browser.

Deployment will be planned after backend integration and testing.

---

# 📁 Planned Repository Structure

The GitHub repository will be organized into the following folders:

```text
Hospital-Management-System/
│
├── README.md
│
├── UML-Diagrams/
│   ├── Hospital-System-Architecture.png
│   ├── Foundation-Classes.png
│   └── Complete-UML.png
│
├── Phase-1-CPP-Console/
│   ├── include/
│   ├── src/
│   ├── data/
│   ├── tests/
│   └── README.md
│
├── Phase-2-Web-Interface/
│   ├── public/
│   ├── src/
│   ├── components/
│   ├── pages/
│   └── README.md
│
├── Phase-3-Backend-Database/
│   ├── backend/
│   ├── database/
│   ├── api/
│   └── README.md
│
└── Documentation/
    ├── Project-Report/
    ├── Test-Cases/
    ├── Screenshots/
    └── User-Guide/
```

**Note:** This is the planned repository structure. The folders and files will be created gradually when their respective development phases begin.

---

# 🧪 Testing Plan

The project will be tested using different scenarios.

| No. | Test Scenario | Expected Result |
|---|---|---|
| 1 | Register a new patient | Registration successful |
| 2 | Register duplicate patient ID | Duplicate rejected |
| 3 | Book a valid appointment | Appointment created |
| 4 | Book conflicting doctor slot | Booking rejected |
| 5 | Enter invalid patient or doctor ID | Validation error |
| 6 | Cancel an appointment | Status updated |
| 7 | Add valid treatment record | Record saved |
| 8 | Add treatment to cancelled appointment | Operation rejected |
| 9 | Make partial payment | Balance updated |
| 10 | Enter negative charge | Operation rejected |
| 11 | Generate patient history | Correct records displayed |
| 12 | Restart application | Saved records restored |

At least 10 test cases will be demonstrated for the original assignment requirements.

---

# 👥 Team Information

**Project Type:** University Semester Project

**Project Title:** Hospital Management System

**Programming Language:** C++

**Team Size:** 3 Members

**Project Supervisor:** Humnasri Ma'am

**Repository:** GitHub

Team member names and individual responsibilities will be added here.

---

# 📈 Project Development Roadmap

| Phase | Development Area | Status |
|---|---|---|
| Phase 1 | C++ Console Application | Planned |
| Phase 1 | Mandatory OOP Features | Planned |
| Phase 1 | File Handling | Planned |
| Phase 1 | Additional Features | Planned |
| Phase 1 | Testing and Documentation | Planned |
| Phase 2 | Web Interface | Planned |
| Phase 2 | Admin Portal | Planned |
| Phase 2 | Doctor Portal | Planned |
| Phase 2 | Receptionist Portal | Planned |
| Phase 2 | Patient Portal | Planned |
| Phase 3 | C++ Backend/API | Planned |
| Phase 3 | MongoDB Integration | Planned |
| Phase 3 | Authentication and Authorization | Planned |
| Phase 3 | Deployment | Planned |

---

# 🔮 Future Vision

The long-term vision is to transform this university C++ project into a complete hospital management platform.

The final system is intended to combine:

- Object-oriented C++ business logic.
- Professional responsive web interface.
- Centralized MongoDB database.
- Multiple user portals.
- Hospital administration tools.
- Medical and financial management.
- Reporting and analytics.
- Secure access control.
- Online availability.

The project will be developed incrementally, with each phase building upon the previous phase.

---

# 📜 Academic Project Scope

The initial C++ console application is designed to satisfy the university semester assignment requirements.

The web interface, MongoDB integration and online deployment are future development goals and are not required to complete the initial console-based assignment.

The project will prioritize correct OOP implementation, reliable data handling, validation, testing and maintainable code.

---

# 🤝 Contribution

This project is being developed collaboratively by a team of three members.

All team members are expected to understand the overall system architecture, major classes, OOP concepts and project functionality.

Development progress and source code will be maintained through GitHub.

---

# 📄 License

License information will be added after the project requirements and ownership arrangements are finalized.

---

**Built with C++ | Object-Oriented Programming | GitHub**

*Starting with a C++ console application, growing towards a complete Hospital Management System.*
