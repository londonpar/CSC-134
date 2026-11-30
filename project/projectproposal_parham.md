# Santa's Christmas Eve Adventure

## Project Summary

The player is a newly hired elf at Santa's workshop. The adventure continues from the earlier room program: the elf has already found a lost letter at the reindeer stalls and delivered it to Santa. The letter gets Santa's Christmas Eve departure preparations started. Santa then asks the elf to find the missing parts for a toy and finish preparing the sleigh. The player explores connected rooms, follows clues from another elf, and collects the items needed to finish both tasks before the adventure ends.

The project will build on the existing C++ starter program, which already introduces the player to the workshop and supports moving between rooms and collecting an item.

## Objectives

- Create a short, beginner-friendly choose-your-own-adventure game in C++.
- Let the player explore several connected rooms and choose where to go.
- Use an elf's clues to help the player find missing toy parts and sleigh supplies.
- Let the player collect and use items such as key cards and toy parts.
- Give the player's choices consequences, including more than one ending.
- Practice core programming concepts such as variables, conditionals, loops, arrays, and functions.

## Game Design

### Player and Goal

The player is a new elf who has already delivered the lost letter to Santa, starting the departure preparations. Their next goal is to find the missing parts for a toy and prepare Santa's sleigh so the workshop is ready for Christmas.

### Possible Rooms

The game can use the rooms already present in the starter and add a few more:

- **Entrance:** Starting point and connection to other areas.
- **Toy Room:** A place to investigate the missing toy and find or use parts.
- **Reindeer Stalls / Outdoor Area:** A place to check on the sleigh and gather supplies.
- **Santa's Office:** A place to report progress or hear what still needs to be done.
- **Break Room:** A place to meet another elf and receive clues.

The final room list and connections can be adjusted to keep the project a manageable size.

### Gameplay

The game begins after the player has found the lost letter in the reindeer stalls and delivered it to Santa, as in the earlier program. This gets the departure preparations underway and leads to Santa assigning the player the toy and sleigh tasks. The player then moves between rooms using directional commands. In each room, descriptions and an elf's clues help them decide what to investigate. The player can collect useful items, such as a key card or missing toy parts, and use them to access areas or complete tasks.

At the end, the game checks whether the player completed both tasks:

- **Christmas Eve Ready:** If the player finds the toy parts and prepares the sleigh, Santa is ready to leave on time and deliver the presents.
- **A Christmas Eve Delay:** If either task is unfinished, Santa cannot leave on time. The other elves help finish the preparations, but some presents are delivered late.

## Implementation Plan

1. **Expand the room map:** Add the selected rooms and set up valid connections, following the starter's room and direction structure.
2. **Add story and clues:** Write short descriptions for each room and dialogue or hints from the elf in the break room.
3. **Add items and tasks:** Track collected items and whether the toy and sleigh tasks are complete.
4. **Add player choices:** Let commands control movement, searching, collecting, and using items; respond clearly to invalid actions.
5. **Add endings:** Check the player's progress and display an appropriate ending.
6. **Test the adventure:** Try different routes and choices, including missing items, blocked paths, and both successful and incomplete outcomes.

## Project Goal

The goal is to turn the starter's basic room-navigation program into a complete, short adventure with a clear objective and meaningful player choices. The design will stay suitable for a beginner C++ assignment by reusing the existing structure and adding features in small steps.
