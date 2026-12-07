from typing import List


class Solution:

  def canCompleteCircuit(self, gas: List[int], cost: List[int]) -> int:
    total_surplus = 0
    current_tank = 0
    start_index = 0

    for i in range(len(gas)):
      diff = gas[i] - cost[i]
      total_surplus += diff
      current_tank += diff

      # If tank drops below 0, none of the stations from start_index to i can work
      if current_tank < 0:
        start_index = i + 1
        current_tank = 0

    return start_index if total_surplus >= 0 else -1