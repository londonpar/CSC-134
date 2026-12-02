# Santa's Christmas Eve Adventure

## Project Summary

The player is a newly hired elf at Santa's workshop. The adventure builds on the earlier room program: the elf finds a lost letter at the reindeer stalls and delivers it to Santa, starting the Christmas Eve preparations. Santa then asks the elf to find the missing part for a toy and repair the damaged bottom of the sleigh with spare boards. In the break room, the player can choose to ask a worried elf what's wrong and receive a clue, or continue exploring without asking. The player explores connected rooms and collects the items needed to finish both tasks before the adventure ends.

The project will build on the existing C++ starter program, which already introduces the player to the workshop and supports moving between rooms and collecting an item.

## Objectives

- Create a short, beginner-friendly choose-your-own-adventure game in C++.
- Let the player explore several connected rooms and choose where to go.
- Use an elf's clues to help the player find a missing toy part and spare boards for the sleigh repair.
- Let the player choose whether to ask the worried elf what is wrong to get a helpful clue.
- Let the player collect and use items such as the missing toy gear and repair boards.
- Give the player's choices consequences, including more than one ending.
- Practice core programming concepts such as variables, conditionals, loops, arrays, and functions.

## Game Design

### Player and Goal

The player is a new elf who has already delivered the lost letter to Santa, starting the departure preparations. Their next goal is to find the missing gear for a toy and repair the damaged bottom of Santa's sleigh so the workshop is ready for Christmas.

### Possible Rooms

The game can use the rooms already present in the starter and add a few more:

- **Entrance:** Starting point and connection to other areas.
- **Toy Room:** A place to investigate the missing toy and find or use parts.
- **Reindeer Stalls / Outdoor Area:** A place to repair the sleigh's damaged bottom using spare boards.
- **Santa's Office:** A place to report progress or hear what still needs to be done.
- **Break Room:** A place to meet a worried elf. The player can ask what's wrong to hear a clue, or leave without asking.

The final room list and connections can be adjusted to keep the project a manageable size.

### Gameplay

The game begins with the letter-delivery activity from the earlier program. After the player delivers the letter, Santa assigns the toy and sleigh-repair tasks and the adventure continues. The player moves between rooms using directional commands. In the break room, the player can use an `ask` command to ask the worried elf what's wrong and hear a clue; asking is optional, so the player can also choose to leave and explore on their own. Room descriptions and clues help the player decide what to investigate. The player can collect the missing toy gear and spare boards, then use them to complete the tasks.

At the end, the game checks whether the player completed both tasks:

- **Christmas Eve Ready:** If the player finds the toy gear and repairs the bottom of the sleigh, Santa is ready to leave on time and deliver the presents.
- **A Christmas Eve Delay:** If either task is unfinished, Santa cannot leave on time. The other elves help finish the preparations, but some presents are delivered late.

## Implementation Plan

1. **Continue after the letter delivery:** Keep the existing letter task, then start the toy and sleigh-repair objectives instead of ending the game when the letter is delivered.
2. **Expand the room map:** Add or update the selected rooms and set up valid connections, following the starter's room and direction structure.
3. **Add the optional elf conversation:** In the break room, let the player choose the `ask` command to hear what's wrong and get a useful clue. Allow the player to leave or keep exploring without asking.
4. **Add items and tasks:** Track the toy gear and repair boards, and whether the toy and sleigh repair are complete.
5. **Add player choices and commands:** Support movement, taking items, asking the elf, and using items; respond clearly to unavailable actions and invalid commands.
6. **Add endings:** Check the player's progress and display an appropriate ending.
7. **Test the adventure:** Try asking and not asking the elf, different routes, missing items, blocked paths, and both successful and incomplete outcomes.

## Project Goal

The goal is to turn the starter's basic room-navigation and letter-delivery program into a complete, short adventure with a clear objective and meaningful player choices. One choice is whether to ask the worried elf what's wrong and use the clue to guide the search; the player can also choose to proceed without it. The design will stay suitable for a beginner C++ assignment by reusing the existing structure and adding features in small steps.
