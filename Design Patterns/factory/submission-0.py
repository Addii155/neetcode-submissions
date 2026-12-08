class Vehicle(ABC):
    @abstractmethod
    def getType(self) -> str:
        pass

class Car(Vehicle):
    def getType(self) -> str:
        return "Car" # method overriding

class Bike(Vehicle):
    def getType(self) -> str:
        return "Bike" # method overriding

class Truck(Vehicle):
    def getType(self) -> str:
        return "Truck" # method overriding

class VehicleFactory(ABC):
    @abstractmethod
    def createVehicle(self) -> Vehicle:
        pass

class CarFactory(VehicleFactory):
    def createVehicle(self):
        return Car()

class BikeFactory(VehicleFactory):
    # Write your code here
    def createVehicle(self):
        return Bike()

class TruckFactory(VehicleFactory):
    # Write your code here
    def createVehicle(self):
        return Truck()