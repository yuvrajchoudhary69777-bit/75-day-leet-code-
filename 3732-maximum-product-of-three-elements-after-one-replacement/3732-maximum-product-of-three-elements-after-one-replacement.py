class Solution:
    def maxProduct(self, nums: list[int]) -> int:
        max1 = max2 = 0
        
        for x in nums:
            abs_x = abs(x)
            if abs_x >= max1:
                max2 = max1
                max1 = abs_x
            elif abs_x > max2:
                max2 = abs_x
                
        return max1 * max2 * 100_000


# Synced seamlessly with LeetHub Pro
# Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
# Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna