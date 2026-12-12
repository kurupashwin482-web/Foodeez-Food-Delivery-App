#ifndef NOTIFICATION_SERVICE_H
#define NOTIFICATION_SERVICE_H

#include <iostream>
#include "../models/Order.h"
#include "../models/DeliveryOrder.h"
#include "../models/PickupOrder.h"
using namespace std;

class NotificationService
{
public:
    static void notify(Order *order)
    {
        cout << "\nNotification: New " << order->getType() << " order placed!" << endl;
        cout << "---------------------------------------------" << endl;
        cout << "Order ID: " << order->getOrderId() << endl;
        cout << "Customer: " << order->getUser()->getName() << endl;
        cout << "Restaurant: " << order->getRestaurant()->getName() << endl;
        cout << "Items Ordered:\n";

        const vector<MenuItem> &items = order->getItems();
        for (const auto &item : items)
        {
            cout << "   - " << item.getName() << " (₹" << item.getPrice() << ")\n";
        }

        cout << "Total: ₹" << order->getTotal() << endl;
        cout << "Scheduled For: " << order->getScheduled() << endl;
        cout << "Payment: Done" << endl;
        if (order->getType() == "Delivery")
        {
            DeliveryOrder *delivery =
                dynamic_cast<DeliveryOrder *>(order);

            if (delivery != nullptr)
            {
                cout << "Type: " << order->getType() << endl;
                cout << "Delivery Address: "
                     << delivery->getUserAddress() << endl;
            }
        }

        if (order->getType() == "Pickup")
        {
            PickupOrder *pickup =
                dynamic_cast<PickupOrder *>(order);

            if (pickup != nullptr)
            {
                cout << "Type: " << order->getType() << endl;
                cout << "Restaurant Address: "
                     << pickup->getRestaurantAddress() << endl;
            }
        }

        cout << "---------------------------------------------" << endl;
    }
};

#endif // NOTIFICATION_SERVICE_H