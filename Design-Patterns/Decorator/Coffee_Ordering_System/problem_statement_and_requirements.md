# Problem Statement: Coffee Ordering System

## Functional Requirements

1. The system should support different base beverages:
   - Espresso
   - House Blend
   - Decaf

2. Each beverage should have:
   - A method to return its description.
   - A method to return its cost.

3. Customers should be able to dynamically add condiments to a beverage:
   - Milk
   - Mocha
   - Whipped Cream
   - Soy

4. Each condiment should:
   - Add its own cost to the beverage.
   - Extend the beverage description.

5. Customers should be able to combine multiple condiments in any order.

6. Adding a new condiment should not require modifying existing beverage classes.

## Additional Requirements

1. The system should allow multiple condiments to be added to the same beverage.
2. A condiment should be treated as an extension of the beverage.
3. The final cost should be the sum of the base beverage cost and all added condiment costs.
4. The final description should include the base beverage and all added condiments.
