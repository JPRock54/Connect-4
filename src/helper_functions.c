#include <stdio.h>
#include <stdlib.h>
#include <errno.h>
#include <limits.h>
#include <string.h> 

/*
Notes for Ismayil:
1. All of these need to be run in do... while loops.
2. Three numbers will be returned which you will need to handle
2.1. 0 - Success
2.2. 1 - Invalid Input, simply re-ask for the input
2.3. -1 - Fatal error, remeber to kill the program otherwise you will have memory corruption and/or a severe vulnerability
*/

int long_input(char *message, long *integer) {
    // Guard against Ismayil
    if (message == NULL || integer == NULL) {
        printf("Don't fucking pass a null pointer\n");
        return -1; 
    }

    char buffer[100];
    char *endptr;
    long temp_val; 

    printf("%s", message);

    // Checks input stream is not empty
    if (fgets(buffer, sizeof(buffer), stdin) != NULL) {
        // Clears excess from stdin
        if (strchr(buffer, '\n') == NULL) {
            int c;
            while ((c = getchar()) != '\n' && c != EOF);
            
            printf("Invalid Input! Input is too long.\n\n");
            return 1;
        }

        errno = 0; 
        temp_val = strtol(buffer, &endptr, 10);

        // Input Validation
        if (endptr == buffer || (*endptr != '\n' && *endptr != '\0')) {
            printf("Invalid Input! Please enter numbers only.\n\n");
            return 1;
        } else if (errno == ERANGE) {
            printf("Invalid Input! The number is too large.\n\n");
            return 1;
        } else { 
            *integer = temp_val;
            return 0; 
        }
    }
    return -1; 
}


int unsigned_long_input(char *message, unsigned long *integer) {
    // Guard against Ismayil
    if (message == NULL || integer == NULL) {
        printf("Don't fucking pass a null pointer\n");
        return -1; 
    }

    char buffer[100];
    char *endptr;
    unsigned long temp_val; 

    printf("%s", message);

    // Checks input stream is not empty
    if (fgets(buffer, sizeof(buffer), stdin) != NULL) {
        // Clears excess from stdin
        if (strchr(buffer, '\n') == NULL) {
            int c;
            while ((c = getchar()) != '\n' && c != EOF);
            printf("Invalid Input! Input is too long.\n\n");
            return 1;
        }

        // Checks for '-' symbol
        if (strchr(buffer, '-') != NULL) {
            printf("Invalid Input! Please enter a positive number only.\n\n");
            return 1;
        }

        errno = 0; 
        temp_val = strtoul(buffer, &endptr, 10);

        // Input Validation
        if (endptr == buffer || (*endptr != '\n' && *endptr != '\0')) {
            printf("Invalid Input! Please enter numbers only.\n\n");
            return 1;
        } else if (errno == ERANGE) {
            printf("Invalid Input! The number is too large.\n\n");
            return 1;
        } else { 
            *integer = temp_val;
            return 0; 
        }
    }
    return -1; 
}


int integer_input(char *message, int *integer) {
    // Guard against Ismayil
    if (message == NULL || integer == NULL) {
        printf("Don't fucking pass a null pointer\n");
        return -1; 
    }
    
    char buffer[100];
    char *endptr;
    long temp_val; 

    printf("%s", message);
    
    // Checks input stream is not empty
    if (fgets(buffer, sizeof(buffer), stdin) != NULL) {
        // Clears excess from stdin
        if (strchr(buffer, '\n') == NULL) {
            int c;
            while ((c = getchar()) != '\n' && c != EOF);
            
            printf("Invalid Input! Input is too long.\n\n");
            return 1;
        }

        errno = 0; 
        temp_val = strtol(buffer, &endptr, 10);

        // Input Validation
        if (endptr == buffer || (*endptr != '\n' && *endptr != '\0')) {
            printf("Invalid Input! Please enter numbers only.\n\n");
            return 1;
        } else if (errno == ERANGE) {
            printf("Invalid Input! The number is too large.\n\n");
            return 1;
        } else if (temp_val < INT_MIN || temp_val > INT_MAX) {
            printf("Invalid Input! The number is too large.\n\n");
            return 1;
        } else { // Converts long to int
            *integer = (int)temp_val;
            return 0; 
        }
    }
    return -1; 
}


int unsigned_integer_input(char *message, unsigned int *integer) {
    // Guard against Ismayil
    if (message == NULL || integer == NULL) {
        printf("Don't fucking pass a null pointer\n");
        return -1; 
    }

    char buffer[100];
    char *endptr;
    unsigned long temp_val;

    printf("%s", message);

    // Checks input stream is not empty
    if (fgets(buffer, sizeof(buffer), stdin) != NULL) {
        // Clears excess from stdin
        if (strchr(buffer, '\n') == NULL) {
            int c;
            while ((c = getchar()) != '\n' && c != EOF);
            printf("Invalid Input! Input is too long.\n\n");
            return 1;
        }

        // Checks for '-' symbol
        if (strchr(buffer, '-') != NULL) {
            printf("Invalid Input! Please enter a positive number only.\n\n");
            return 1;
        }

        errno = 0; 
        temp_val = strtoul(buffer, &endptr, 10);

        // Input Validation
        if (endptr == buffer || (*endptr != '\n' && *endptr != '\0')) {
            printf("Invalid Input! Please enter numbers only.\n\n");
            return 1;
        } else if (errno == ERANGE) {
            printf("Invalid Input! The number is too large.\n\n");
            return 1;
        } else if (temp_val > UINT_MAX) {
            printf("Invalid Input! The number is too large.\n\n");
            return 1;
        } else { // Converts long to unsigned int
            *integer = (unsigned int)temp_val;
            return 0; 
        }
    }
    return -1; 
}


int double_input(char *message, double *decimal) {
    // Guard against Ismayil
    if (message == NULL || decimal == NULL) {
        printf("Don't fucking pass a null pointer\n");
        return -1; 
    }

    char buffer[100];
    char *endptr;
    double temp_val;

    printf("%s", message);

    // Checks input stream is not empty
    if (fgets(buffer, sizeof(buffer), stdin) != NULL) {
        // Clears excess from stdin
        if (strchr(buffer, '\n') == NULL) {
            int c;
            while ((c = getchar()) != '\n' && c != EOF);
            
            printf("Invalid Input! Input is too long.\n\n");
            return 1;
        }

        errno = 0; 
        temp_val = strtod(buffer, &endptr);

        // Input Validation
        if (endptr == buffer || (*endptr != '\n' && *endptr != '\0')) {
            printf("Invalid Input! Please enter a valid decimal number.\n\n");
            return 1;
        } else if (errno == ERANGE) {
            printf("Invalid Input! The number is out of range.\n\n");
            return 1;
        } else {
            *decimal = temp_val;
            return 0; 
        }
    }
    return -1; 
}


int float_input(char *message, float *decimal) {
    // Guard against Ismayil
    if (message == NULL || decimal == NULL) {
        printf("Don't fucking pass a null pointer\n");
        return -1; 
    }

    char buffer[100];
    char *endptr;
    float temp_val;

    printf("%s", message);

    // Checks input stream is not empty
    if (fgets(buffer, sizeof(buffer), stdin) != NULL) {
        // Clears excess from stdin
        if (strchr(buffer, '\n') == NULL) {
            int c;
            while ((c = getchar()) != '\n' && c != EOF);
            
            printf("Invalid Input! Input is too long.\n\n");
            return 1;
        }

        errno = 0; 
        temp_val = strtof(buffer, &endptr);

        // Input Validation
        if (endptr == buffer || (*endptr != '\n' && *endptr != '\0')) {
            printf("Invalid Input! Please enter a valid decimal number.\n\n");
            return 1;
        } else if (errno == ERANGE) {
            printf("Invalid Input! The number is out of range.\n\n");
            return 1;
        } else {
            *decimal = temp_val;
            return 0; 
        }
    }
    return -1; 
}


int char_input(char *message, char *out_char) {
    // Guard against Ismayil
    if (message == NULL || out_char == NULL) {
        printf("Don't fucking pass a null pointer\n");
        return -1; 
    }

    char buffer[100];

    printf("%s", message);

    // Checks input stream is not empty
    if (fgets(buffer, sizeof(buffer), stdin) != NULL) {
        // Flush buffer if input was over 100 characters
        if (strchr(buffer, '\n') == NULL) {
            int c;
            while ((c = getchar()) != '\n' && c != EOF);
            printf("Invalid Input! Please enter exactly one character.\n\n");
            return 1;
        }

        // Reject empty input 
        if (buffer[0] == '\n') {
            printf("Invalid Input! Please enter a character.\n\n");
            return 1;
        }

        // Reject anything over 1 character
        if (buffer[1] != '\n') {
            printf("Invalid Input! Please enter exactly one character.\n\n");
            return 1;
        }

        *out_char = buffer[0];
        return 0; 
    }
    return -1; 
}


int string_input(char *message, char *string, size_t max_size) {
    // Guard against Ismayil
    if (message == NULL || string == NULL || max_size == 0) {
        printf("Don't fucking pass a null pointer or 0 size\n");
        return -1; 
    }
    
    printf("%s", message);

    // Checks input stream is not empty
    if (fgets(string, max_size, stdin) != NULL) {
        char *newline = strchr(string, '\n');
        
        // Replace new line with null terminator
        if (newline != NULL) {
            *newline = '\0'; 
        } else { 
            int c;
            while ((c = getchar()) != '\n' && c != EOF); 
            printf("Invalid Input! Input is too long.\n\n");
            return 1; 
        }
        
        // Note to Ismayil: Uncomment this if you want to reject empty strings
        //if (string[0] == '\0') {
        //    printf("Invalid Input! String cannot be empty.\n\n");
        //    return 1;
        //}
        
        return 0; 
    }
    return -1; 
}