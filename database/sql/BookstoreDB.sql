CREATE DATABASE BookstoreDB; 
USE BookstoreDB;

CREATE TABLE Author ( 
AuthorID VARCHAR(10) PRIMARY KEY, 
AuthorName VARCHAR(100) NOT NULL 
); 

CREATE TABLE Book ( 
ISBN VARCHAR(20) PRIMARY KEY, 
BookTitle VARCHAR(200) NOT NULL, 
Price DECIMAL(10, 2) NOT NULL, 
AuthorID VARCHAR(10) NOT NULL, 
FOREIGN KEY (AuthorID) REFERENCES Author(AuthorID) 
);

CREATE TABLE Orders (
OrderID VARCHAR(10) PRIMARY KEY,
OrderDate DATE NOT NULL,
CustomerName VARCHAR (100) NOT NULL,
CustomerPhone VARCHAR (15) NOT NULL
);

CREATE TABLE OrderDetails (
OrderID VARCHAR (10) NOT NULL,
ISBN VARCHAR(20) NOT NULL,
Qty INT NOT NULL,
TotalPrice DECIMAL (10, 2) NOT NULL,
PRIMARY KEY (OrderID, ISBN),
FOREIGN KEY (OrderID) REFERENCES Orders (OrderID),
FOREIGN KEY (ISBN) REFERENCES Book (ISBN)
);

INSERT INTO Book (ISBN, BookTitle, Price, AuthorID) VALUES 
('978-601-001', 'Java Programming', 50.00, 'A001'), 
('978-601-002', 'Database Fundamentals', 45.00, 'A002'), 
('978-601-003', 'Web Development', 60.00, 'A003'), 
('978-601-004', 'Python for Beginners', 55.00, 'A004'), 
('978-601-005', 'Data Analytics Basics', 70.00, 'A005'), 
('978-601-006', 'Advanced Java Concept', 65.00, 'A001'), 
('978-601-007', 'Data Visualization', 75.00, 'A005');

INSERT IGNORE INTO Orders (OrderID, OrderDate, CustomerName, CustomerPhone) VALUES 
('0001', '2025-09-10', 'Ali Ahmad', '0123456789'), 
('0002', '2025-09-12', 'Siti Aminah', '0172233445'), 
('0003', '2025-09-15', 'Ahmad Naim', '0135566778'), 
('0004', '2025-09-17', 'Nur Farah', '0147894561'), 
('0005', '2025-09-18', 'Chong Wei', '0169988776'), 
('0006', '2025-09-19', 'Leong Mei', '0196655443'), 
('0007', '2025-09-20', 'Siti Aminah', '0172233445'), 
('0008', '2025-09-21', 'Ali Ahmad', '0123456789'), 
('0009', '2025-09-22', 'Chong Wei', '0169988776');

INSERT IGNORE INTO OrderDetails (OrderID, ISBN, Qty, TotalPrice) VALUES 
('0001', '978-601-001', 1, 50.00), 
('0001', '978-601-002', 1, 95.00), 
('0002', '978-601-002', 2, 90.00), 
('0003', '978-601-003', 1, 160.00), 
('0003', '978-601-001', 2, 160.00), 
('0004', '978-601-004', 1, 55.00), 
('0005', '978-601-005', 3, 210.00), 
('0006', '978-601-002', 1, 45.00), 
('0007', '978-601-003', 1, 60.00), 
('0008', '978-601-006', 1, 65.00), 
('0009', '978-601-007', 2, 150.00); 

INSERT IGNORE INTO Author (AuthorID, AuthorName) VALUES
('A001', 'James Lee'),
('A002', 'Nurul Huda'),
('A003', 'Lim Wei'),
('A004', 'Azman Rahim'),
('A005', 'Aisyah Noor');

-- Display the names of authors along with the books they have written.
SELECT a.AuthorName, b.BookTitle 
FROM Author a 
JOIN Book b ON a.AuthorID = b.AuthorID;

-- Display all orders placed after 2025-09-15. 
SELECT * 
FROM Orders 
WHERE OrderDate > '2025-09-15';

-- Show total sales (TotalPrice) per customer. 
SELECT o.CustomerName, SUM(od.TotalPrice) AS TotalSales 
FROM Orders o 
JOIN OrderDetails od ON o.OrderID = od.OrderID 
GROUP BY o.CustomerName;

-- List all books written by "James Lee". 
SELECT b.BookTitle 
FROM Book b 
JOIN Author a ON b.AuthorID = a.AuthorID 
WHERE a.AuthorName = 'James Lee'; 

-- Display all customer names and the books they purchased  
SELECT o.CustomerName, b.BookTitle 
FROM Orders o 
JOIN OrderDetails od ON o.OrderID = od.OrderID 
JOIN Book b ON od.ISBN = b.ISBN;

