class Car:
    def __init__(self, make, model, year):
        self.make = make
        self.model = model
        self.year = year

    def display_info(self):
        print(f"Car Details: {self.year} {self.make} {self.model}")

# Instantiate an object of the Car class
my_car = Car("Tata", "Nexon", 2025)

# Display its properties using the method
my_car.display_info()

# Alternatively, access and print attributes directly
print("Make:", my_car.make)
print("Model:", my_car.model)
print("Year:", my_car.year)
