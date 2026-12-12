#include <iostream>
#include "Foodeez.h"
using namespace std;

int main()
{
    // Create FoodeezApp Object
    FoodeezApp *Foodeez = new FoodeezApp();

    // Simulate a user coming in (Happy Flow)
    User *user = new User(101, "Ashwin", "Delhi");
    cout << "User: " << user->getName() << " is active." << endl;

    // User searches for restaurants by location
    vector<Restaurant *> restaurantList = Foodeez->searchRestaurants("Delhi");

    if (restaurantList.empty())
    {
        cout << "No restaurants found!" << endl;
        return 0;
    }
    cout << "Found Restaurants:" << endl;
    for (auto restaurant : restaurantList)
    {
        cout << " - " << restaurant->getName() << endl;
    }

    // User selects a restaurant
    Foodeez->selectRestaurant(user, restaurantList[0]);

    cout << "Selected restaurant: " << restaurantList[0]->getName() << endl;

    // User adds items to the cart
    Foodeez->addToCart(user, "P1");

    Foodeez->printUserCart(user);

    // User checkout the cart
    Order *order = Foodeez->checkoutScheduled(user, "Pickup", new UpiPaymentStrategy("1234567890"), "5:30");

    // User pay for the cart. If payment is success, notification is sent.
    Foodeez->payForOrder(user, order);

    // Cleanup Code.
    delete Foodeez;
    delete user;

    return 0;
}