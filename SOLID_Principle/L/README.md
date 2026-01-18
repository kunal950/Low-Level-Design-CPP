# L - Liskov Subsititution Principle(SOLID)

Subclass should be substitutable for the their `Base class`

__It mainly uses `Inheritance`__
![alt text](image.png)

The __Liskov Substitution Principle__ states that __objects of a subclass should be substitutable for objects of the base class without breaking the program__.

In simpler terms: __A derived class must be usable in any place where the base class is expected, without causing errors or unexpected behavior__.

__Key Concept__  
If you have a base class and derived classes, you should be able to use a derived class object wherever a base class object is expected.

## WithOut Liskov Subtitution Principle

![alt text](image-1.png)
__Client Always Interact we the Interface__  
All three

- Saving Acc
- Curr Acc
- Fixed Acc

inherit from the `Account` Class.  
But the Fixed Acc Cannot withdraw Money, then we have to return a Exception.

Here we cannot make the changes in the client code to work with this set up like

```cpp
vector<Acc*> account;
for(auto acc : account){
  if (typeid(*acc) == typeid(FixedAccount)) {
      cout << "Skipping withdrawal for Fixed Term Account.\n";
  } else {
      try {
          acc->withdraw(500);
      } catch (const logic_error& e) {
          cout << "Exception: " << e.what() << endl;
      }
  }
}
```

By Doint this we make the client tightly couple with the interface, So if there is any change in Interface(or Added new Acc) we have to make changes in the Client code.

Which break the `Open-Close Principle`, which say we can not modify the code.

## With Liskov Subtitution Principle

![alt text](image-2.png)
