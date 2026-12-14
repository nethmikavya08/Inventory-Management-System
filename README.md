# 📦 Inventory Management System

A simple **Inventory Management System** developed using the C programming language. This console-based application helps manage product information, track stock quantities, monitor low-stock products, and generate inventory reports.

---

## 📌 About the Project

The Inventory Management System is designed to simplify basic inventory operations.

It allows users to manage product records, update stock quantities, search for products, and monitor inventory levels through a menu-driven console interface.

The application uses file handling to save product information, allowing previously stored records to be loaded when the program starts.

## ✨ Key Features

### 📦 Product Management
- Add new products.
- View all available products.
- Search products using Product ID.
- Update existing product details.
- Delete product records.
- Prevent duplicate Product IDs.

### 📊 Stock Management
- Add stock quantities.
- Remove stock quantities.
- Check current stock levels.
- Prevent removing more stock than available.

### ⚠️ Low Stock Alert
- Identify products with 5 or fewer items.
- Monitor low-stock products.
- Display an alert when stock levels are low.

### 📈 Inventory Report
- Display the total number of products.
- Calculate total stock quantity.
- Calculate the total inventory value.

### 💾 File Handling
- Save product details in `products.txt`.
- Load previously saved product records.
- Maintain product information using file operations.

## 🛠️ Technologies Used

- **Programming Language:** C
- **Data Structures:** Structures and Arrays
- **File Handling:** File Operations (fopen, fscanf, fprintf, fclose)
- **Libraries:** stdio.h, stdlib.h, string.h

## 📂 Project Structure

```text
Inventory-Management-System/
│
├── main.c
├── products.txt
└── README.md
```

## ⚙️ How to Run the Project

### Step 1: Clone the Repository

```bash
git clone YOUR_GITHUB_REPOSITORY_LINK
```

### Step 2: Open the Project Folder

```bash
cd Inventory-Management-System
```

### Step 3: Compile the Program

Using GCC:

```bash
gcc main.c -o inventory
```

### Step 4: Run the Application

**Windows:**

```bash
.\inventory.exe
```

**Linux / macOS:**

```bash
./inventory
```

## 🖥️ Main Menu

```text
============================================
       INVENTORY MANAGEMENT SYSTEM
============================================
  1. Add New Product
  2. View All Products
  3. Search Product
  4. Update Product
  5. Delete Product
  6. Stock Management
  7. Low Stock Alert
  8. Inventory Report
  9. Exit
============================================
Enter Your Choice:
```

## 📚 Learning Outcomes

Through this project, I practiced and improved my knowledge of:

- C Programming Fundamentals
- Structures and Arrays
- Functions and Modular Programming
- Loops and Conditional Statements
- Searching and Updating Records
- File Handling
- Input Validation
- Problem-Solving Skills

## 👩‍💻 Developer

**Nethmi Kavya Gunawardhana**

BICT Undergraduate  
University of Vavuniya, Sri Lanka

---

⭐ Thank you for visiting this repository!

Feel free to explore the project.
