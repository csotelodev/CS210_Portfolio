# CS210 Portfolio: Corner Grocer Project

## Project Summary
This program analyzes grocery store transactions by reading data from an input file and keeping track of how many times each item appears. It allows users to search for specific items, view a list of all items and their purchase frequencies, and display a histogram that visualizes the results. The goal of the program is to help a small grocery business understand customer purchasing trends through basic data processing in C++.

## Reflection

**What problem was it solving?**  
The project was designed to help a grocery store organize and summarize transaction data, making it easier to identify which items are bought most often.

**What did I do particularly well?**  
I used a `map` data structure effectively to associate grocery items with their purchase counts and made sure the data could be easily accessed for multiple menu options.

**Where could I enhance my code?**  
I could improve the input validation by using exceptions to handle invalid entries more efficiently. This would make the program more robust and prevent unexpected crashes when the user enters incorrect data. I could also expand the program to write results to a CSV file for long-term analysis.

**Which parts were most challenging, and how did I overcome them?**  
Getting the file input and map logic to work together correctly was tricky at first. I used smaller test files and print statements to confirm that items were being counted and stored properly before finalizing the code.

**What skills are transferable to other projects?**  
I learned more about working with file I/O, using associative containers like `map`, and building menu-driven programs—all of which are common tasks in software development.

**How did I make the program maintainable and adaptable?**  
I kept the functions modular, added comments for clarity, and used clear variable names so the code is easy to follow and update in future versions.
