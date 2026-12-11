class Solution:
    def canMakeSubsequence(self, s: str, t: str) -> bool:
        n, m = len(s), len(t)
        if n > m:
            return False

        a = 0  # matched length with 0 replacements
        b = 0  # matched length with at most 1 replacement

        for ch in t:
            matched_b = b + 1 if (b < n and s[b] == ch) else b
            b = max(a + 1, matched_b)
            if a < n and s[a] == ch:
                a += 1

        return b >= n

# Synced seamlessly with LeetHub Pro
# Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
# Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna