Project Explanation

Idea

This project helps students choose food items within a fixed budget while maximizing protein intake.

Real-world Mapping

* Cost → Price of food item
* Protein → Nutritional value
* Budget → Money limit

 Why Greedy is not enough

Greedy approach selects items with highest protein-to-cost ratio first.
However, it may not always give the optimal solution because it does not consider all combinations.

Why Dynamic Programming

Dynamic Programming solves this problem using the 0/1 Knapsack technique:

* It checks all possible combinations
* Stores intermediate results
* Ensures maximum protein is achieved

Example

Budget = 50

Items:
A → Cost: 10, Protein: 60
B → Cost: 20, Protein: 100

Greedy might pick A first, but DP evaluates all possibilities and finds the best combination.

Conclusion

Dynamic Programming guarantees the best selection of food items under budget constraints.
