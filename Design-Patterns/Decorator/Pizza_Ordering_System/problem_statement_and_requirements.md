# Problem Statement: Pizza Ordering System

## Requirements

1. The system should support different types of base pizzas:
   - Margherita
   - Farmhouse
   - Veg Delight

2. Every pizza should provide the following methods:
   - `getDescription()` – returns the description of the pizza.
   - `cost()` – returns the total cost of the pizza.

3. Customers should be able to customize their pizzas by adding multiple toppings:
   - Extra Cheese
   - Olives
   - Mushrooms
   - Jalapenos

4. Each topping should:
   - Add its description to the existing pizza description.
   - Increase the total cost of the pizza.

5. Customers should be able to add multiple toppings to the same pizza.

6. Toppings should be combinable in any order.

7. Adding a new topping should not require modifying existing pizza classes or other topping classes.

## Additional Requirements

1. The system should allow customers to add the same topping multiple times.
2. Each topping should have its own additional cost.
3. The final pizza description should include the base pizza and all selected toppings.
4. The final cost should reflect the base pizza price and the cost of all added toppings.
