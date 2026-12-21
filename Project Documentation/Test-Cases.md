# Hospital Management System — Test Cases

## 1. Introduction

This document contains the test scenarios designed to verify the functionality, validation and reliability of the Hospital Management System.

Testing will initially be performed on the C++ console application.

## 2. Patient Management Test Cases

| Test ID | Test Scenario | Expected Result |
|---|---|---|
| TC-01 | Register a new patient with valid information | Patient registered successfully |
| TC-02 | Register another patient using an existing ID | Duplicate ID rejected |
| TC-03 | Search for an existing patient | Correct patient details displayed |
| TC-04 | Enter missing required patient information | Validation message displayed |

## 3. Doctor Management Test Cases

| Test ID | Test Scenario | Expected Result |
|---|---|---|
| TC-05 | Add a doctor with valid information | Doctor added successfully |
| TC-06 | Search for a doctor using an invalid ID | Doctor not found message |
| TC-07 | Update doctor contact information | Information updated successfully |

## 4. Appointment Management Test Cases

| Test ID | Test Scenario | Expected Result |
|---|---|---|
| TC-08 | Book an appointment with valid patient and doctor | Appointment booked |
| TC-09 | Book appointment using an invalid patient ID | Booking rejected |
| TC-10 | Book two appointments for the same doctor at the same time | Scheduling conflict rejected |
| TC-11 | Reschedule an existing appointment to an available slot | Appointment updated |
| TC-12 | Cancel an existing appointment | Appointment status changed to Cancelled |

## 5. Medical Record Test Cases

| Test ID | Test Scenario | Expected Result |
|---|---|---|
| TC-13 | Add treatment record for a valid appointment | Medical record saved |
| TC-14 | Add treatment record for a cancelled appointment | Operation rejected |
| TC-15 | View previous patient medical history | Correct records displayed |

## 6. Billing and Payment Test Cases

| Test ID | Test Scenario | Expected Result |
|---|---|---|
| TC-16 | Generate a bill for a valid patient visit | Bill generated |
| TC-17 | Make a partial payment | Remaining balance updated |
| TC-18 | Make a full payment | Payment status becomes Paid |
| TC-19 | Enter a negative billing amount | Invalid amount rejected |
| TC-20 | Pay more than the outstanding balance | Payment rejected |

## 7. File Handling Test Cases

| Test ID | Test Scenario | Expected Result |
|---|---|---|
| TC-21 | Save hospital records | Records stored in files |
| TC-22 | Restart application after saving | Previous records restored |
| TC-23 | Load records when a data file is missing | Appropriate error or initialization handled |

## 8. Reports Test Cases

| Test ID | Test Scenario | Expected Result |
|---|---|---|
| TC-24 | Generate patient visit history | Patient visits displayed |
| TC-25 | Generate doctor appointment report | Correct appointments displayed |
| TC-26 | Generate billing report | Charges, received payments and outstanding balances displayed |

## 9. Additional Feature Testing

Additional tests will be introduced as enhanced modules are implemented, including:

- User login and role validation.
- Patient token generation.
- Prescription management.
- Pharmacy inventory.
- Laboratory orders.
- Room and bed allocation.
- Patient admission and discharge.
- Insurance and discounts.
- Audit history.
- Notification centre.
- Feedback management.

## 10. Testing Results

Actual test results will be recorded after implementation.

| Test ID | Actual Result | Status |
|---|---|---|
| TC-01 to TC-26 | Pending implementation and testing | Pending |

## 11. Conclusion

Testing will verify that the Hospital Management System performs its required operations correctly, validates user input, prevents inconsistent records and preserves data through file handling.

All mandatory assignment features will be tested before final project submission.

**Document Status:** Test plan prepared — execution pending.