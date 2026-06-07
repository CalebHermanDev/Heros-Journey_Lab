#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>

class Hero
{
private:
    int strength;
    int courage;
    std::string name;

public:
    Hero(std::string heroName)
    {
        name = heroName;
        strength = rand() % 101;
        courage = rand() % 101;
    }

    int getStrength() const
    {
        return strength;
    }

    int getCourage() const
    {
        return courage;
    }

    std::string getName() const
    {
        return name;
    }

    void setCourage(int newCourage)
    {
        courage = newCourage;

        if (courage < 0)
        {
            courage = 0;
        }
    }

    void attendTraining(int hours)
    {
        strength += hours;
    }

    void attendTherapy()
    {
        int increase = rand() % 21 + 5;
        courage += increase;

        std::cout << name << " gained "
                  << increase
                  << " courage from therapy.\n";
    }
};

void sendOnQuest(Hero &hero)
{
    int roll = rand() % 101;

    std::cout << hero.getName() << " goes on a quest.\n";

    if (roll < hero.getStrength() / 2)
    {
        std::cout << hero.getName()
                  << " succeeded on the quest!\n";

        hero.setCourage(hero.getCourage() - 5);
    }
    else if (roll < hero.getStrength())
    {
        std::cout << hero.getName()
                  << " had a neutral outcome.\n";

        hero.setCourage(hero.getCourage() - 15);
    }
    else
    {
        std::cout << hero.getName()
                  << " failed the quest.\n";

        hero.setCourage(hero.getCourage() - 30);
    }

    std::cout << "Current courage: "
              << hero.getCourage()
              << "\n\n";
}

int main()
{
    srand(time(nullptr));

    Hero hero1("Arthur");
    Hero hero2("Lancelot");
    Hero hero3("Merlin");

    std::cout << "Initial stats:\n\n";

    std::cout << hero1.getName()
              << " Strength: "
              << hero1.getStrength()
              << " Courage: "
              << hero1.getCourage()
              << "\n";

    std::cout << hero2.getName()
              << " Strength: "
              << hero2.getStrength()
              << " Courage: "
              << hero2.getCourage()
              << "\n";

    std::cout << hero3.getName()
              << " Strength: "
              << hero3.getStrength()
              << " Courage: "
              << hero3.getCourage()
              << "\n\n";

    hero1.attendTraining(10);
    hero2.attendTraining(20);

    hero1.attendTherapy();
    hero2.attendTherapy();
    hero3.attendTherapy();

    std::cout << "\n";

    sendOnQuest(hero1);
    sendOnQuest(hero2);
    sendOnQuest(hero3);

    return 0;
}