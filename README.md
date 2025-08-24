# 🗿📄✂️ Rock Paper Scissors Game

A feature-rich, console-based Rock Paper Scissors game written in C with multiple game modes, statistics tracking, and colorful emoji interface.

## 🎮 Features

- **🎯 Single Game Mode**: Quick one-off matches against the computer
- **🏆 Best of Series**: Tournament-style play (Best of 3, 5, or 7)
- **📊 Statistics Tracking**: Track wins, losses, ties, and win percentage
- **🎨 Beautiful Interface**: Colorful emojis and clean ASCII art
- **🛡️ Input Validation**: Robust error handling for user input
- **📚 Built-in Rules**: Easy access to game rules and instructions

## 🚀 Quick Start

### Compilation and Running

**Using Make (Recommended):**
```bash
# Compile and run in one command
make run

# Or compile first, then run
make
./rps_game
```

**Manual Compilation:**
```bash
gcc -Wall -Wextra -std=c99 -O2 -o rps_game rps_game.c
./rps_game
```

## 🎯 Game Modes

### 1. Single Game Mode
- Play one round against the computer
- Instant results and running score
- Perfect for quick games

### 2. Best of Series
- **Best of 3**: First to win 2 games
- **Best of 5**: First to win 3 games  
- **Best of 7**: First to win 4 games
- Track progress throughout the series

## 📊 Statistics System

The game tracks comprehensive statistics:
- 🏆 **Player Wins**: Your victories
- 🤖 **Computer Wins**: Computer victories
- 🤝 **Ties**: Draw games
- 🎮 **Total Games**: Overall game count
- 📈 **Win Rate**: Your success percentage
- 🌟 **Overall Status**: Who's leading

## 🎨 Interface Features

### Visual Elements
- 🗿 Rock representation with emoji
- 📄 Paper representation with emoji  
- ✂️ Scissors representation with emoji
- 🎉 Victory celebrations
- 💻 Computer win notifications
- 🤝 Tie game indicators

### User Experience
- Clear, intuitive menus
- Input validation and error handling
- Screen clearing for clean interface
- Pause prompts for better flow

## 🎮 How to Play

1. **Start the game** and enter your name
2. **Choose from the main menu:**
   - Play single games for quick matches
   - Play series for tournament-style competition
   - View rules if you need a refresher
   - Check statistics to see your progress
3. **Make your choice:**
   - 1 for Rock 🗿
   - 2 for Paper 📄
   - 3 for Scissors ✂️
4. **See the results** and continue playing!

## 🏆 Game Rules

- 🗿 **Rock** crushes ✂️ **Scissors**
- 📄 **Paper** covers 🗿 **Rock**
- ✂️ **Scissors** cuts 📄 **Paper**
- Same choice = 🤝 **Tie**

## 🛠️ Technical Details

### Requirements
- **GCC compiler** (or compatible C compiler)
- **Linux/Unix environment** (uses `clear` command)
- **Standard C libraries**: stdio.h, stdlib.h, time.h, string.h, ctype.h

### Code Structure
- **Modular design** with separate functions for each feature
- **Struct-based statistics** tracking
- **Input validation** functions
- **Clean separation** of game logic and display

### Compilation Options
- **-Wall -Wextra**: Enable comprehensive warnings
- **-std=c99**: Use C99 standard
- **-O2**: Optimization level 2 for better performance

## 📁 Project Structure

```
rock-paper-scissors/
├── rps_game.c          # Main game source code
├── Makefile            # Build configuration
├── README.md           # This documentation
└── rps_game            # Compiled executable (after building)
```

## 🎯 Make Commands

- `make` or `make all` - Compile the game
- `make run` - Compile and run the game
- `make clean` - Remove compiled files
- `make install` - Check dependencies
- `make help` - Show available commands

## 🚀 Future Enhancements

Potential features for future versions:
- 🎮 **Multiplayer mode** (two human players)
- 💾 **Save/load game statistics** to file
- 🎵 **Sound effects** (if terminal supports)
- 🌈 **Color themes** for different players
- 🤖 **AI difficulty levels** with different strategies
- 📈 **Advanced statistics** and graphs

## 🐛 Troubleshooting

**Game won't compile?**
- Make sure GCC is installed: `sudo apt install gcc`
- Check that all source files are present

**Input issues?**
- The game handles invalid input automatically
- Just enter numbers when prompted

**Display problems?**
- Game designed for terminal environments that support `clear`
- Emojis display best in modern terminals

## 🎊 Credits

Created with ❤️ for learning C programming and having fun with classic games!

**Enjoy playing! May the odds be ever in your favor!** 🎮✨
