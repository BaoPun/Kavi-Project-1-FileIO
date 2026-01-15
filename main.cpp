#include <iostream>
#include <string>
#include <sstream>
#include <fstream>
//#include <limits>   // this is mainly used for clearing invalid user input

using std::cout;
using std::cerr;
using std::cin;
using std::endl;
using std::string;
using std::stringstream;
using std::ifstream;
using std::ofstream;

// If you want to get into error handling, uncomment these two lines.
//using std::numeric_limits;
//using std::streamsize;

// Function declarations
// Feel free to add anymore functions as you see fit, but the first 4 functions you see here are REQUIRED.
// Extra credit: move ALL the declarations to an hpp/h file
void print_menu();
int get_menu_option();
void print_highest_test_average(int, string*, float*);
void print_lowest_test_average(int, string*, float*);
void print_users_reverse_alpha_order(int, string*, float*);
void print_users_reverse_score_order(int, string*, float*);
void write_to_file(int, string*, float*);

// Below are functions you do not need, and should not, alter
// They are given to you, and they will help you sort an array(s)
void merge_sort(string*, float*, int, int, bool = false);
void merge(string*, float*, int, int, int, bool);

// Feel free to add additional functions to help you out

/**
 * Main entry point of the project.  
 * 
 * Extra credit: incorporate command line arguments by changing the function signature of the main function
 */
int main(int argc, char* argv[]){
    cout << "Welcome to the File I/O Project.  Please read the instructions in README.md before proceeding." << endl << endl;

    // TODO


    return 0;
}


// Function signatures/definitions
// Extra credit: move these to a separate .cpp file 

// These are given to you
/**
 * Recursively sorts the list of names using merge sort in descending order.
 * This specific function recursively splits the arrays in half.
 * If the special flag is true, sort the names based on the scores, instead.
 */
void merge_sort(string* names, float* scores, int left, int right, bool special){
    // Recursively divide the array(s) in two halves as long as left < right
    if(left < right){
        int middle = left + (right - left) / 2;
        merge_sort(names, scores, left, middle, special);       // divide left half
        merge_sort(names, scores, middle + 1, right, special);  // divide right half
        merge(names, scores, left, middle, right, special);     // conquer both halves into a sorted final version
    }
}

/**
 * Merges the divided halves of the arrays in descending order.
 * This function is responsible for merging the divided halves back together, but in sorted order.
 * If the special flag is true, sort the names based on the scores, instead of the names.
 */
void merge(string* names, float* scores, int left, int middle, int right, bool special){
    // Set up starting indices for both arrays
    int left_names_idx = 0, right_names_idx = 0;
    int left_scores_idx = 0, right_scores_idx = 0;
    int left_names_size = middle - left + 1;
    int right_names_size = right - middle;
    //int left_scores_size = middle - left + 1, right_scores_size = right - middle;
    int current_idx = left;

    // We also need to create temp static arrays for both names and scores arrays
    string* left_names_arr = new string[left_names_size];
    string* right_names_arr = new string[right_names_size];
    float* left_scores_arr = new float[left_names_size];
    float* right_scores_arr = new float[right_names_size];

    // Hard copy all 4 arrays.
    for(int i = 0; i < left_names_size; i++){
        left_names_arr[i] = names[i + left];
        left_scores_arr[i] = scores[i + left];
    }
    for(int i = 0; i < right_names_size; i++){
        right_names_arr[i] = names[i + middle + 1];
        right_scores_arr[i] = scores[i + middle + 1];
    }

    // Now perform the merge
    // Continue the comparison while both left and right subhalves still have elements to go
    while(left_names_idx < left_names_size && right_names_idx < right_names_size){
        // The comparison we do depends on the special flag
        // If special flag is turned on, sort by scores
        if(special){
            if(left_scores_arr[left_names_idx] > right_scores_arr[right_names_idx]){
                scores[current_idx] = left_scores_arr[left_names_idx];
                names[current_idx++] = left_names_arr[left_names_idx++];
            }
            else{
                scores[current_idx] = right_scores_arr[right_names_idx];
                names[current_idx++] = right_names_arr[right_names_idx++];
            }
        }
        else{
            if(left_names_arr[left_names_idx] > right_names_arr[right_names_idx]){
                names[current_idx++] = left_names_arr[left_names_idx++];
            }
            else{
                names[current_idx++] = right_names_arr[right_names_idx++];
            }
        }
    }

    // After this, one of the subhalves is now done and the other still has content.
    // Merge the rest
    // Check the left half
    while(left_names_idx < left_names_size){
        if(special){
            scores[current_idx] = left_scores_arr[left_names_idx];
        }
        names[current_idx++] = left_names_arr[left_names_idx++];
    }
    // Check the right half
    while(right_names_idx < right_names_size){
        if(special){
            scores[current_idx] = right_scores_arr[right_names_idx];
        }
        names[current_idx++] = right_names_arr[right_names_idx++];
    }

    // Deallocate the dynamically allocated arrays within this function
    delete [] left_names_arr;
    delete [] right_names_arr;
    delete [] left_scores_arr;
    delete [] right_scores_arr;
}

/**
 * print_menu() should print out the menu options,
 * with each menu option placed in a separate line.
 * Look at the executable to see what this looks like.
 */
void print_menu(){
    //TODO: 
}

/**
 * get_menu_option() returns a valid user input based on the options from print_menu().
 * Extra Credit: handle any invalid user input that may occur here.
 */
int get_menu_option(){
    // TODO: remove the below line and begin your implementation
    return -1;
}

/**
 * print_highest_test_average() should find the user with the highest average test score
 * and print out the name of the user.  
 * 
 * Arguments:
 * num - how many names (and scores) are there?
 * names - a dynamically allocated array of strings
 * scores - a dynamically allocated array of floating point numbers
 */
void print_highest_test_average(int num, string* names, float* scores){
    // TODO
}

/**
 * 
 */
void print_lowest_test_average(int num, string* names, float* scores){
    // TODO
}

/**
 * print_users_reverse_alpha_order() should simply print out the names of everyone
 * in reverse alphabetical order.
 */
void print_users_reverse_alpha_order(int num, string* names, float* scores){
    // TODO: merge_sort has been called, but replace ???
    merge_sort(???, ???, 0, num - 1);

    // TODO: After calling merge_sort successfully, print out the contents
    // Run executable to see what this looks like

}

/**
 * print_users_reverse_score_order() is similar to the above function,
 * but the main difference is how you call the merge_sort function.
 */
void print_users_reverse_score_order(int num, string* names, float* scores){
    // TODO: call merge_sort.  Should be similar to the previous function
    // but with an additional parameter.
    // This time, you figure out that out for yourself.


    // TODO: After calling merge_sort successfully, print out the contents
    // Run executable to see what this looks like
    
}

/**
 * After you exit from the menu via option 5, you should immediately call this function.
 * This function will write updated contents to a new "output.txt" file.
 * and the format of each line is specified in the "After Contents" section of the README file.
 */
void write_to_file(int num, string* names, float* scores){
    // TODO
}