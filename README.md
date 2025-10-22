# Practice 08 – Polymorphic Payroll

## Submission Instructions (GitHub Classroom + Codespaces)

👉 [INSERT CLASSROOM LINK HERE]

1. Accept the assignment → creates your repo: `https://github.com/Seward-Classes/practice-08-username`
2. Open in Codespaces and work there
3. Commit + Sync often to save your progress
4. Submit your repository link in Blackboard

---

## AI Usage Disclosure Requirement

**You must include a comment at the top of `main.cpp` disclosing your AI usage level.**


⚠️ **This disclosure is required even if you used no AI.**

---

## File Structure

All files at the **root** of your repository:
* `main.cpp` (include AI disclosure comment at top)
* `Employee.h`
* `Employee.cpp`
* `employees.txt`

⚠️ **Temporary workaround:** Include `.cpp` files in `main.cpp` until we learn CMake.

---

## Stage 1 – Base Employee Class

**Files:** `Employee.h`, `Employee.cpp`

Create an abstract `Employee` base class with:

* **Protected members:** `std::string name;` and `int id;`
* **Constructor:** `Employee(std::string name, int id);`
* **Pure virtual function:** `virtual double calculateSalary() const = 0;`
* **Virtual function:** `virtual void displayInfo() const;` → prints basic info

Since `calculateSalary()` is pure virtual, you cannot create `Employee` objects directly—only derived classes.

---

## Stage 2 – Derived Employee Classes

**Files:** Update `Employee.h` / `Employee.cpp`

### **SalariedEmployee**
* **Member:** `double monthlySalary;`
* **Constructor:** Takes name, id, salary
* **`calculateSalary()`:** Returns `monthlySalary`
* **`displayInfo()`:** Output example: `ID: 101, Name: Alice, Type: Salaried, Monthly Salary: $5000.00`

### **HourlyEmployee**
* **Members:** `double hourlyRate;` and `int hoursWorked;`
* **Constructor:** Takes name, id, rate, hours
* **`calculateSalary()`:** Returns `hourlyRate * hoursWorked`
* **`displayInfo()`:** Output example: `ID: 102, Name: Bob, Type: Hourly, Hours Worked: 160, Hourly Rate: $20.00, Salary: $3200.00`

### **CommissionEmployee**
* **Members:** `double baseSalary;`, `double salesAmount;`, `double commissionRate;`
* **Constructor:** Takes name, id, base, sales, rate
* **`calculateSalary()`:** Returns `baseSalary + (salesAmount * commissionRate)`
* **`displayInfo()`:** Output example: `ID: 103, Name: Charlie, Type: Commission, Base Salary: $2000.00, Sales: $15000.00, Commission Rate: 5%, Salary: $2750.00`

---

## Stage 3 – File Input Processing

**Files:** `main.cpp`, `employees.txt`

### Create `employees.txt` with format:
```
Salaried 101 Alice 5000
Hourly 102 Bob 20 160
Commission 103 Charlie 2000 15000 0.05
```

### In `main.cpp`:
1. Read from `employees.txt` line by line
2. Parse each line to determine employee type
3. Dynamically allocate appropriate employee objects with `new`
4. Store `Employee*` pointers in `std::vector<Employee*>`
5. Track line numbers for error reporting

⚠️ **Important:** Use `Employee*` pointers to avoid **object slicing**—storing derived objects by value loses their type information.

### Error Handling Requirements:
* **File not found:** Display error and exit gracefully
* **Invalid data or unknown type:** Print error message with line number and **continue processing** remaining lines
* File reading does **NOT** retry on errors

---

## Stage 4 – Display & Memory Management

**Files:** `main.cpp`

1. Loop through the `std::vector<Employee*>` and call `displayInfo()` for each employee (polymorphism)
2. Clean up memory by using `delete` on each pointer before program ends
3. Clear the vector after cleanup

⚠️ **Why?** Failing to `delete` dynamically allocated memory causes **memory leaks**.

### Expected Output:
```
ID: 101, Name: Alice, Type: Salaried, Monthly Salary: $5000.00
ID: 102, Name: Bob, Type: Hourly, Hours Worked: 160, Hourly Rate: $20.00, Salary: $3200.00
ID: 103, Name: Charlie, Type: Commission, Base Salary: $2000.00, Sales: $15000.00, Commission Rate: 5%, Salary: $2750.00
```

---

## Guidelines & Best Practices

✅ Use `Employee*` pointers in your vector to avoid object slicing  
✅ Dynamically allocate with `new` and clean up with `delete`  
✅ Handle file errors: print line numbers for bad data and continue processing  
✅ Validate menu input if you add user interaction  
✅ Use `std::fixed` and `std::setprecision(2)` from `<iomanip>` for currency formatting  

---

## Submission Checklist

- [ ] **AI usage disclosure** at top of `main.cpp`
- [ ] All files at repository root
- [ ] Base `Employee` class with pure virtual `calculateSalary()`
- [ ] Three derived classes with proper salary calculations
- [ ] Read and parse `employees.txt`
- [ ] Use `std::vector<Employee*>` for polymorphism
- [ ] Display all employees using `displayInfo()`
- [ ] Clean up memory with `delete`
- [ ] Error handling with line numbers for bad file data
- [ ] Menu input validation (if applicable)
- [ ] Tested with sample data and bad data
- [ ] Committed and pushed to GitHub
