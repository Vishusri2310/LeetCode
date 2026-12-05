// ## Approach
//
// * Immediately return `true` if `s` is empty (`n == 0`), and `false` if its length `n` is odd (since brackets must form pairs).
// * Simulate a stack using a character array `ans` of size `n` with a pointer `top = -1`.
// * Iterate through each character `s[i]` of the string:
//   * If the stack is non-empty (`top >= 0`) and the top character `ans[top]` forms a matching pair with `s[i]` via the `closed()` helper function, pop the stack (`top--`).
//   * Otherwise, push `s[i]` onto the stack (`ans[++top] = s[i]`).
// * Once all characters are processed, return `true` if the stack is completely empty (`top + 1 == 0`), or `false` otherwise.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(n)` — We traverse the string of length `n` once, performing `O(1)` stack push/pop and character comparison operations at each step.
// * Space Complexity: `O(n)` — In the worst case (e.g., all opening brackets like `"(([["`), the array stack `ans` stores up to `n` characters.

bool closed(char a, char b) {
    if (a == '{' && b == '}')
        return true;
    else if (a == '(' && b == ')')
        return true;
    else if (a == '[' && b == ']')
        return true;
    else
        return false;
}

bool isValid(char* s) {
    int n = strlen(s);
    char ans[n];
    int top = -1;
    int i = 0;
    if (n == 0) {
        return true;
    }
    if (n % 2 != 0) {
        return false;
    }
    while (i < n) {
        if (top >= 0 && closed(ans[top], s[i])) {
            top--;
            i++;
        } else {
            ans[++top] = s[i];
            i++;
        }
    }
    if (top + 1 == 0) {
        return true;
    } else {
        return false;
    }
}
