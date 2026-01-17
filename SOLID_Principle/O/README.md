# O - Open-Close Principle (SOLID)

A class should be open for `extension` but close for `modification`.  
__* Not follow everywhere as a must.__

## WithOut Open-CLose Principle

![alt text](image.png)

If we have to added a function to save the data in the SQL and mongo in the DBStorage.  
We have to change the code of the already made DBStorage class (`modification`).  
which Open-Close Principle do not allow.  

---

## To avoide this problem we use  

- Abstraction
- Inheritance
- Polymorphism

---

## With Open-CLose Principle

As the DBStorage is a contruct class which can directly call the method to store the data in the DB.  
We first make this a abstract class, and all the different feature like `SaveToSQL`, `SaveToMongo` and `SaveToFile`
we will make them a seperate concert class for each.

![alt text](image-1.png)

Here DBPersistence is a abstract class(have `virtual` function). And other Fucntion `Inhert` this class and define its own Save() function.
