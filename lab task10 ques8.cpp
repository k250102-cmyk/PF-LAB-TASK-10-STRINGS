/*You own a restaurant and want to create a digital menu for your customers. Your menu has 3
categories (Appetizers, Main Course, Desserts) with 3 items in each category. The program
should:
1. Display the complete menu organized by categories
2. Show budget-friendly options - find all items that cost less than $10
3. Format everything neatly so it&#39;s easy for customers to read
How the program works:
? It stores menu categories: Appetizers, Main Course, Desserts
? Each category has food items with prices
? It displays the menu in sections with clear headings
? It goes through all prices to find items that cost less than $10
? It shows which category each budget item belongs to

Imagine you&#39;re looking at a restaurant menu. The menu is divided into sections (starters, main
dishes, desserts). You might look for the cheaper items if you&#39;re on a budget.*/
#include <stdio.h>
#include <string.h>

#define MAX_CATEGORIES 3
#define MAX_ITEMS 3
#define MAX_NAME_LENGTH 30

// Structure to represent a menu item
typedef struct {
    char name[MAX_NAME_LENGTH];
    float price;
} MenuItem;

// Structure to represent a menu category
typedef struct {
    char categoryName[MAX_NAME_LENGTH];
    MenuItem items[MAX_ITEMS];
} MenuCategory;

// Function prototypes
void displayMenu(MenuCategory categories[], int numCategories);
void showBudgetFriendlyOptions(MenuCategory categories[], int numCategories, float budget);

int main() {
    // Initialize menu categories and items
    MenuCategory categories[MAX_CATEGORIES] = {
        {"Appetizers", {
            {"Bruschetta", 8.50},
            {"Spring Rolls", 7.99},
            {"Garlic Bread", 6.50}
        }},
        {"Main Course", {
            {"Grilled Salmon", 18.99},
            {"Chicken Alfredo", 15.50},
            {"Veggie Burger", 9.99}
        }},
        {"Desserts", {
            {"Chocolate Lava Cake", 7.50},
            {"Vanilla Ice Cream", 5.99},
            {"Fruit Salad", 6.99}
        }}
    };

    int numCategories = MAX_CATEGORIES;
    float budget = 10.0; // Budget threshold for "budget-friendly"

    // Display the complete menu
    printf("### Our Menu ###\n\n");
    displayMenu(categories, numCategories);

    // Show budget-friendly options (items < $10)
    printf("\n### Budget-Friendly Options (Under $%.2f) ###\n", budget);
    showBudgetFriendlyOptions(categories, numCategories, budget);

    return 0;
}

// Function to display the complete menu organized by categories
void displayMenu(MenuCategory categories[], int numCategories) {
    for (int i = 0; i < numCategories; i++) {
        printf("%s\n", categories[i].categoryName);
        printf("-----------------\n");
        for (int j = 0; j < MAX_ITEMS; j++) {
            printf("%-20s $%.2f\n", categories[i].items[j].name, categories[i].items[j].price);
        }
        printf("\n");
    }
}

// Function to show budget-friendly options (items costing less than the budget)
void showBudgetFriendlyOptions(MenuCategory categories[], int numCategories, float budget) {
    int found = 0;
    for (int i = 0; i < numCategories; i++) {
        for (int j = 0; j < MAX_ITEMS; j++) {
            if (categories[i].items[j].price < budget) {
                printf("%-20s (%s) $%.2f\n", categories[i].items[j].name, categories[i].categoryName, categories[i].items[j].price);
                found = 1;
            }
        }
    }
    if (!found) {
        printf("No items found under $%.2f.\n", budget);
    }
}
