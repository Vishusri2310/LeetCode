// ## Approach
//
// * Write helper functions `chartoint()` and `inttochar()` to convert individual digit characters to integers and back without converting the entire input strings.
// * Compute the lengths `n1` and `n2` of `num1` and `num2`, determine the maximum possible result length `size = max(n1, n2) + 1`, and allocate a zero-initialized buffer `ans` of size `size + 1`.
// * Branch based on whichever string is longer (`n1 >= n2` or `n2 > n1`) and add digits from right to left (`index` moving backward from `size`):
//   * First, add overlapping digits from both strings along with `carry`, storing `(sum % 10)` as a character in `ans[--index]` and updating `carry = sum / 10`.
//   * Next, process the remaining leading digits of the longer string along with `carry`.
// * If `carry != 0` at the end, place it at `ans[0]`; otherwise, shift all characters left by one index to remove the unused leading slot, and return `ans`.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(max(n1, n2))` — Computing string lengths, iterating through the digits from right to left, and shifting the output string in the no-carry case each run in linear time proportional to the longer string.
// * Space Complexity: `O(max(n1, n2))` — We dynamically allocate an output string `ans` of size `max(n1, n2) + 2` bytes, using only `O(1)` auxiliary variables (`n1`, `n2`, `size`, `carry`, `index`, and loop counters).

int chartoint(char a) {
    if (a == '0')
        return 0;
    else if (a == '1')
        return 1;
    else if (a == '2')
        return 2;
    else if (a == '3')
        return 3;
    else if (a == '4')
        return 4;
    else if (a == '5')
        return 5;
    else if (a == '6')
        return 6;
    else if (a == '7')
        return 7;
    else if (a == '8')
        return 8;
    else if (a == '9')
        return 9;
    else
        return -1;
}

char inttochar(int a) {
    if (a == 0)
        return '0';
    else if (a == 1)
        return '1';
    else if (a == 2)
        return '2';
    else if (a == 3)
        return '3';
    else if (a == 4)
        return '4';
    else if (a == 5)
        return '5';
    else if (a == 6)
        return '6';
    else if (a == 7)
        return '7';
    else if (a == 8)
        return '8';
    else if (a == 9)
        return '9';
    else
        return '*';
}

char* addStrings(char* num1, char* num2) {
    int n1 = strlen(num1);
    int n2 = strlen(num2);
    int size;

    if (n2 == 0) {
        return num1;
    } else if (n1 == 0) {
        return num2;
    } else if (n1 >= n2) {
        size = n1 + 1;
    } else {
        size = n2 + 1;
    }

    char* ans = (char*)calloc(size + 1, 1);
    ans[size] = '\0';

    if (n1 >= n2) {
        int carry = 0;
        int index = size;
        for (int i = n1 - 1, j = n2 - 1; j >= 0; i--, j--) {
            ans[--index] = inttochar(
                (chartoint(num1[i]) + chartoint(num2[j]) + carry) % 10);
            carry = (chartoint(num1[i]) + chartoint(num2[j]) + carry) / 10;
        }
        for (int k = n1 - n2 - 1; k >= 0; k--) {
            ans[--index] = inttochar((chartoint(num1[k]) + carry) % 10);
            carry = (chartoint(num1[k]) + carry) / 10;
        }
        if (carry != 0) {
            ans[0] = inttochar(carry);
        } else {
            for (int l = 0; l < size; l++) {
                ans[l] = ans[l + 1];
            }
        }
    } else if (n2 > n1) {
        int carry = 0;
        int index = size;
        for (int i = n2 - 1, j = n1 - 1; j >= 0; i--, j--) {
            ans[--index] = inttochar(
                (chartoint(num2[i]) + chartoint(num1[j]) + carry) % 10);
            carry = (chartoint(num2[i]) + chartoint(num1[j]) + carry) / 10;
        }
        for (int k = n2 - n1 - 1; k >= 0; k--) {
            ans[--index] = inttochar((chartoint(num2[k]) + carry) % 10);
            carry = (chartoint(num2[k]) + carry) / 10;
        }
        if (carry != 0) {
            ans[0] = inttochar(carry);
        } else {
            for (int l = 0; l < size; l++) {
                ans[l] = ans[l + 1];
            }
        }
    }
    return ans;
}
