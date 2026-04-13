
#include <iostream>
using namespace std;

#include <vector>

class Railway
{

private:
    int Train_Number;
    string Train_Name;
    string Train_Source;
    string Train_Destination;
    string Train_Time;

    static int Train_count;

public:
    Railway()
    {

        Train_Number = 0;
        Train_Name = "not set";
        Train_Source = "not set";
        Train_Destination = "not set";
        Train_Time = "not set";

        Train_count++;
    }

    Railway(int Number, string Name, string Source, string Destination, string Time)
    {

        Train_Number = Number;
        Train_Name = Name;
        Train_Source = Source;
        Train_Destination = Destination;
        Train_Time = Time;
    }

    Railway(const Railway &R)
    {

        Train_Number = R.Train_Number;
        Train_Name = R.Train_Name;
        Train_Source = R.Train_Source;
        Train_Destination = R.Train_Destination;
        Train_Time = R.Train_Time;

        Train_count++;
    }

    ~Railway()
    {

        Train_count--;
        cout << "Train Destructor Called" << endl;
    }

    void TrainInput()
    {

        cout << "Enter Train Number :" << endl;
        cin >> Train_Number;
        cin.ignore();

        cout << "Enter Train Name :" << endl;
        getline(cin, Train_Name);

        cout << "Enter Train Source :" << endl;
        getline(cin, Train_Source);

        cout << "Enter Train Destination :" << endl;
        getline(cin, Train_Destination);

        cout << "Enter Train Time :" << endl;
        getline(cin, Train_Time);
    }

    int GetNumber() const
    {
        return Train_Number;
    }

    string GetName() const
    {

        return Train_Name;
    }

    string GetSource() const
    {

        return Train_Source;
    }

    string GetDestination() const
    {

        return Train_Destination;
    }

    string GetTime() const
    {

        return Train_Time;
    }

    void TrainDisplay()
    {

        cout << "Train Number       :" << Train_Number << endl;
        cout << "Train Name         :" << Train_Name << endl;
        cout << "Train Source       :" << Train_Source << endl;
        cout << "Train Destination  :" << Train_Destination << endl;
        cout << "Train Time         :" << Train_Time << endl;
    }

    static int GetTrainCount()
    {

        return Train_count;
    }
};

int Railway::Train_count = 0;

class RailwaySystem
{

private:
    vector<Railway> Train;

public:
    void AddTrain()
    {

        Railway T;
        T.TrainInput();
        Train.push_back(T);

        cout << "Train added Successfully" << endl;
    }

    void TrainAllDisplay()
    {

        if (Train.empty())
        {
            cout << "No Data Train Found" << endl;
            return;
        }
        for (int i = 0; i < Train.size(); i++)
        {
            cout << "\n----Train " << i + 1 << endl;
            Train[i].TrainDisplay();
        }

        cout << "Total Train " << Railway::GetTrainCount() << endl;
    }

    void SearchTrain(int Train_Number)
    {

        for (int i = 0; i < Train.size(); i++)
        {
            if (Train[i].GetNumber() == Train_Number)
            {
                cout << "Train Found" << endl;

                Train[i].TrainDisplay();
                return;
            }
        }

        cout << "Train Not Found" << endl;
    }
};

int main()
{
    RailwaySystem System;

    int choice = 0, Number;

    while (choice != 4)
    {

        cout << "\n ======== Railway Reservation System ========= \n"
             << endl;

        cout << "1. Add Train\n"
             << endl;
        cout << "2. Display All Train\n"
             << endl;
        cout << "3. Search Train\n"
             << endl;
        cout << "4. Exit" << endl;

        cout << "Enter Choice :" << endl;

        cin >> choice;

        switch (choice)
        {
        case 1:
            System.AddTrain();

            break;

        case 2:
            System.TrainAllDisplay();
            break;

        case 3:

            cout << "Enter Train Number" << endl;
            cin >> Number;
            System.SearchTrain(Number);

        case 4:
        
         cout<<"Exiting  System"<<endl;

        default:
            

        cout<<"Invalid Choice"<<endl;
        }
    }

    return 0;
}