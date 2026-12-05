near = {ch: {ascii_lowercase[i - 1], ascii_lowercase[i - 25]} for i, ch in enumerate(ascii_lowercase)}

class Solution(object):
    def resultingString(self, s):
        """
        :type s: str
        :rtype: str
        """
        stack = ['']
        for ch in s:
            if stack[-1] in near[ch]:
                stack.pop()
            else:
                stack.append(ch)
        return ''.join(stack)
