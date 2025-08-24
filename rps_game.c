#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>
#include <ctype.h>

// Game constants
#define ROCK 1
#define PAPER 2
#define SCISSORS 3
#define MAX_NAME_LENGTH 50

// Game statistics structure
typedef struct {
    char player_name[MAX_NAME_LENGTH];
    int player_wins;
    int computer_wins;
    int ties;
    int total_games;
} GameStats;

// Function prototypes
void print_welcome();
void print_menu();
void print_rules();
void print_ascii_art(int choice);
void print_stats(GameStats *stats);
char* get_choice_name(int choice);
int get_player_choice();
int get_computer_choice();
int determine_winner(int player, int computer);
void update_stats(GameStats *stats, int result);
void play_single_game(GameStats *stats);
void play_best_of_series(GameStats *stats);
void clear_screen();
void pause_game();
int get_valid_input(int min, int max);

int main() {
    GameStats stats = {0}; // Initialize stats to zero
    int menu_choice;
    
    // Seed random number generator
    srand(time(NULL));
    
    // Get player name
    print_welcome();
    printf("Enter your name: ");
    if (fgets(stats.player_name, MAX_NAME_LENGTH, stdin) != NULL) {
        // Remove newline character
        stats.player_name[strcspn(stats.player_name, "\n")] = 0;
    }
    
    clear_screen();
    
    do {
        print_menu();
        printf("%s, choose an option (1-5): ", stats.player_name);
        menu_choice = get_valid_input(1, 5);
        
        switch(menu_choice) {
            case 1:
                play_single_game(&stats);
                break;
            case 2:
                play_best_of_series(&stats);
                break;
            case 3:
                print_rules();
                break;
            case 4:
                print_stats(&stats);
                break;
            case 5:
                printf("\n🎮 Thanks for playing, %s!\n", stats.player_name);
                print_stats(&stats);
                printf("See you next time! 👋\n\n");
                break;
            default:
                printf("Invalid choice! Please try again.\n");
        }
        
        if (menu_choice != 5) {
            pause_game();
        }
        
    } while (menu_choice != 5);
    
    return 0;
}

void print_welcome() {
    clear_screen();
    printf("🗿📄✂️  ROCK PAPER SCISSORS GAME  ✂️📄🗿\n");
    printf("==========================================\n");
    printf("      Welcome to the Ultimate RPS!\n");
    printf("==========================================\n\n");
}

void print_menu() {
    clear_screen();
    printf("🎮 ===== MAIN MENU ===== 🎮\n");
    printf("1. 🎯 Play Single Game\n");
    printf("2. 🏆 Play Best of Series (3, 5, or 7)\n");
    printf("3. 📚 View Rules\n");
    printf("4. 📊 View Statistics\n");
    printf("5. 🚪 Quit Game\n");
    printf("==========================\n\n");
}

void print_rules() {
    clear_screen();
    printf("📚 ===== GAME RULES ===== 📚\n");
    printf("🗿 Rock crushes Scissors\n");
    printf("📄 Paper covers Rock\n");
    printf("✂️  Scissors cuts Paper\n");
    printf("🤝 Same choice = Tie\n");
    printf("========================\n\n");
    printf("How to play:\n");
    printf("- Choose 1 for Rock, 2 for Paper, 3 for Scissors\n");
    printf("- Computer makes random choice\n");
    printf("- Best choice wins the round!\n");
    printf("- Track your wins, losses, and ties\n\n");
}

void print_ascii_art(int choice) {
    switch(choice) {
        case ROCK:
            printf("    🗿\n");
            printf("   ROCK\n");
            break;
        case PAPER:
            printf("    📄\n");
            printf("   PAPER\n");
            break;
        case SCISSORS:
            printf("    ✂️\n");
            printf("  SCISSORS\n");
            break;
    }
}

void print_stats(GameStats *stats) {
    clear_screen();
    printf("📊 ===== GAME STATISTICS ===== 📊\n");
    printf("Player: %s\n", stats->player_name);
    printf("================================\n");
    printf("🏆 Your Wins:     %d\n", stats->player_wins);
    printf("🤖 Computer Wins: %d\n", stats->computer_wins);
    printf("🤝 Ties:          %d\n", stats->ties);
    printf("🎮 Total Games:   %d\n", stats->total_games);
    
    if (stats->total_games > 0) {
        double win_percentage = (double)stats->player_wins / stats->total_games * 100;
        printf("📈 Win Rate:      %.1f%%\n", win_percentage);
        
        if (stats->player_wins > stats->computer_wins) {
            printf("🌟 Overall: You're WINNING! 🌟\n");
        } else if (stats->computer_wins > stats->player_wins) {
            printf("🔥 Overall: Computer is ahead! Keep trying! 🔥\n");
        } else {
            printf("⚖️  Overall: It's a TIE! ⚖️\n");
        }
    }
    printf("================================\n\n");
}

char* get_choice_name(int choice) {
    switch(choice) {
        case ROCK: return "Rock";
        case PAPER: return "Paper";
        case SCISSORS: return "Scissors";
        default: return "Unknown";
    }
}

int get_player_choice() {
    int choice;
    printf("🎯 Make your choice:\n");
    printf("1. 🗿 Rock\n");
    printf("2. 📄 Paper\n");
    printf("3. ✂️  Scissors\n");
    printf("Enter your choice (1-3): ");
    
    choice = get_valid_input(1, 3);
    return choice;
}

int get_computer_choice() {
    return (rand() % 3) + 1;
}

int determine_winner(int player, int computer) {
    if (player == computer) {
        return 0; // Tie
    }
    
    if ((player == ROCK && computer == SCISSORS) ||
        (player == PAPER && computer == ROCK) ||
        (player == SCISSORS && computer == PAPER)) {
        return 1; // Player wins
    }
    
    return -1; // Computer wins
}

void update_stats(GameStats *stats, int result) {
    stats->total_games++;
    
    switch(result) {
        case 1:
            stats->player_wins++;
            break;
        case -1:
            stats->computer_wins++;
            break;
        case 0:
            stats->ties++;
            break;
    }
}

void play_single_game(GameStats *stats) {
    clear_screen();
    printf("🎯 ===== SINGLE GAME MODE ===== 🎯\n\n");
    
    int player_choice = get_player_choice();
    int computer_choice = get_computer_choice();
    int result = determine_winner(player_choice, computer_choice);
    
    printf("\n🎲 Results:\n");
    printf("===========\n");
    printf("You chose:      ");
    print_ascii_art(player_choice);
    printf("Computer chose: ");
    print_ascii_art(computer_choice);
    
    printf("\n");
    
    switch(result) {
        case 1:
            printf("🎉 YOU WIN! 🎉\n");
            printf("%s beats %s!\n", get_choice_name(player_choice), get_choice_name(computer_choice));
            break;
        case -1:
            printf("💻 COMPUTER WINS! 💻\n");
            printf("%s beats %s!\n", get_choice_name(computer_choice), get_choice_name(player_choice));
            break;
        case 0:
            printf("🤝 IT'S A TIE! 🤝\n");
            printf("Both chose %s!\n", get_choice_name(player_choice));
            break;
    }
    
    update_stats(stats, result);
    
    printf("\n📊 Current Score: You %d - %d Computer\n", 
           stats->player_wins, stats->computer_wins);
}

void play_best_of_series(GameStats *stats) {
    clear_screen();
    printf("🏆 ===== BEST OF SERIES ===== 🏆\n");
    printf("Choose series length:\n");
    printf("1. Best of 3\n");
    printf("2. Best of 5\n");
    printf("3. Best of 7\n");
    printf("Enter choice (1-3): ");
    
    int series_choice = get_valid_input(1, 3);
    int max_games = 3;  // Initialize with default values
    int wins_needed = 2;
    
    switch(series_choice) {
        case 1: max_games = 3; wins_needed = 2; break;
        case 2: max_games = 5; wins_needed = 3; break;
        case 3: max_games = 7; wins_needed = 4; break;
        default: max_games = 3; wins_needed = 2; break;
    }
    
    int series_player_wins = 0;
    int series_computer_wins = 0;
    int game_num = 1;
    
    printf("\n🎮 Starting Best of %d series! (First to %d wins)\n\n", 
           max_games, wins_needed);
    pause_game();
    
    while (series_player_wins < wins_needed && series_computer_wins < wins_needed) {
        clear_screen();
        printf("🎯 Game %d of Best of %d\n", game_num, max_games);
        printf("Series Score: You %d - %d Computer\n\n", 
               series_player_wins, series_computer_wins);
        
        int player_choice = get_player_choice();
        int computer_choice = get_computer_choice();
        int result = determine_winner(player_choice, computer_choice);
        
        printf("\n🎲 Game %d Results:\n", game_num);
        printf("==================\n");
        printf("You:      ");
        print_ascii_art(player_choice);
        printf("Computer: ");
        print_ascii_art(computer_choice);
        
        switch(result) {
            case 1:
                printf("🎉 YOU WIN GAME %d! 🎉\n", game_num);
                series_player_wins++;
                break;
            case -1:
                printf("💻 COMPUTER WINS GAME %d! 💻\n", game_num);
                series_computer_wins++;
                break;
            case 0:
                printf("🤝 GAME %d IS A TIE! 🤝\n", game_num);
                break;
        }
        
        update_stats(stats, result);
        
        if (result != 0) game_num++;
        
        printf("\n📊 Series Score: You %d - %d Computer\n", 
               series_player_wins, series_computer_wins);
        
        if (series_player_wins < wins_needed && series_computer_wins < wins_needed) {
            pause_game();
        }
    }
    
    printf("\n🏆 ===== SERIES COMPLETE! ===== 🏆\n");
    if (series_player_wins > series_computer_wins) {
        printf("🎊 CONGRATULATIONS! YOU WON THE SERIES! 🎊\n");
        printf("Final Score: You %d - %d Computer\n", series_player_wins, series_computer_wins);
    } else {
        printf("💻 Computer won the series! Better luck next time! 💻\n");
        printf("Final Score: Computer %d - %d You\n", series_computer_wins, series_player_wins);
    }
}

void clear_screen() {
    int result = system("clear");
    (void)result; // Suppress unused variable warning
}

void pause_game() {
    printf("\nPress Enter to continue...");
    getchar();
}

int get_valid_input(int min, int max) {
    int choice;
    while (scanf("%d", &choice) != 1 || choice < min || choice > max) {
        printf("Invalid input! Please enter a number between %d and %d: ", min, max);
        // Clear input buffer
        while (getchar() != '\n');
    }
    // Clear input buffer
    while (getchar() != '\n');
    return choice;
}
