#include<iostream>
#include<istream>
#include<fstream>
#include<stdlib.h>
#include<string.h>
#include<windows.h>
using namespace std;
void login();
void signup();
void forgot();
void project();
char c;
char blood_group, N, P, A, B, O, type;
int press = 0;
string AB;
int main()
{
    system("color D");
    int choice;
    cout << "\t\t\t\t|----------------------------------------------------|\n";
    cout << "\t\t\t\t|            Welcome to login page                   |\n";
    cout << "\t\t\t\t|----------------------------------------------------|\n";
    cout << "\t\t\t\t|   ***********        MENU        *************     |\n";
    cout << "\t\t\t\t|1.LOGIN\t\t\t\t\t     |\n";
    cout << "\t\t\t\t|2.SIGNUP  \t\t\t\t\t     |\n";
    cout << "\t\t\t\t|3.FORGOT PASSWORD (or) USERNAME\t\t     |\n";
    cout << "\t\t\t\t|4.Exit\t\t\t\t\t\t     |\n";
    cout << "\t\t\t\t|----------------------------------------------------|\n";
    cout << "\nEnter your choice :\n";
    cin >> choice;
    cout << endl;
    switch (choice)
    {
    case 1:
        login();
        break;
    case 2:
        signup();
        break;
    case 3:
        forgot();
        break;
    case 4:

        cout << "Thanks for using this program\n";
        break;
    default:
        system("cls");
        cout << "You've made a mistake , give it a try again\n" << endl;
        main();
    }

}

void login()
{
    int count;
    string user, pass, u, p;
    system("cls");
    cout << "please enter the following details" << endl;
    cout << "USERNAME :";
    cin >> user;
    cout << "PASSWORD :";
    cin >> pass;

    ifstream input("database.txt");
    while (input >> u >> p)
    {
        if (u == user && p == pass)

        {
            count = 1;
            system("cls");
        }
    }
    input.close();
    if (count == 1)
    {
        cout << "\nHello" << user << "\nLOGIN SUCESS\nWe're glad that you're here.\nThanks for logging in\n";
        cin.get();
        cin.get();
        project();
    }
    else
    {
        cout << "\nLOGIN ERROR\nPlease check your username and password\n";
        main();
    }
}

void signup()
{

    string signuser, signpass, signu, signp;
    system("cls");
    cout << "Enter the username :";
    cin >> signuser;
    cout << "\nEnter the password :";
    cin >> signpass;

    ofstream sign("database.txt", ios::app);
    sign << signuser << ' ' << signpass << endl;
    system("cls");
    cout << "\nRegistration Sucessful\n";
    main();


}

void forgot()
{
    int ch;
    system("cls");
    cout << "Forgotten ? We're here for help\n";
    cout << "1.Search your id by username" << endl;
    cout << "2.Search your id by password" << endl;
    cout << "3.Main menu" << endl;
    cout << "Enter your choice :";
    cin >> ch;
    switch (ch)
    {
    case 1:
    {
        int count = 0;
        string searchuser, su, sp;
        cout << "\nEnter your remembered username :";
        cin >> searchuser;

        ifstream searchu("database.txt");
        while (searchu >> su >> sp)
        {
            if (su == searchuser)
            {
                count = 1;
            }
        }
        searchu.close();
        if (count == 1)
        {
            cout << "\n\nHurray, account found\n";
            cout << "\nYour password is " << sp;
            cin.get();
            cin.get();
            system("cls");
            main();
        }
        else
        {
            cout << "\nSorry, Your userID is not found in our database\n";
            cout << "\nPlease kindly contact your system administrator for more details \n";
            cin.get();
            cin.get();
            main();
        }
        break;
    }
    case 2:
    {
        int count = 0;
        string searchpass, su2, sp2;
        cout << "\nEnter the remembered password :";
        cin >> searchpass;

        ifstream searchp("database.txt");
        while (searchp >> su2 >> sp2)
        {
            if (sp2 == searchpass)
            {
                count = 1;
            }
        }
        searchp.close();
        if (count == 1)
        {
            cout << "\nYour password is found in the database \n";
            cout << "\nYour Id is : " << su2;
            cin.get();
            cin.get();
            system("cls");
            main();
        }
        else
        {
            cout << "Sorry, We cannot found your password in our database \n";
            cout << "\nkindly contact your administrator for more information\n";
            cin.get();
            cin.get();
            main();
        }

        break;
    }

    case 3:
    {
        cin.get();
        main();
    }
    default:
        cout << "Sorry, You entered wrong choice. Kindly try again" << endl;
        forgot();
    }
}
void project()
{
    system("cls");
    system("color 9");
    char choice;
    cout << "\n\n\n\n\n\n\n\n\n\n\n\n";
    cout << "                                    _____   _____     _______        ___                    _____    " << endl;
    cout << "                                   ||   || ||    }}   ||    }}      //|}}     ||}}    ||   ||   ||   " << endl;
    cout << "                                   ||   || ||   }}    ||    }      //   }}    || }}   ||   ||   ||   " << endl;
    cout << "                                   ||   || ||-}}      ||          //____ }}   ||  }}  ||   ||   ||   " << endl;
    cout << "                                   ||   || ||  }}     ||   ___   //      }}   ||   }} ||   ||   ||   " << endl;
    cout << "                                    -----  ||    }}   ||--|| || //        }}  ||    }}||    -----    " << endl;
    cin.get();
    cout << "\n\n\n";
    system("cls");
    system("color C");
    cout << "\t\t\t\t     __________________________________________\t\t\t\n";
    cout << "\t\t\t\t     ***Welcome to the Organ Selling World***\t\n";
    cout << "\t\t\t\t     __________________________________________\t\t\t\n";
    cout << "\t\t\n";
    while (press = 8)
    {
        cout << "\t\t\t     ___________________________________________________________\n";
        cout << "\t\t\t    |What do you want (organ or blood) just press key to buy    |\n";
        cout << "\t\t\t    |                 ________________                          |\n";
        cout << "\t\t\t    |___________________________________________________________|\n";
        cout << "\t\t\t    |                    Press 1 for Kidney \t\t\t|\n";
        cout << "\t\t\t    |                    Press 2 for Liver \t\t\t|\n";
        cout << "\t\t\t    |                    Press 3 for Eyes\t\t\t|\n";
        cout << "\t\t\t    |                    Press 4 for Heart \t\t\t|\n";
        cout << "\t\t\t    |                    Press 5 for Blood \t\t\t|\n";
        cout << "\t\t\t    |                    Press 6 for Lungs \t\t\t|\n";
        cout << "\t\t\t    |                    Press 7 for exit program \t\t|\n";
        cout << "\t\t\t    |___________________________________________________________|\n";
        cout << "\t\t\n";
        cout << "\t\t\n";
        cout << "PRESS ANY KEY OF ABOVE:\n";
        cin >> press;
        system("cls");
        if (press == 1)
        {
            cout << "Kidney Section :\n";
        }
        if (press == 2)
        {
            cout << "Liver Section :\n";
        }
        if (press == 3)
        {
            cout << "Eyes Section :\n";
        }
        if (press == 4)
        {
            cout << "Heart Section :\n";
        }
        if (press == 5)
        {
            cout << "Blood Section :\n";
        }
        if (press == 7)
        {
            cout << "Exit\n";
            exit(0);
        }
        if (press > 7)
        {
            cout << "invalid input\n";
            exit(0);
        }
        cout << "\t\n";

        switch (press)
        {

        case 1:
        {

            cout << " ENTER YOUR BLOOD TYPE " << endl;
            cout << " PRESS P FOR +VE OR PRESS N FOR -VE" << endl;
            cin >> type;
            cout << "\t\n";
            system("cls");
            switch (type)
            {
            case 'P':
            {
                cout << "ENTERED YOUR BLOOD GROUP " << endl;
                cout << "FOR AB BLOOD GROUP PRESS C " << endl;

                cin >> blood_group;
                cout << "\t\n";
                system("cls");
                switch (blood_group)
                {
                case 'A':
                {
                    cout << "Ali: \twants to sell  kidney(group A+)\n";
                    break;
                }
                case 'B':
                {
                    cout << "Asif: \twants to sell  kidney(group B+)\n";
                    break;
                }
                case 'O':
                {
                    cout << "Abid: \twants to sell  kidney(group O+)\n";
                    break;
                }

                case 'C':
                {
                    cout << "Ummama: \twants to sell  kidney(group AB+)\n";
                    break;

                }
                }
                break;
            }
            case 'N':
            {
                cout << "ENTERED YOUR BLOOD GROUP " << endl;
                cout << "FOR AB BLOOD GROUP PRESS C " << endl;

                cin >> blood_group;
                cout << "\t\n";
                system("cls");
                switch (blood_group)
                {

                case 'A':
                {
                    cout << "Imran: \twants to sell  kidney(group A-)\n";
                    break;
                }
                case 'B':
                {
                    cout << "Ikram: \twants to sell  kidney(group B-)\n";
                    break;
                }
                case 'O':
                {
                    cout << "Alina: \twant to sell  kidney(group O-)\n";
                    break;
                }


                case 'C':
                {
                    cout << "Naifa: \twant to sell  kidney(group AB-)\n";
                    break;

                }
                }
            }
            break;
            }
            break;
        }

        case 2:
        {
            cout << " ENTER YOUR BLOOD TYPE " << endl;
            cout << " PRESS P FOR +VE OR PRESS N FOR -VE" << endl;
            cin >> type;
            cout << "\t\n";
            system("cls");
            switch (type)
            {
            case 'P':
            {
                cout << "ENTERED YOUR BLOOD GROUP " << endl;
                cout << "FOR AB BLOOD GROUP PRESS C " << endl;

                cin >> blood_group;
                cout << "\t\n";
                system("cls");
                switch (blood_group)
                {
                case 'A':
                {
                    cout << "Ali: \twants to sell   liver(group A+)\n";
                    break;
                }
                case 'B':
                {
                    cout << "Asif: \twants to sell   liver(group B+)\n";
                    break;
                }
                case 'C':
                {
                    cout << "Usman: \twants to sell   liver(group AB+)\n";
                    break;
                }
                case 'O':
                {
                    cout << "Abid: \twants to sell   liver(group O+)\n";
                    break;
                }
                }
            }
            break;
            }
            switch (type)
            {
            case 'N':
            {
                cout << "ENTERED YOUR BLOOD GROUP " << endl;
                cout << "FOR AB BLOOD GROUP PRESS C " << endl;

                cin >> blood_group;
                cout << "\t\n";
                system("cls");
                switch (blood_group)
                {
                case 'A':
                {
                    cout << "Ikram: \twants to sell   liver(group A-)\n";
                    break;
                }
                case 'B':
                {
                    cout << "Imran: \twants to sell   liver(group B-)\n";
                    break;
                }
                case 'O':
                {
                    cout << "Tayyab: \twants to sell   liver(group O-)\n";
                    break;
                }

                case 'C':
                {
                    cout << "Zoya: \twants to sell   liver(group AB-)\n";
                    break;
                }
                }
            }
            break;
            }
            break;
        }    case 3:
        {
            cout << " ENTER YOUR BLOOD TYPE " << endl;
            cout << " PRESS P FOR +VE OR PRESS N FOR -VE" << endl;
            cin >> type;
            cout << "\t\n";
            system("cls");
            switch (type)
            {
            case 'P':
            {
                cout << "ENTERED YOUR BLOOD GROUP " << endl;
                cout << "FOR AB BLOOD GROUP PRESS C " << endl;

                cin >> blood_group;
                cout << "\t\n";
                system("cls");
                switch (blood_group)
                {
                case 'A':
                {
                    cout << "Zainab: \twants to sell eyes(group A+)\n";
                    break;
                }
                case 'B':
                {
                    cout << "Zeenat: \twants to sell eyes(group B+)\n";
                    break;
                }
                case 'C':
                {

                    cout << "Ishmal: \twants to sell eyes(group AB+)\n";
                    break;
                }
                case 'O':
                {
                    cout << "Abdullah: \twants to sell eyes(group O+)\n";
                    break;
                }
                }
            }
            break;
            }
            switch (type)
            {
            case 'N':
            {
                cout << "ENTERED YOUR BLOOD GROUP " << endl;
                cout << "FOR AB BLOOD GROUP PRESS C " << endl;

                cin >> blood_group;
                cout << "\t\n";
                system("cls");
                switch (blood_group)
                {
                case 'A':
                {
                    cout << "Kaleem :\twants to sell eyes(group A-)\n";
                    break;
                }
                case 'B':
                {
                    cout << "Kamran :\twants to sell eyes(group B-)\n";
                    break;
                }
                case 'O':
                {
                    cout << "Khuram :\twants to sell eyes(group O-)\n";
                    break;
                }

                case 'C':
                {
                    cout << "Abeer :\twants to sell eyes(group AB-)\n";
                    break;
                }
                }
            }
            break;
            }
            break;
        }    case 4:
        {
            cout << " ENTER YOUR BLOOD TYPE " << endl;
            cout << " PRESS P FOR +VE OR PRESS N FOR -VE" << endl;
            cin >> type;
            cout << "\t\n";
            system("cls");
            switch (type)
            {
            case 'P':
            {
                cout << "ENTERED YOUR BLOOD GROUP " << endl;
                cout << "FOR AB BLOOD GROUP PRESS C " << endl;

                cin >> blood_group;
                cout << "\t\n";
                system("cls");
                switch (blood_group)
                {
                case 'A':
                {
                    cout << "Arzoo: \twants to sell heart(group A+)\n";
                    break;
                }
                case 'B':
                {
                    cout << "Malaika: \twants to sell heart(group B+)\n";
                    break;
                }
                case 'C':
                {
                    cout << "Rehaam: \twants to sell heart(group AB+)\n";
                    break;
                }
                case 'O':
                {
                    cout << "Laiba: \twants to sell heart(group O+)\n";
                    break;
                }
                }
            }
            break;
            }
            switch (type)
            {
            case 'N':
            {
                cout << "ENTERED YOUR BLOOD GROUP " << endl;
                cout << "FOR AB BLOOD GROUP PRESS C " << endl;

                cin >> blood_group;
                cout << "\t\n";
                system("cls");
                switch (blood_group)
                {
                case 'A':
                {
                    cout << "Inayat: \twants to sell heart(group A-)\n";
                    break;
                }
                case 'B':
                {
                    cout << "Fatima: \twants to sell heart(group B-)\n";
                    break;
                }
                case 'O':
                {
                    cout << "Najma: \twants to sell heart(group O-)\n";
                    break;
                }

                case 'C':
                {
                    cout << "Rukhsana: \twants to sell heart(group AB-)\n";
                    break;
                }
            }
            break;
            }
            break;
        }
        case 5:
        {
            cout << " ENTER YOUR BLOOD TYPE " << endl;
            cout << " PRESS P FOR +VE OR PRESS N FOR -VE" << endl;
            cin >> type;
            cout << "\t\n";
            system("cls");
            switch (type)
            {
            case 'P':
            {
                cout << "ENTERED YOUR BLOOD GROUP " << endl;
                cout << "FOR AB BLOOD GROUP PRESS C " << endl;

                cin >> blood_group;
                cout << "\t\n";
                system("cls");
                switch (blood_group)
                {
                case 'A':
                {
                    cout << "Jameel: \twants to sell  blood(group A+)\n";
                    break;
                }
                case 'B':
                {
                    cout << "Tammana: \twants to sell  blood(group B+)\n";
                    break;
                }
                case 'C':
                {
                    cout << "Najeeb: \twants to sell  blood(group AB+)\n";
                    break;
                }
                case 'O':
                {
                    cout << "Arzoo: \twants to sell  blood(group O+)\n";
                    break;
                }
                }
            }
            break;
            }
            switch (type)
            {
            case 'N':
            {
                cout << "ENTERED YOUR BLOOD GROUP " << endl;
                cout << "FOR AB BLOOD GROUP PRESS C " << endl;

                cin >> blood_group;
                cout << "\t\n";
                system("cls");
                switch (blood_group)
                {
                case 'A':
                {
                    cout << "Lubna: \twants to sell  blood(group A-)\n";
                    break;
                }
                case 'B':
                {
                    cout << "Laraib: \twants to sell  blood(group B-)\n";
                    break;
                }
                case 'O':
                {
                    cout << "Haseeb: \twants to sell  blood(group O-)\n";
                    break;
                }

                case 'C':
                {
                    cout << "Tanvir: \twants to sell  blood(group AB-)\n";
                    break;
                }
                }
            }
            break;
            }
            break;
        }
        case 6:
        {
            cout << " ENTER YOUR BLOOD TYPE " << endl;
            cout << " PRESS P FOR +VE OR PRESS N FOR -VE" << endl;
            cin >> type;
            cout << "\t\n";
            system("cls");
            switch (type)
            {
            case 'P':
            {
                cout << "ENTERED YOUR BLOOD GROUP " << endl;
                cout << "FOR AB BLOOD GROUP PRESS C " << endl;

                cin >> blood_group;
                cout << "\t\n";
                system("cls");
                switch (blood_group)
                {
                case 'A':
                {
                    cout << "Rehan: \twants to sell  lungs(group A+)\n";
                    break;
                }
                case 'B':
                {
                    cout << "Azib: \twants to sell  lungs(group B+)\n";
                    break;
                }
                case 'C':
                {
                    cout << "Emir: \twants to sell  lungs(group AB+)\n";
                    break;
                }
                case 'O':
                {
                    cout << "Ayesha: \twants to sell  lungs(group O+)\n";
                    break;
                }
                }
            }
            break;
            }
            switch (type)
            {
            case 'N':
            {
                cout << "ENTERED YOUR BLOOD GROUP " << endl;
                cout << "FOR AB BLOOD GROUP PRESS C " << endl;
                cin >> blood_group;
                cout << "\t\n";
                system("cls");
                switch (blood_group)
                {
                case 'A':
                {
                    cout << "Hassan: \twants to sell  lungs(group A-)\n";
                    break;
                }
                case 'B':
                {
                    cout << "Maqsood Alam: \twants to sell  lungs(group B-)\n";
                    break;
                }
                case 'O':
                {
                    cout << "Suleman: \twants to sell  lungs(group O-)\n";
                    break;
                }

                case 'C':
                {
                    cout << "Shahzaib: \twants to sell  lungs(group AB-)\n";
                    break;
                }
                }
            }
            break;
            }
            break;
        }
        break;
        }
        cout << endl;
        cout << " TO RETURN IN MAIN INDX PRESS 8 OR PRESS 7 FOR EXITTING PROGRAMM" << endl;
        cin >> press;
        system("cls");
        if (press == 8)
        {
            project();
        }
        else if (press == 7)
        {
            cout << "Exitting Programm!\n";
            exit(0);
        }
        else
        {
            cout << "Invalid input!\n";
            project();
        }
    }
}
}