// Used for struct players on the Multi-player Matchmaking Simulator
#include <iostream>
#include <string>
#include <unordered_map>

void divider() {
    std::cout << "|";

    for (int i = 0; i < 50; i++) {
        std::cout << "-";
    }

    std::cout << "|" << std::endl;
}

class PlayerManager{
    private:
        std::unordered_map<int, Player> Player_management;

    public:
        PlayerManager() {

        };
    
        void add_Player(const)
}

class Player{
    private:
        int ID;
        std::string Username;
        float Skill_Rating;
        std::string Region;

    public:

        Player() {
            ID = 0;
            Username = "N/A";
            Skill_Rating = 0;
            Region = "N/A";
        }

    // Constructors
        Player(int UID, std::string Input_Username, std::string Input_Region) {
            ID = UID;
            Username = Input_Username;
            Skill_Rating = 1200;
            Region = Input_Region;
        }

    // Member Function

        void updateSkillRating(float amount) {
            Skill_Rating = Skill_Rating + amount;
        }

        void setSkillRating(float amount) {
            Skill_Rating = amount;
        }

        void show() {
            divider();
            std::cout << "ID: " << ID << std::endl;
            std::cout << "Username: " << Username << std::endl;
            std::cout << "Skill Rating: " << Skill_Rating << std::endl;
            std::cout << "Region: " << Region << std::endl;
            divider();
        }
};

int main() {
    Player P1(1001, "John", "NA-West");
    P1.updateSkillRating(-30);

    Player P2(1002, "Chris", "NA-East");
    P2.setSkillRating(900);

    Player P3(1003, "Shawn", "NA-West");
    P3.setSkillRating(1750);

    Player P4(1004, "Jake", "NA-West");
    P4.setSkillRating(600);

    // // Display
    // P1.show();
    // P2.show();
    // P3.show();
    // P4.show();

    std::unordered_map<int, Player> Player_management;

    // Adding Players to the system
    Player_management.insert({1001, P1});
    Player_management.insert({1002, P2});
    Player_management.insert({1003, P3});
    Player_management.insert({1004, P4});

    auto player = Player_management.find(1003);

    if (player != Player_management.end()) {
        player->second.show();
    }
    
}

