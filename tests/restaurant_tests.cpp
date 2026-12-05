#include "restaurant.h"
#include "customer.h"
#include "deliveryperson.h"
#include "fooditem.h"
#include "drinkitem.h"
#include "order.h"
#include <cmath>
#include <iostream>

int main()
{
    Customer customer(1, "Demo Customer", "customer@example.com", "Demo Address");
    Restaurant restaurant("Demo Restaurant", "Demo Address");
    auto* courier = new DeliveryPerson(2, "Demo Courier", "courier@example.com", 100, "Courier");
    restaurant.addEmployee(courier);
    restaurant.addMenuItem(new FoodItem("Pizza", 12.5, 250));
    restaurant.addMenuItem(new DrinkItem("Water", 2.5, 330));
    restaurant.addMenuItem(new FoodItem("New item", 5.0, 100));

    if (restaurant.getMenuItemCount() != 3 ||
        restaurant.getMenuItem(-1) != nullptr ||
        restaurant.getMenuItem(3) != nullptr)
        return 1;

    auto* order = new Order(1, &customer);
    auto* copy = restaurant.getMenuItem(2)->clone();
    if (copy == restaurant.getMenuItem(2) || copy->getName() != "New item")
    {
        delete copy;
        delete order;
        return 2;
    }
    order->addItem(copy);
    order->addItem(restaurant.getMenuItem(1)->clone());
    customer.addOrder(order);
    courier->assignOrder(order);

    if (order->getItemCount() != 2 || std::abs(order->getTotalPrice() - 7.5) > 0.0001)
        return 3;
    order->setStatus(DELIVERED);
    if (order->getStatus() != DELIVERED || order->getCustomer() != &customer)
        return 4;

    std::cout << "Restaurant tests passed." << std::endl;
    return 0;
}
