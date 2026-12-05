# Restaurant Order and Management System

A console-based C++ application for restaurant ordering and management, developed as an Object-Oriented Programming course project.

Co-developed with [Muhammet Doğukan Bingöl](https://github.com/ProfTR55).

## Screenshot

![Restaurant Management System running in a terminal](docs/screenshot.png)

## Features

- Select a restaurant and browse its menu.
- Create customer orders and view order history.
- Assign orders to a courier and update delivery status.
- Add menu items and employees through the manager menu.
- Order newly added menu items using dynamic menu numbering.
- Validate numeric input and reject invalid menu selections.

The application uses Turkish console prompts. Sample customer and employee records are fictional. Data is kept in memory and is not persisted after exit.

## Object-oriented design

```mermaid
classDiagram
    User <|-- Customer
    User <|-- Employee
    Employee <|-- Manager
    Employee <|-- DeliveryPerson
    MenuItem <|-- FoodItem
    MenuItem <|-- DrinkItem
    Restaurant *-- MenuItem
    Restaurant *-- Employee
    Restaurant --> Manager
    Customer *-- Order
    Order *-- MenuItem
    DeliveryPerson --> Order
```

The project demonstrates inheritance, encapsulation, abstract classes, polymorphism and manual memory management. In keeping with the original course requirement, STL containers such as `std::vector` and `std::list` are not used. Dynamic arrays are intentionally retained.

Restaurants own their menu items and employees. Customers own their orders, and couriers hold non-owning order references. Orders own independent copies of selected menu items.

## Build and run

Requirements: a C++11-compatible compiler and CMake 3.16 or later (or g++ for a direct build).

```bash
git clone https://github.com/ataberkgunes/cpp-restaurant-management-system.git
cd cpp-restaurant-management-system
cmake -S . -B build
cmake --build build --config Release
```

Linux/macOS (single-config generator):

```bash
./build/restaurant_app
```

Windows (Visual Studio generator, PowerShell):

```powershell
.\build\Release\restaurant_app.exe
```

For a single-config Windows generator, the executable is in `build/restaurant_app.exe`.

Alternatively, compile directly with g++:

```bash
g++ -std=c++11 -Iinclude src/*.cpp -o restaurant_app
./restaurant_app
```

On Windows, use `restaurant_app.exe` as the output filename and run `.\restaurant_app.exe`.

## Tests

```bash
ctest --test-dir build -C Release --output-on-failure
```

The included regression test checks dynamic menu access, copying menu items into orders, total prices and order status.

## Project structure

```text
include/     Class declarations
src/         Application and class implementations
tests/       Regression test
CMakeLists.txt
LICENSE
README.md
```

## License

MIT. See [LICENSE](LICENSE).
