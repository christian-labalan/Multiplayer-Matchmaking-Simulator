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
};

// Player profile
class Player{

    // Information data of a player
    private:
        int ID;
        std::string Username;
        float Skill_Rating;
        std::string Region;

    public:
        // Default player
        Player() {
            ID = 0;
            Username = "N/A";
            Skill_Rating = 0;
            Region = "N/A";
        }

    // Constructor, if a user is being made
        Player(int UID, std::string Input_Username, std::string Input_Region) {
            ID = UID;
            Username = Input_Username;
            Skill_Rating = 1200;
            Region = Input_Region;
        }

    // Member Function

        // Updating Skill Rating
        void updateSkillRating(float amount) {
            Skill_Rating = Skill_Rating + amount;
        }

        // Initialization of skill rating?
        void setSkillRating(float amount) {
            Skill_Rating = amount;
        }

        // Publicly show user data
        void show() {
            divider();
            std::cout << "ID: " << ID << std::endl;
            std::cout << "Username: " << Username << std::endl;
            std::cout << "Skill Rating: " << Skill_Rating << std::endl;
            std::cout << "Region: " << Region << std::endl;
            divider();
        }

        int getID() const {
            return ID;
        }
};

// Central Management System for all the users
class ManagementSystem{
    private:
        std::unordered_map<int, Player> Player_management;

    public:
        ManagementSystem() {
        };
    
        void add_player(const Player& player) {
            Player_management.insert({player.getID(), player});

            std::cout << "ID: " << player.getID() << " added in the system.\n";
        }
        
        void remove_player(int ID) {
            Player_management.erase({ID});

            std::cout << "ID: " << ID << " removed from the system.\n";
        }


        void search_player_by_ID(int ID) {
            auto searched_player = Player_management.find(ID);

            if (searched_player != Player_management.end()) {
                std::cout << "ID: " << ID << " found.\n";
                searched_player->second.show();
            } else {
                std::cout << "ID: " << ID << " not found.\n";
            }
        };
        void update_player(int ID);
        void display_player();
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

    // std::unordered_map<int, Player> Player_management;

    // // Adding Players to the system
    // Player_management.insert({1001, P1});
    // Player_management.insert({1002, P2});
    // Player_management.insert({1003, P3});
    // Player_management.insert({1004, P4});

    // auto player = Player_management.find(1003);

    // if (player != Player_management.end()) {
    //     player->second.show();
    // }
    
    ManagementSystem Lobby1;
    Lobby1.add_player(P1);
    Lobby1.add_player(P2);
    Lobby1.search_player_by_ID(1001);
    Lobby1.remove_player(1001);
    Lobby1.search_player_by_ID(1001);
}

