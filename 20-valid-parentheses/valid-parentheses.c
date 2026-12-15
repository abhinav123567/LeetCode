bool isValid(char * s){
    int n = strlen(s);

    // If odd length, cannot be valid
    if (n % 2 != 0)
        return false;

    // Stack to store opening brackets
    char *stack = (char *)malloc(n);
    int top = -1;

    for (int i = 0; i < n; i++) {
        char c = s[i];

        // If opening bracket, push to stack
        if (c == '(' || c == '{' || c == '[') {
            stack[++top] = c;
        } 
        else {
            // If closing bracket, stack must not be empty
            if (top == -1) {
                free(stack);
                return false;
            }

            char topChar = stack[top--];

            // Check if matches
            if ((c == ')' && topChar != '(') ||
                (c == '}' && topChar != '{') ||
                (c == ']' && topChar != '[')) {
                free(stack);
                return false;
            }
        }
    }

    bool result = (top == -1);
    free(stack);
    return result;
}