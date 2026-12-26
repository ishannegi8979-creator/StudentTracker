# Student Performance & Mathematical Toolkit

A menu-driven console program written in C that combines student result calculation with everyday math and conversion tools.

## Features

| Option | Tool | What it does | Accepted input |
|---|---|---|---|
| 1 | Student Result Calculator | Total, average, percentage, grade and pass/fail for 4 subjects | Whole marks, 0–100 |
| 2 | Best Two Test Scores | Picks the best 2 of 3 tests and averages them | Whole marks, 0–25 |
| 3 | Basic Calculator | Addition, subtraction, multiplication, division | Any numbers (no division by zero) |
| 4 | Number Analysis | Even/odd, prime/composite, palindrome, digit sum, Armstrong | Whole number (Armstrong: 100–999) |
| 5 | Unit Converter | Celsius to Fahrenheit; seconds to HH:MM:SS | Seconds must be non-negative |
| 6 | GCD Calculator | Greatest common divisor (Euclidean algorithm) | Non-negative, not both zero |
| 7 | Factorial Calculator | Factorial of a number (recursive) | 0–20 |
| 8 | Power Calculator | X raised to Y (recursive) | Whole numbers, Y ≥ 0 |
| 9 | Exit | Closes the program | |

## Grading Scale

| Percentage | Grade | Result |
|---|---|---|
| 90 and above | O | Pass |
| 80 to below 90 | A | Pass |
| 70 to below 80 | B | Pass |
| 60 to below 70 | C | Pass |
| 40 to below 60 | D | Pass |
| Below 40 | F | Fail |

Pass/fail depends on the overall percentage only. There is no minimum mark per subject.

## Example

Choosing option 1 and entering 85, 90, 78 and 92 gives:

```
========== STUDENT RESULT ==========
Subject 1 Marks: 85
Subject 2 Marks: 90
Subject 3 Marks: 78
Subject 4 Marks: 92
Total Marks: 345 / 400
Average Marks: 86.25
Percentage: 86.25%
Final Grade: A
Result: PASS
====================================
```

## Code Structure

| Function | Purpose |
|---|---|
| `main()` | Main menu; also handles input and checks for options 6–8 |
| `studentResult()` | Result and grade calculation |
| `bestTwoScores()` | Best two of three test scores |
| `basicCalculator()` | Arithmetic submenu |
| `numberAnalysis()` | Number property submenu |
| `unitConverter()` | Conversion submenu |
| `GCD()` | Euclidean algorithm |
| `factorial()` | Recursive factorial |
| `power()` | Recursive exponentiation |

## Known Limitations

- Entering non-numeric text ends the program.
- Entering a decimal where a whole number is expected also disrupts input and can end the program.
- The Power Calculator uses `int`, so large results overflow and show wrong values.
- The palindrome check can overflow for very large numbers.
- The prime check tests every smaller number, so it is slow for very large primes.