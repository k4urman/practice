import fractions
class Solution(object):

  def nthUglyNumber(self, n, a, b, c):
    """
        :type n: int
        :type a: int
        :type b: int
        :type c: int
        :rtype: int
        """
    ab = (a * b) // fractions.gcd(a, b)
    ac = (a * c) // fractions.gcd(a, c)
    bc = (b * c) // fractions.gcd(b, c)
    abc = (ab * c) // fractions.gcd(ab, c)

    def countUgly(x):
      return (
          x // a + x // b + x // c - x // ab - x // ac - x // bc + x // abc
      )

    l, h = 1, 2 * 10**9
    while l < h:
      m = (l + h) // 2
      if countUgly(m) >= n:
        h = m
      else:
        l = m + 1
    return l

