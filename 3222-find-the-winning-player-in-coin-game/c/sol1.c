// ## Approach
//
// * The only way to form a total value of `115` using coins of values `75` and `10` is to pick **1 coin of value `75`** and **4 coins of value `10`** (`75 * 1 + 10 * 4 = 115`).
// * Track whose turn is next using `turn` (`0` = Alice's turn next, `1` = Bob's turn next, meaning Alice made the last valid move).
// * Simulate the game in a `while (1)` loop:
//   * While at least `1` coin of `75` (`x >= 1`) and `4` coins of `10` (`y >= 4`) remain (ensuring `75 * x + 10 * y >= 115`), deduct `x--` and `y -= 4` and toggle `turn` between `0` and `1`.
//   * Once a player cannot make a move, break out of the loop.
// * If `turn == 1`, Alice made the final valid move and wins (`"Alice"`); otherwise, return `"Bob"`.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(min(x, y / 4))` — The loop runs once per valid move until either `x` reaches `0` or `y` drops below `4` (at most `25` iterations under the constraint `y <= 100`).
// * Space Complexity: `O(1)` — Only a constant amount of extra memory is used for `turn` and `val`.

char* winningPlayer(int x, int y) {
    int turn=0;
    while(1){
        int val = 75*x+10*y;
        if(val>=115 && x>=1 && y>=4){
            x--;
            y=y-4;
            if(turn==0){
                turn=1;
            } else {
                turn=0;
            }
        } else {
            break;
        }
    }
    if(turn==1){
        return "Alice";
    } else {
        return "Bob";
    }
}
