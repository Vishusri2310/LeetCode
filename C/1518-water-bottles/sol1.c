// ## Approach
//
// * Track the current number of empty bottles available in `i` (initialized to `numBottles`, assuming all initial bottles are drunk) and track additional bottles gained through exchanges in `count = 0`.
// * Repeat a `while` loop as long as we have enough empty bottles to make at least one exchange (`i >= numExchange`):
//   * Exchange empty bottles for `i / numExchange` new full bottles and add them to `count`.
//   * Drink those new bottles and combine them with the leftover unexchanged bottles (`i = i / numExchange + i % numExchange`).
// * Return the total bottles drunk (`count + numBottles`).
//
// ## Complexity Analysis
//
// * Time Complexity: `O(log_{numExchange}(numBottles))` — At each step, the number of empty bottles is divided by approximately `numExchange`.
// * Space Complexity: `O(1)` — Only a constant amount of extra memory is used for `i` and `count`.

int numWaterBottles(int numBottles, int numExchange) {
    int i =numBottles;
    int count=0;
    while(i>=numExchange){
        count+=i/numExchange;
        i=i/numExchange+i%numExchange;
    }
    return count+numBottles;
}
