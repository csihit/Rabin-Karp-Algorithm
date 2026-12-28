 # Rabin–Karp Algorithm - Pattern Searching Using Rolling Hash

This code snippet demonstrates an efficient implementation of the **Rabin–Karp Algorithm** in C++ to find all occurrences of a given pattern within a text. It uses a **Rolling Hash technique** to compare hash values instead of directly comparing every character, making pattern searching efficient in typical cases.

## Supports :

- Single-pattern string searching
- Rolling Hash technique
- Hash-based pattern comparison
- Multiple pattern occurrences detection
- Character verification to handle hash collisions
- Zero-based index reporting

## Features :

- Searches for a pattern within a given text
- Uses a rolling hash to reduce unnecessary comparisons
- Updates the text window hash efficiently
- Handles hash collisions through character-by-character verification
- Finds and displays all matching positions
- Uses BASE = 256 and MOD = 101 for hash calculation
- Clean and easy-to-understand C++ implementation

## How It Works :

1. Take the input text and pattern.
2. Calculate the length of the text (N) and pattern (M).
3. Compute the hash value of the pattern and the initial text window.
4. Compare the pattern hash with the current text window hash.
5. If both hash values match, verify the actual characters to avoid hash collisions.
6. If all characters match, print the starting index of the pattern.
7. Slide the window one position forward using the rolling hash formula.
8. Repeat the process until the entire text has been searched.
9. Display all matching positions or print "No pattern found."

## Time & Space Complexity :

**Average Time Complexity:** O(N + M)

**Worst Case Time Complexity:** O(N × M)

**Space Complexity:** O(1) Auxiliary Space

Where:

- **N** = Length of the text
- **M** = Length of the pattern

## Use Cases :

- Text Searching Applications
- Plagiarism Detection
- Document Matching
- Search Engines
- DNA Sequence Matching
- Data Deduplication
- String Matching Problems
- Competitive Programming

## How to Run :

Download or clone the repository and open the project folder in a terminal.

### 1. Compile the Program

Make sure a C++ compiler such as **G++** is installed on your system.

```bash
g++ Rabin_Karp_Algorithm.cpp -o rabin_karp
```

### 2. Run the Program

```bash
./rabin_karp
```

For Windows:

```bash
rabin_karp.exe
```

### 3. Sample Input

```text
Enter the text: ABABDABACDABABCABAB
Enter the pattern: ABAB
```

### 4. Sample Output

```text
Matches Found:
Pattern found at index 0
Pattern found at index 10
Pattern found at index 15
```
