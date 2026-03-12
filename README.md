🏨 7 Star Hotel Management System (C++)
📌 Project Description

The 7 Star Hotel Management System is a simple console-based C++ application that helps manage hotel guest bookings and information.
It allows hotel staff to store guest data, update booking details, change rooms, and manage guest records using a CSV file as a database.

The program provides a colorful command-line interface and multiple options to manage hotel operations efficiently.

⚙️ Features
1️⃣ Room Availability

Displays the available bed types and price per day.

1. Single Bed ($15,000/day)
2. Double Bed ($20,000/day)
2️⃣ Booking

Allows staff to add new guest booking information including:

Guest ID

Guest Name

Phone Number

Room Number

Bed Type (Single / Double)

Check-in Date

Check-out Date

All data is saved in a CSV file (guestdata.csv).

3️⃣ Update Dateline Booking

Updates the check-in or check-out day of an existing booking.

Steps:

Enter Guest ID

Choose:

I for Check-in date

O for Check-out date

Enter the new day

4️⃣ Change Room

Allows changing the room number of a guest.

Steps:

Enter Guest ID

Enter new room number

5️⃣ Update Guest Bed

Updates the bed type for a guest.

Example:

Single → Double
Double → Single
6️⃣ Guest Information

Displays the stored guest information including:

ID

Name

Phone Number

Room Number

Bed Type

Check-in Date

Check-out Date

7️⃣ Delete Guest Information

Deletes a guest record from the system.

Steps:

Enter Guest ID

Record will be removed from the CSV file.

8️⃣ Exit

Closes the program safely.

🗂 File Structure
Hotel-System/
│
├── main.cpp          # Main program source code
├── guestdata.csv     # Guest database file
├── README.md         # Project documentation
💾 Data Storage Format

Guest information is stored in guestdata.csv using comma-separated values:

ID,Name,Phone,Room,Bed,CheckInDay,CheckInMonth,CheckInYear,CheckOutDay,CheckOutMonth,CheckOutYear

Example:

1,John,012345678,5,Single,10,May,2025,12,May,2025
🛠 Technologies Used

C++

File Handling (fstream)

String Streams

Vectors

CSV File Storage

ANSI Color Codes (Terminal UI)

Libraries used:

#include <iostream>
#include <string>
#include <fstream>
#include <sstream>
#include <vector>
#include <unistd.h>
▶️ How to Compile and Run
Compile
g++ main.cpp -o hotel
Run
./hotel
👥 Group Members
No	Name
1	Morn Chanthoung
2	Pring Rady
3	Nak Mouyheng
4	Pring Sethamony
5	Pheak Sotheara
6	Mi Lyheng
⚠️ Limitations

No room availability validation

CSV file can be overwritten when booking

Only basic date editing (day only)

No password/login system

Limited error handling

🚀 Possible Future Improvements

Add room availability checking

Add automatic price calculation

Add search by name

Add login system for staff

Use database (MySQL / SQLite) instead of CSV

Add better date validation
