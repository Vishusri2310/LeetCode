// ## Approach
//
// * Initialize a step counter `count = 0` and use `i = num` to simulate the reduction process until `i` reaches `0`.
// * In each iteration of the loop:
//   * If `i` is even (`i % 2 == 0`), divide `i` by `2` (`i = i / 2`) and increment `count`.
//   * If `i` is odd, subtract `1` from `i` (`i = i - 1`) and increment `count`.
// * Once `i` becomes `0`, return `count`.
//
// ## Complexity Analysis
//
// * Time Complexity: `O(log₂(num))` — Every odd step immediately produces an even number on the next step, so `i` is at least halved every two iterations (at most `2 * ⌊log₂(num)⌋ + 1` steps).
// * Space Complexity: `O(1)` — Only a constant amount of extra memory is used for `count` and the loop variable `i`.

int numberOfSteps(int num) {
    int count=0;
    for(int i=num;i!=0;){
        if(i%2==0){
            i=i/2;
            count++;
        } else {
            i=i-1;
            count++;
        }
    }
    return count;
}
