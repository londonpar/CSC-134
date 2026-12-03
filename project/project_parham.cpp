// CSC 134
// Project - Elf Work Adventure
// Parhaml
// 11/30/2026

#include <iostream>
#include <string>
using namespace std;


// m6 HW, I am going to build on this for the final project
void xmasready();
void xmasdelay();

// most from m6bonus
enum Direction { 
    NORTH,
    EAST,
    SOUTH,
    WEST,
    NUM_DIRECTIONS      
};

const string DIRECTION_NAMES[NUM_DIRECTIONS] = {
    "north", "east", "south", "west"
};

void xmasready() {
    cout << "\nChristmas Eve is ready!" << endl;
    cout << "You found the toy's missing gear and repaired the bottom of the sleigh." << endl;
    cout << "Santa can leave on time and deliver every present. Great work!" << endl;
}

 // this ending happens when u quit after delivering the letter
void xmasdelay() {
    cout << "\nChristmas Eve is delayed." << endl;
    cout << "The other elves will help finish the remaining preparations,";
    cout << "but some presents may arrive late." << endl;
}

enum Room {
    ENTRANCE,
    REINDEER_STALLS,
    TOY_ROOM,
    SANTA_OFFICE,
    BREAK_ROOM,
    NUM_ROOMS
};

// most info about room strings and connections  from m6bonus,  recived help from AI assistance on directions and commands in the if, else if, else statements.

int main(){
    string name;

    cout << "Welcome To Santa's Workshop!" << endl;
    cout << "As a new elf, you will help prepare Santa's Christmas Eve deliveries!" << endl;
    cout << "Let's begin by telling us your name: ";
    getline(cin, name);
    cout << "Welcome " << name << " ! ";
    cout << "Find Santa's letter, then help with the toy and sleigh preparations!";

string roomNames[NUM_ROOMS] = {
        "Entrance",      
        "Reindeer Stalls",
        "Toy Room",  
        "Santa's Office",
        "Break Room",
    };

string roomDescriptions[NUM_ROOMS] = {
    "A grand hall filled with Christmas decorations and working elves.",
    "An outdoor area with nine stalls, hay, and a sleigh with a damaged bottom.",
    "An assembly line in a busy factory, where elves make toys and stocking stuffers. There's an unassembled toy on the chair.",
    "A warm office decorated with ornaments and wreaths.",
    "A kitchen area with tables and treats for the working elves. A worried elf looks around frantically.",
 };

     int connections[NUM_ROOMS][NUM_DIRECTIONS];
    // KEEP: set every cell to -1 first. Then set only the exits that exist.
    for (int i = 0; i < NUM_ROOMS; i++) {
        for (int j = 0; j < NUM_DIRECTIONS; j++) {
            connections[i][j] = -1;
        }
    }

connections[ENTRANCE][WEST]  = TOY_ROOM;
connections[ENTRANCE][EAST]  = REINDEER_STALLS;
connections[ENTRANCE][NORTH] = SANTA_OFFICE;
connections[TOY_ROOM][EAST]  = ENTRANCE;
connections[TOY_ROOM][NORTH] = BREAK_ROOM;
connections[BREAK_ROOM][SOUTH] = TOY_ROOM;
connections[REINDEER_STALLS][WEST] = ENTRANCE;
connections[SANTA_OFFICE][SOUTH] = ENTRANCE;

    int currentRoom = ENTRANCE;
    bool gameRunning = true;
    bool hasLetter = false;
    bool letterDelivered = false;
    bool askedElf = false;
    bool hasToyGear = false;
    bool hasRepairBoards = false;
    bool toyAssembled = false;
    bool sleighRepaired = false;

    while (gameRunning) {

        cout << "\nYou are in the " << roomNames[currentRoom] << endl;
        if (currentRoom == SANTA_OFFICE && !letterDelivered) {
            cout << roomDescriptions[currentRoom] << " Santa is ready to receive his letter." << endl;
        } else if (currentRoom == REINDEER_STALLS && sleighRepaired) {
            cout << "An outdoor area with nine stalls, hay, and a sleigh with its bottom repaired." << endl;
        } else if (currentRoom == TOY_ROOM && toyAssembled) {
            cout << "An assembly line in a busy factory, where the toy is now complete with its missing gear installed." << endl;
        } else {
            cout << roomDescriptions[currentRoom] << endl;
        }
        if (currentRoom == REINDEER_STALLS && !letterDelivered && !hasLetter) {
            cout << "A letter addressed to Santa is here. Type take to pick it up." << endl;
        } else if (currentRoom == REINDEER_STALLS && letterDelivered && !sleighRepaired && !hasRepairBoards) {
            cout << "Spare boards for repairing the bottom of the sleigh are here. Type take to collect them." << endl;
        }
        if (currentRoom == TOY_ROOM && !hasToyGear && !toyAssembled) {
            cout << "A small clockwork gear is beside the toy assembly line. Type take to collect it." << endl;
        }
        if (currentRoom == BREAK_ROOM && !askedElf) {
            cout << "Type ask to find out what is wrong with the worried elf." << endl;
        }

        cout << "Exits: ";
        for (int dir = 0; dir < NUM_DIRECTIONS; dir++) {
            if (connections[currentRoom][dir] != -1) {
                cout << DIRECTION_NAMES[dir];
                cout << " ";
            }
        }
        cout << endl;

        string command;
        cout << "\nCommands (north/east/south/west, take, deliver, ask, fix, quit): ";
        if (!(cin >> command)) {
            break;
        }

        Direction direction;
        bool isDirection = true;
        if (command == "north" || command == "n") {
            direction = NORTH;
        } else if (command == "east" || command == "e") {
            direction = EAST;
        } else if (command == "south" || command == "s") {
            direction = SOUTH;
        } else if (command == "west" || command == "w") {
            direction = WEST;
        } else {
            isDirection = false;
        }

        if (isDirection) {
            int nextRoom = connections[currentRoom][direction];
            if (nextRoom == -1) {
                cout << "You can't go that way." << endl;
            } else if (currentRoom == ENTRANCE && direction == NORTH && !hasLetter && !letterDelivered) {
                cout << "Santa's office has a sign that says, 'Do not Disturb (unless there is a serious circumstance involving Christmas deliveries!)." << endl;
            } else {
                currentRoom = nextRoom;
            }
        } else if (command == "take") {
            if (currentRoom == REINDEER_STALLS && !letterDelivered && !hasLetter) {
                hasLetter = true;
                cout << "You take the letter. Now bring it to Santa." << endl;
            } else if (currentRoom == REINDEER_STALLS && hasLetter) {
                cout << "You already have the letter." << endl;
            } else if (currentRoom == REINDEER_STALLS && letterDelivered && !sleighRepaired && !hasRepairBoards) {
                hasRepairBoards = true;
                cout << "You collect the spare boards to repair the sleigh." << endl;
            } else if (currentRoom == TOY_ROOM && !hasToyGear && !toyAssembled) {
                hasToyGear = true;
                cout << "You take the missing clockwork gear." << endl;
            } else {
                cout << "There is nothing here to take." << endl;
            }
        } else if (command == "deliver") {
            if (currentRoom == SANTA_OFFICE && hasLetter && !letterDelivered) {
                hasLetter = false;
                letterDelivered = true;
                cout << "You deliver the letter to Santa. He thanks you and assigns two more tasks:" << endl;
                cout << "find the missing toy gear and repair the damaged bottom of the sleigh." << endl;
                cout << "You can ask the worried elf in the break room for a clue." << endl;
            } else if (letterDelivered) {
                cout << "You have already delivered Santa's letter." << endl;
            } else if (!hasLetter) {
                cout << "You need to find the letter in the reindeer stalls first." << endl;
            } else {
                cout << "Go to Santa's Office to deliver the letter." << endl;
            }
        } else if (command == "ask") {
            if (currentRoom == BREAK_ROOM && !askedElf) {
                askedElf = true;
                cout << "The elf says, \"I left a clockwork gear by the toy assembly line.";
                cout << " The bottom of the sleigh is damaged; there are spare repair boards at the stalls.\"" << endl;
            } else if (currentRoom == BREAK_ROOM) {
                cout << "The elf has already told you what is wrong." << endl;
            } else {
                cout << "There is no one here to ask." << endl;
            }
        } else if (command == "fix") {
            if (!letterDelivered) {
                cout << "Deliver Santa's letter first so he can assign the workshop tasks." << endl;
            } else if (currentRoom == TOY_ROOM) {
                if (toyAssembled) {
                    cout << "The toy is already assembled." << endl;
                } else if (!hasToyGear) {
                    cout << "You need to find the missing clockwork gear first." << endl;
                } else {
                    toyAssembled = true;
                    hasToyGear = false;
                    cout << "You fit the gear into the toy. The toy is assembled!" << endl;
                }
            } else if (currentRoom == REINDEER_STALLS) {
                if (sleighRepaired) {
                    cout << "The bottom of the sleigh is already repaired." << endl;
                } else if (!hasRepairBoards) {
                    cout << "You need to collect the spare repair boards first." << endl;
                } else {
                    sleighRepaired = true;
                    hasRepairBoards = false;
                    cout << "You use the boards to repair the bottom of the sleigh!" << endl;
                }
            } else {
                cout << "Use fix in the Toy Room or at the Reindeer Stalls." << endl;
            }
        } else if (command == "quit") {
            if (letterDelivered && !(toyAssembled && sleighRepaired)) {
                xmasdelay();
            } else {
                cout << "Thanks for playing!" << endl;
            }
            gameRunning = false;
        } else {
            cout << "Unknown command. Use a direction or type take, deliver, ask, fix, or quit." << endl;
        }

        if (letterDelivered && toyAssembled && sleighRepaired) {
            xmasready();
            gameRunning = false;
        }
}

cout << "Thank You For Playing! Happy Holidays!" << endl;

return 0;
}

