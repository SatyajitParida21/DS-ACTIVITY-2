# DS-ACTIVITY-2
DSA ACTIVITY 2
# Bank Transaction Sorting: Shell Sort vs Radix Sort

## 📌 Project Overview

This project compares two sorting algorithms, *Shell Sort and Radix Sort*, to determine which algorithm is more suitable for sorting bank transaction records.

Banks process a large number of transactions daily. Sorting these transactions by transaction ID helps organize records, retrieve information efficiently, and simplify transaction management.

The project demonstrates both algorithms, compares their performance, and identifies the more suitable algorithm for sorting numeric bank transaction IDs.

## 🎯 Objectives

- Understand the working of Shell Sort and Radix Sort.
- Implement both sorting algorithms.
- Sort bank transaction IDs in ascending order.
- Compare their time complexity and space complexity.
- Identify the most suitable algorithm for large numeric transaction datasets.

## 🛠️ Algorithms Used

### 1. Shell Sort

- Shell Sort is an improved version of Insertion Sort.
- It compares elements separated by a specific gap.
- The gap gradually decreases until it becomes 1.
- It requires very little additional memory.
- It is suitable for small and medium-sized datasets.

*Advantages:*
- In-place sorting algorithm.
- Requires O(1) auxiliary space.
- Simple to implement.

*Disadvantages:*
- Performance depends on the gap sequence.
- It is not a stable sorting algorithm.
- Less suitable for very large datasets compared with specialized sorting algorithms.

### 2. Radix Sort

- Radix Sort is a non-comparison-based sorting algorithm.
- It sorts numbers digit by digit.
- It processes digits from the least significant digit to the most significant digit (LSD approach).
- It commonly uses Counting Sort as a subroutine.

*Advantages:*
- Efficient for large numeric datasets.
- Can achieve linear-time performance for fixed-width keys.
- Stable when implemented using a stable sorting technique.

*Disadvantages:*
- Requires additional memory.
- Mainly suitable for numeric or fixed-format keys.
- Performance depends on the number of digits.

## 📊 Algorithm Comparison

| Feature | Shell Sort | Radix Sort |
|---|---|---|
| Sorting Type | Comparison-based | Non-comparison-based |
| Technique | Gap-based | Digit-by-digit |
| Time Complexity | Depends on gap sequence | O(d × (n + b)) |
| Space Complexity | O(1) | O(n + b) |
| Stability | Unstable | Stable with stable subroutine |
| Large Datasets | Less suitable | More suitable for numeric keys |

*Where:*
- n = Number of elements
- d = Number of digits
- b = Number of possible digit values (base)

## 💳 Bank Transaction Example

Consider the following transaction IDs:

*Input:*
text
105, 23, 450, 12, 301, 89


*Output:*
text
12, 23, 89, 105, 301, 450


Both algorithms can sort these transaction IDs in ascending order.

## ⚖️ Which Algorithm Is Better?

For this project, *Radix Sort is considered the better choice* for sorting large collections of numeric bank transaction IDs.

Reasons:
- Efficiently handles large numeric datasets.
- Avoids repeated comparisons between complete keys.
- Offers approximately linear-time performance for fixed-width keys.
- Stable sorting helps preserve the relative order of records with equal keys.

Shell Sort is still useful when the dataset is relatively small and memory usage is a priority.

## 💻 Technologies Used

- Programming Language: C
- Sorting Algorithms: Shell Sort and Radix Sort
- Development Environment: GCC / Code::Blocks / VS Code

## 📁 Project Structure

text
Bank-Transaction-Sorting/
│
├── shell_sort.c
├── radix_sort.c
├── README.md
└── output/
    └── screenshots.png


## 🚀 How to Run

*Step 1:* Clone the repository.

bash
git clone https://github.com/your-username/Bank-Transaction-Sorting.git


*Step 2:* Open the project folder.

bash
cd Bank-Transaction-Sorting


*Step 3:* Compile Shell Sort.

bash
gcc shell_sort.c -o shell_sort


*Step 4:* Run Shell Sort.

bash
./shell_sort


*Step 5:* Compile and run Radix Sort.

bash
gcc radix_sort.c -o radix_sort
./radix_sort


Note: On Windows, run the generated programs using shell_sort.exe and radix_sort.exe.

## 📈 Expected Result

- Both algorithms successfully sort the transaction IDs.
- Shell Sort uses less additional memory.
- Radix Sort is generally more efficient for large numeric datasets with suitable key formats.
- Both produce the same sorted output.

## 📝 Conclusion

This project demonstrates the comparison between Shell Sort and Radix Sort in the context of bank transaction management.

Although both algorithms can sort transaction IDs, Radix Sort is a better choice for large numeric datasets because of its efficient digit-based sorting approach.

However, real banking applications generally use database indexing and advanced sorting techniques to manage millions of transactions.
