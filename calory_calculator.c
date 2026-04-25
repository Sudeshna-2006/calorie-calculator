#include <stdio.h>
#include <stdlib.h>
#include <string.h> //for copying, comparing,finding the length of string
#include <ctype.h>  // making the input as case insensitive like converting all inputs to lower case
// in ctype library to lower function is used to convert all input to lower case


//Preprocessor Directives for defining maximum food items and length of food name
#define MAX_FOODS 100  
#define MAX_NAME_LENGTH 50


//creating structure for storing and calculating food and its respective calories 
typedef struct 
{
    char name[MAX_NAME_LENGTH];
    int calories_per_100g;
} Food;


//function for opening csv file that exist or not if exist stores data to structure
void load_food_data(Food foods[], int *food_count)
 {
    FILE *file = fopen("food_calories.csv", "r");
    if (!file)
    {
        printf("THERE IS NO SUCH FILE EXIST!!!\n");
        exit(EXIT_FAILURE);
    }

    *food_count = 0;

    while (fscanf(file, "%49[^,],%d\n", foods[*food_count].name, &foods[*food_count].calories_per_100g) == 2) 
    {
        (*food_count)++;
        if (*food_count >= MAX_FOODS) 
        {
            break;
        }
    }

    fclose(file);
}

// making the input from user as case insensitive
void to_lower_str(char *dest, const char *src) 
{
    int i = 0;
    while (src[i]) 
    {
        dest[i] = tolower((unsigned char)src[i]);
        i++;
    }
    dest[i] = '\0';
}

// Searching food name given by user
int find_food_index_by_name(Food foods[], int food_count, const char *name) 
{
    char lower_name[MAX_NAME_LENGTH];
    char lower_food_name[MAX_NAME_LENGTH];
    to_lower_str(lower_name, name);
    for (int i = 0; i < food_count; i++) 
    {
        to_lower_str(lower_food_name, foods[i].name);

        if (strcmp(lower_food_name, lower_name) == 0) 
        {
            return i;
        }
    }
    return -1; // if food name doesn't exist in the csv file this return as -1
}

int main() {
    Food foods[MAX_FOODS];
    int food_count;
    float caloric_needs;
    load_food_data(foods, &food_count);
    float weight, total_calories = 0;
    char gender;
    int age;
    char food_name[MAX_NAME_LENGTH];
    float quantity;

    // taking input from the user
    printf("Enter your weight (in kg): ");
    scanf("%f", &weight);
    printf("Enter your gender (M/F): ");
    scanf(" %c", &gender);
    printf("Enter your age: ");
    scanf("%d", &age);
    printf("How many different food items did you consume? ");
    int num_foods;
    scanf("%d", &num_foods);

    for (int i = 0; i < num_foods; i++) 
    {
        int food_index = -1;
        while ((getchar()) != '\n');

        // Loop is exicuted only when a valid food name is given
        do 
        {
            printf("Enter food name: ");
            if (fgets(food_name, MAX_NAME_LENGTH, stdin) == NULL) 
            {
                printf("Error reading input. Try again.\n");
                continue;
            }
            size_t len = strlen(food_name);


            if (len > 0 && food_name[len-1] == '\n') 
            {
                food_name[len - 1] = '\0';
            }
            food_index = find_food_index_by_name(foods, food_count, food_name);


            if (food_index == -1) 
            {
                printf("Food name not found. Please try again.\n");
            }
        } while (food_index == -1);


        printf("Enter quantity consumed (in grams) for %s: ", foods[food_index].name);
        scanf("%f", &quantity);
        total_calories += (foods[food_index].calories_per_100g * quantity) / 100.0;
    }

    // calculating calories
    caloric_needs = (10 * weight) + (6.25 * 170) - (5 * age) + (gender == 'M' || gender == 'm' ? 5 : -161);


    printf("\nTotal calories consumed: %.2f\n", total_calories);
    printf("Estimated caloric needs: %.2f\n", caloric_needs);



    // final output based on the calculation and suggestion
    if (total_calories > caloric_needs+50) 
    {
        printf("You have exceeded your caloric needs. Consider taking a walk.\n");
    } 
    else if (total_calories < caloric_needs-50) {

        printf("You need to consume more calories. Consider having food with the required calories.\n");
    } 
    else 
    {
        printf("You have maintained a good calorie count for the day.\n");
    }

    
    printf("\nREMINDER TO DRINK WATER FREQUENTLY\n");
    return 0;
}

