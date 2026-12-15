Question 2 — Find the First Valid Delivery Capacity
Medium
Binary Search on Answer

A delivery company has n packages arranged in a fixed order.

You are given an array weights, where weights[i] represents the weight of the ith package, and an integer D representing the maximum number of days available.

The company must ship all packages in the given order.

Each day, packages are loaded consecutively until adding another package would exceed the daily weight capacity.

Find the minimum daily shipping capacity required to deliver all packages within D days.

Example 1:
weights = [3, 2, 2, 4, 1, 4]
D = 3


Output:
6


Explanation:
- Day 1: 3 + 2 = 5
- Day 2: 2 + 4 = 6
- Day 3: 1 + 4 = 5
Minimum capacity = 6.



// Online Kotlin compiler (editor)
// Write and run Kotlin online using this editor.

fun canship(weights: IntArray, capacity:Long, d: Int): Boolean{
  var days = 1
  var currentload = 0L

  for(weight in weights){
    if(currentload + weight <= capacity){
      currentload += weight
    } else{
      days++
      currentload = weight.toLong()
    }
  }

  return days <= d
}

fun shipWithinDays(weights: IntArray, d: Int): Long {

    var low = weights.maxOrNull()!!.toLong()
    var high = weights.sumOf { it.toLong() }

    while (low < high) {

        val mid = low + (high - low) / 2

        if (canship(weights, mid, d)) {
            high = mid
        } else {
            low = mid + 1
        }
    }

    return low
}


fun main() {

    val weights = intArrayOf(3, 2, 2, 4, 1, 4)
    val d = 3

    println(shipWithinDays(weights, d))
}
