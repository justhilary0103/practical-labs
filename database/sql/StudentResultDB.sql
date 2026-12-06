CREATE DATABASE StudentResultDB;
USE StudentResultDB;

-- Create tables
CREATE TABLE Student (
StudentID VARCHAR(10) PRIMARY KEY,
StudentName VARCHAR(100) NOT NULL,
Program VARCHAR(50),
Semester INT NOT NULL
);

CREATE TABLE Course (
CourseCode VARCHAR(10) PRIMARY KEY,
CourseName VARCHAR(100) NOT NULL,
CreditHour INT NOT NULL
);

CREATE TABLE Result (
ResultID INT PRIMARY KEY,
StudentID VARCHAR(10) NOT NULL,
CourseCode VARCHAR(10) NOT NULL,
Marks INT NOT NULL,
Grade CHAR(2) NOT NULL,
FOREIGN KEY (StudentID) REFERENCES Student(StudentID),
FOREIGN KEY (CourseCode) REFERENCES Course(CourseCode)
);

-- Insert 5 records into Students
INSERT INTO Student VALUES
('S001','Ali Ahmad','Diploma IT',3),
('S002','Nora Tan','Diploma CS',2),
('S003','Jason Lim','Diploma IT',1),
('S004', 'Mei Ling', 'Diploma CS',3),
('S005', 'Raj Kumar', 'Diploma IT',2);

-- Insert 5 records into Courses
INSERT INTO Course VALUES
('DFC20283', 'Database Fundamentals', 3),
('DFT10353', 'Web Development', 3),
('DCS10101', 'Computer Systems', 4),
('DCS10202', 'Networking Basics', 3),
('DCS10303', 'Programming Logic', 4);

-- Insert 10 records into Results
INSERT INTO Result VALUES
(1, 'S001', 'DFC20283', 85, 'A'),
(2, 'S002', 'DFT10353', 78, 'B'),
(3, 'S003', 'DCS10101', 92, 'A'),
(4, 'S004', 'DCS10202', 65, 'C'),
(5, 'S005', 'DCS10303', 88, 'A'),
(6, 'S001', 'DFT10353', 70, 'B'),
(7, 'S002', 'DCS10101', 55, 'D'),
(8, 'S003', 'DFC20283', 81, 'A'),
(9, 'S004', 'DCS10303', 79, 'B'),
(10, 'S005', 'DCS10202', 83, 'A');

-- Update the mark to 90 and grade A for the student S002 for the course DFT10353
UPDATE Results
SET Marks = 90, Grade = 'A'
WHERE CourseCode = 'DFT10353';

-- Delete the record of Student S005 from the Result table
DELETE FROM Result
WHERE StudentID = 'S005';

-- Display all student names, their program, and semester
SELECT StudentName, Program, Semester
FROM Student;

-- List all courses with their credit hours sorted by course name
SELECT CourseName, CreditHour
FROM Course
ORDER BY CourseName ASC;

-- Display student names, course names and marks using a JOIN between tables
SELECT s.StudentName, c.CourseName, c.CourseCode
FROM Result r
JOIN Student s ON r.StudentID = s.StudentID
JOIN Course c ON r.CourseCode = c.CourseCode;

-- Display the average mark for each course using GROUP BY
SELECT c.CourseName, AVG(r.Marks) AS AverageMark
FROM Result r
JOIN Course c ON r.CourseCode = c.CourseCode
GROUP BY c.CourseName;

-- Display the highest mark obtained in each course
SELECT c.CourseName, MAX(r.Marks) AS HighestMark
FROM Result r
JOIN Course c ON r.CourseCode = c.CourseCode
GROUP BY c.CourseName;

-- Display only students who are in Semester 3 and have Grade = 'A'
SELECT s.StudentName, r.Grade, s.Semester
FROM Result r
JOIN Student s ON r.StudentID = s.StudentID
WHERE s.Semester = 3 AND r.Grade = 'A';

-- Display all students who scored more than 80 marks
SELECT s.StudentName, r.Marks
FROM Result r
JOIN Student s ON r.StudentID = s.StudentID
WHERE r.Marks > 80;

-- Display the student's name, course name and grade
SELECT s.StudentName, c.CourseName, r.Grade
FROM Result r
JOIN Student s ON r.StudentID = s.StudentID
JOIN Course c ON r.CourseCode = c.CourseCode;
