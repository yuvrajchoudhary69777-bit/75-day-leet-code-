from typing import List

class Solution:
    def countPyramids(self, grid: List[List[int]]) -> int:
        m, n = len(grid), len(grid[0])
        
        def count_upright(mat: List[List[int]]) -> int:
            # Copy matrix to serve as our DP table
            dp = [row[:] for row in mat]
            total = 0
            
            # Traverse bottom-up from the second-to-last row
            for r in range(m - 2, -1, -1):
                for c in range(1, n - 1):
                    # Current cell and the cell directly below must be fertile
                    if dp[r][c] == 1 and dp[r + 1][c] >= 1:
                        dp[r][c] = 1 + min(dp[r + 1][c - 1], dp[r + 1][c + 1])
                        total += dp[r][c] - 1
                        
            return total

        # Count upright pyramids + inverse pyramids (upright on flipped grid)
        return count_upright(grid) + count_upright(grid[::-1])

# Synced seamlessly with LeetHub Pro
# Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
# Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna