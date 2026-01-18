# Single Responsibility Principle(S - SOLID)

S in SOLID stands for: Single Responsibility Principle (SRP)  
__Meaning:__ A class should have only one reason to change  
i.e., it should do only one job / responsibility.

Bad (one class doing multiple things):

- Adding products
- Calculating total
- Printing invoice
- Saving to DB

Good (separate responsibilities):

- ShoppingCart → manage items + total
- InvoicePrinter → print invoice
- CartRepository → save to database

__So SRP says: don’t mix multiple roles in one class.__

## Single Responsibily Principle Not Follow

![alt text](image-1.png)

- If we make a changes in DB logic -> Change in Shopping Cart
- If we make a change in Total Price Calculation Login -> Change in Shopping Cart
- Also for Print Invoice Logic

---

## Single Responsibily Principle Follow

![SRP](image.png)

`1..*` mean one to many relationship  
`------>` means `Has-a` relationship  
One Shopping Cart has Many Product  
CartDB has a Shopping Cart  
Invoice Printer has a Shopping Cart
