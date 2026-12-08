#include <iostream>
using namespace std;

// Function Prototypes 
void ShowMenu();
void ViewDestinations();
int SelectDestination();
int SelectActivities(int travellers);
int TransportCost(int destination, int travellers);
int AccommodationCost(int destination, int travellers, int days);
int FoodCost(int destination, int travellers, int days);
void PlanTrip();

int main()
{
    int choice;

    do
    {
        ShowMenu();
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1)
        {
            PlanTrip();
        }
        else if (choice == 2)
        {
            ViewDestinations();
        }
        else if (choice == 3)
        {
            cout << "Exit" << endl;
        }
        else
        {
            cout << "Invalid choice" << endl;
        }

    } while (choice != 3);

    return 0;
}

// Display Main Menu
void ShowMenu()
{
    cout << "option 1. Plan a Trip" << endl;
    cout << "option 2. View Destinations" << endl;
    cout << "option 3. Exit" << endl;
}

// Display available destinations
void ViewDestinations()
{
    cout << "The available destinations are:" << endl;
    cout << "option  1. Murree" << endl;
    cout << "option 2. Hunza" << endl;
    cout << "option   3. Swat" << endl;
    cout << "option     4. Naran" << endl;
}

// Select the available destination
int SelectDestination()
{
    int choice;
    ViewDestinations();

    cout << "Select destination (1-4): ";
    cin >> choice;

    while (choice < 1 || choice > 4)
    {
        cout << "Invalid input please enter 1 to 4 ";
        cin >> choice;
    }

    if (choice == 1)
        cout << "Selected Murree" << endl;
    else if (choice == 2)
        cout << "Selected Hunza" << endl;
    else if (choice == 3)
        cout << "Selected Swat" << endl;
    else if (choice == 4)
        cout << "Selected Naran" << endl;

    return choice;
}

// Calculate Activity Cost
int SelectActivities(int travellers)
{
    int choice;
    int costPerPerson = 0;

    do
    {
        cout << "The cost of activities per person is:" << endl;
        cout << "option 1. Sightseeing = Rs. 600" << endl;
        cout << "option 2. Hiking      = Rs. 1200" << endl;
        cout << "option 3. Boating     = Rs. 1100" << endl;
        cout << "option 4. Museum      = Rs. 350" << endl;
        cout << "option 5. Adventure   = Rs. 1800" << endl;
        cout << "option 0. Finish" << endl;
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1)
        {
            costPerPerson = costPerPerson + 600;
            cout << "You selected sightseeing" << endl;
        }
        else if (choice == 2)
        {
            costPerPerson = costPerPerson + 1200;
            cout << "You selected hiking" << endl;
        }
        else if (choice == 3)
        {
            costPerPerson = costPerPerson + 1100;
            cout << "You selected boating" << endl;
        }
        else if (choice == 4)
        {
            costPerPerson = costPerPerson + 350;
            cout << "You selected museum" << endl;
        }
        else if (choice == 5)
        {
            costPerPerson = costPerPerson + 1800;
            cout << "You selected adventure" << endl;
        }
        else if (choice != 0)
        {
            cout << "Invalid choice please try again" << endl;
        }

    } while (choice != 0);

    return costPerPerson * travellers;   // returns total activity cost 
}

//  to find Transport Cost
int TransportCost(int destination, int travellers)
{
    int rate = 0;

    if (destination == 1)
        rate = 4000;
    else if (destination == 2)
        rate = 15000;
    else if (destination == 3)
        rate = 6000;
    else
        rate = 8000;

    return travellers * rate;
}

// Accommodation Cost 
int AccommodationCost(int destination, int travellers, int days)
{
    int rate = 0;
    int rooms = travellers / 2;               // 2 people per room

    if (travellers % 2 != 0)
    {
        rooms = rooms + 2
            ;
    }

    int nights = days - 1;
    if (nights < 1)
    {
        nights = 1;
    }

    if (destination == 1)
        rate = 9000;
    else if (destination == 2)
        rate = 12000;
    else if (destination == 3)
        rate = 8000;
    else
        rate = 10000;

    return rooms * nights * rate;
}

// Food Cost
int FoodCost(int destination, int travellers, int days)
{
    int rate = 0;

    if (destination == 1 || destination == 2)
        rate = 3000;
    else if (destination == 3)
        rate = 2000;
    else
        rate = 2500;

    return travellers * days * rate;
}

//  Trip
void PlanTrip()
{
    int destination = SelectDestination();
    int travellers, days, budget;

    cout << "Enter number of travellers (1-10): ";
    cin >> travellers;
    while (travellers < 1 || travellers > 10)
    {
        cout << "Invalidinput please nter 1 to 10: ";
        cin >> travellers;
    }

    cout << "enter number of days (1-30): ";
    cin >> days;
    while (days < 1 || days > 30)
    {
        cout << "Invalidinput please enter 1 to 30: ";
        cin >> days;
    }

    // Total trip cost
    int activity = SelectActivities(travellers);
    int transport = TransportCost(destination, travellers);
    int accommodation = AccommodationCost(destination, travellers, days);
    int food = FoodCost(destination, travellers, days);
    int total = transport + accommodation + food + activity;

    // Asking the budget and show results
    cout << "enter your budget in  (PKR) ";
    cin >> budget;

    cout << "The trip expense breakdown is:" << endl;
    cout << "Transport   Rs " << transport << endl;
    cout << "AccommodationRs " << accommodation << endl;
    cout << "Food         Rs " << food << endl;
    cout << "Activities   Rs " << activity << endl;
    cout << "Total      cost   Rs " << total << endl;

    if (total <= budget)
    {
        cout << "within budget and remaining Rs. " << budget - total << endl;
    }
    else
    {
        cout << "over budget and exceeded by Rs " << total - budget << endl;
    }
}