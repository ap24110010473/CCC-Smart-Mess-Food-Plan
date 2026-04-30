 Smart Mess Food Planner

 Problem Statement

Students in a hostel mess need to choose food items within a limited budget while maximizing their protein intake. Each food item has a cost and protein value.

Objective

Select food items such that:

* Total cost does not exceed the budget
* Total protein is maximized

Algorithms Used
1. Greedy Approach
* Select items based on protein-to-cost ratio
* Fast but not always optimal

2. Dynamic Programming (0/1 Knapsack)
* Guarantees optimal solution
* Considers all possible combinations

Features
* Accepts food item name, cost, and protein
* Displays maximum protein achievable
* Displays selected food items with protein values

Time Complexity

O(n × budget)

Sample Input

See `sample_input.txt`

Sample Output

See `sample_output.txt`

Future Improvements

* Add calorie tracking
* Add graphical interface
* Compare Greedy vs DP results

Author

GVK
