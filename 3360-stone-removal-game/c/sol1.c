// ## Approach
//
// * Track whose turn just succeeded using `turn` (`1` for Alice, `0` for Bob) and the stones required for the current move starting at `remove = 10`.
// * Simulate Alice's mandatory opening move by subtracting `10` from `n`; if `n < 0`, Alice cannot make her first move, so immediately return `0` (`false`).
// * Repeat a `while` loop as long as `n != 0`:
//   * Decrement `remove` by `1` for the next player's move and subtract it from `n`.
//   * If `n < 0`, the current player lacks enough stones to make a valid move, so `break` out of the loop—leaving `turn` set to the previous player who made the last valid move.
//   * Otherwise, flip `turn = !turn` to record that the move succeeded.
// * Return `turn` (`true` if Alice made the last valid move, `false` if Bob did).
//
// ## Complexity Analysis
//
// * Time Complexity: `O(1)` — Since `remove` starts at `10` and decreases by `1` each turn, the `while` loop can execute at most `10` iterations regardless of `n`.
// * Space Complexity: `O(1)` — Only a constant amount of extra memory is used for `turn` and `remove`.

bool canAliceWin(int n) {
   int turn=1;
   int remove=10;
   n=n-remove;
   if(n<0){
    return 0;
   } 
   while(n!=0){
    remove=remove-1;
    n=n-remove;
    if(n<0){
        break;
    }
    turn = !turn;
   }
   return turn;

}
