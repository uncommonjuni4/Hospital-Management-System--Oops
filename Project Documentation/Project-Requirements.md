# Hospital Management System — Project Requirements

## 1. Project Information

| Detail | Description |
|---|---|
| Project Title | Hospital Management System |
| Course | Object-Oriented Programming |
| Project Type | Semester Project |
| Programming Language | C++ |
| Application Type | Menu-Driven Console Application |
| Team Size | 4 Members |
| Supervisor | Humnasri Ma'am |

## 2. Project Purpose

The purpose of this project is to design and implement an object-oriented Hospital Management System that manages patient registration, doctor information, appointments, treatment records, billing and hospital reports.

The system must maintain consistent records and enforce basic hospital management rules.

## 3. Mandatory Assignment Requirements

The following requirements are taken from the original university project statement.

### 3.1 Patient Management

The system must:

- Create a Patient class.
- Store patient ID, name, age/date of birth, gender, contact information and address.
- Register new patients.
- Display all patients.
- Search patients by patient ID.
- Update patient contact details.
- View individual patient records.
- Maintain medical history, including diagnosis, treatment notes and visit date.
- Prevent duplicate patient IDs.
- Reject missing or invalid required information.

### 3.2 Doctor Management

The system must:

- Create a Doctor class.
- Store doctor ID, name, contact information and specialization.
- Store available consultation days and time slots.
- Add new doctors.
- Display doctor records.
- Search doctor records.
- Update doctor information.
- Display appointments assigned to a doctor.
- Prevent two appointments for the same doctor at the same date and time.

### 3.3 Appointment Management

The system must:

- Create an Appointment class.
- Store appointment ID, patient, doctor, date, time, reason and status.
- Book appointments.
- View appointments.
- Search appointments.
- Reschedule appointments.
- Cancel appointments.
- View appointments by patient ID.
- View appointments by doctor ID.
- View appointments by date.
- Validate patient and doctor existence.
- Prevent conflicting appointment bookings.

### 3.4 Medical Record and Treatment Management

The system must:

- Create a MedicalRecord or Treatment class.
- Store visit date, symptoms, diagnosis, prescribed treatment and notes.
- Allow an assigned doctor to add treatment records.
- Allow authorized users to view previous treatment records.
- Link medical records with valid patients.
- Link records with valid appointments where applicable.
- Prevent new treatment records for cancelled appointments.

### 3.5 Billing Management

The system must:

- Create a Bill class.
- Store bill ID, patient ID and appointment ID.
- Store consultation fees.
- Store treatment charges and other charges.
- Calculate total amount.
- Store paid amount.
- Calculate remaining balance.
- Generate bills for patient visits.
- Accept full and partial payments.
- Display payment status:
  - Paid
  - Partially Paid
  - Unpaid
- Reject negative charges.
- Reject payments greater than the outstanding balance.

### 3.6 Reporting System

The system must generate:

- Patient visit history.
- Doctor appointment reports for a selected date.
- Billing reports.
- Total charges.
- Amount received.
- Outstanding balances.
- Reports filtered by patient ID, doctor ID or date.
- Clear messages when no matching records are found.

## 4. Required OOP Concepts

| OOP Concept | Required Implementation |
|---|---|
| Object Modeling | Classes and objects for hospital entities |
| Encapsulation | Private/protected members and public methods |
| Abstraction | Abstract Person class with pure virtual function |
| Inheritance | Patient and Doctor inherit from Person |
| Polymorphism | Override virtual displayDetails() |
| Constructors | Default and parameterized constructors |
| Destructors | Appropriate object cleanup |
| Function Overloading | Overloaded patient search functions |
| Static Data Member | Patient or appointment counter |
| Composition/Aggregation | Appropriate object relationships |
| Operator Overloading | Overload == for Patient ID comparison |
| File Handling | Save and load hospital records |
| Exception Handling | Safely handle invalid operations |

## 5. System Interface Requirements

The application must provide a menu-driven C++ console interface.

### Suggested Main Menu

1. Patient Management
2. Doctor Management
3. Appointment Management
4. Medical Record / Treatment Management
5. Billing Management
6. Patient Visit History
7. Doctor Appointment Report
8. Billing Report
9. Save Data
10. Exit

Each major option should provide relevant submenus such as:

- Add
- View
- Search
- Update
- Delete/Cancel
- Back

The system must validate menu choices and return to the main menu without unexpected termination.

## 6. Mandatory Business Rules

1. Patient IDs must be unique.
2. Appointments must reference existing patients and doctors.
3. A doctor cannot have two appointments at the same date and time.
4. A patient cannot have two active appointments at the same date and time.
5. Cancelled appointments cannot receive new treatment records.
6. A doctor can only add treatment information for their assigned patient visit.
7. Medical records must contain a valid patient, visit date and diagnosis or treatment information.
8. Bills must reference a valid patient and visit.
9. Charges and payments cannot be negative.
10. Paid amount cannot exceed the total bill amount.
11. Remaining balance must never be negative.
12. Patient or doctor records should not be deleted while active appointments or dependent records exist.
13. Invalid IDs, empty required fields and invalid dates must be handled.
14. The application must use C++ classes and object interactions.

## 7. Data Persistence Requirements

File handling is mandatory.

The application must:

- Save patient records.
- Save doctor records.
- Save appointment records.
- Save medical records.
- Save billing information.
- Automatically load saved records at startup.
- Save changes after important operations or through a Save Data option.
- Use separate files or a clearly structured format.
- Preserve relationships between records after loading.
- Verify persistence by restarting the application.

## 8. Mandatory Demonstration Scenario

The final project demonstration should include:

1. Register at least three patients.
2. Add at least two doctors with different specializations.
3. Book appointments.
4. Attempt a conflicting doctor appointment and show rejection.
5. Reschedule or cancel an appointment.
6. Add diagnosis and treatment information for a valid visit.
7. Attempt treatment for a cancelled or invalid appointment and show rejection.
8. Generate a patient bill.
9. Record a partial payment.
10. Display remaining balance and payment status.
11. Generate patient visit history.
12. Generate a doctor appointment report.
13. Restart the application and verify saved records.

## 9. Mandatory Testing Requirements

At least 10 test cases must be prepared and executed.

The original assignment specifies these 12 compulsory scenarios:

1. Register a new patient.
2. Reject duplicate patient ID.
3. Book an appointment for an existing patient and available doctor.
4. Reject conflicting doctor appointments.
5. Reject invalid patient or doctor IDs.
6. Cancel an existing appointment and update its status.
7. Add a treatment record for a valid patient visit.
8. Reject treatment for a cancelled or invalid appointment.
9. Record a partial bill payment and update the balance.
10. Reject negative charges or payment greater than outstanding balance.
11. Generate a patient history or doctor report.
12. Restart the application and restore saved records and relationships.

## 10. Additional Planned Features

The following features are project enhancements. They are not listed as mandatory requirements in the original assignment.

### Administration
- Admin, Doctor and Receptionist login.
- Staff management.
- Audit history.
- Notification centre.

### Appointment Enhancements
- Patient token system.
- Appointment priority.
- Appointment confirmation.
- Waiting list.
- Follow-up appointments.
- Doctor leave management.

### Medical Enhancements
- Prescription management.
- Pharmacy management.
- Medicine inventory.
- Laboratory management.

### Financial Enhancements
- Payment receipts.
- Discount management.
- Insurance management.
- Revenue analytics.

### Hospital Operations
- Room management.
- Bed management.
- Patient admission.
- Patient discharge.

### Patient Experience
- Blood group.
- Emergency contact.
- Feedback management.

## 11. Future Development Scope

The original assignment requires a C++ console-based application. The following are future goals and will not replace the mandatory Phase 1 requirements.

### Phase 2
Professional web interface using HTML, CSS, JavaScript and Tailwind CSS.

### Phase 3
C++ backend/API development, MongoDB integration using the MongoDB C++ Driver, and online deployment.

## 12. Important Scope Clarification

The university assignment specifically requires a C++ console application. A GUI, web application and database are not required for the original submission.

The team will first complete all mandatory requirements before expanding the project with additional features.

**Document Status:** Requirements documented — implementation pending.