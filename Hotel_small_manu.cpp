#include <iostream>
using namespace std;

int main()
{

    string foods[] = {"Rice", "Fish", "Meat", "Chicken", "Vagetable", "Dal", "Sushi", "Barger"};
    int size = sizeof(foods) / sizeof(foods[0]);

    cout << "Select your food by number or Quit for \"Q\" or Don't like \"L\".\n";
    cout << "Choose the item... (number of food) or (Q/L): \n";
    int j = 1;

    for (int i = 0; i < size; i++)
    {
        char ch_;

        cout << i + 1 << ". " << foods[i] << ' ';

        cin >> ch_;

        if (ch_ == 'Q' || ch_=='q')
        {
            foods[i] = "-1";
            break;
        }
        else if (ch_ == 'L' || ch_ == 'l')
        {
            foods[i] = "0";
            continue;
        }
    }

    cout << "\n\n:)...>>> Your order >>>...:)\n";

    for (int i = 0; i < size; i++)
    {

        if (foods[i] == "0")
        {
            continue;
        }
        else if (foods[i] == "-1")
        {
            break;
        }
        else
        {
            cout << j << ". " << foods[i] << '\n';
            j++;
        }
    }

    cout << ":)...>>> Enjoy your foods >>>...:)";

    return 0;
}
