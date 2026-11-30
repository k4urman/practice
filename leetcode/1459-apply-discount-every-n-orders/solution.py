class Cashier(object):

    def __init__(self, n, discount, products, prices):
        """
        :type n: int
        :type discount: int
        :type products: List[int]
        :type prices: List[int]
        """
        self.price = dict()
        for prod, price in zip(products, prices):
            self.price[prod] = price
        self.n = n
        self.discount = discount
        self.id = 0
        

    def getBill(self, product, amount):
        """
        :type product: List[int]
        :type amount: List[int]
        :rtype: float
        """
        self.id += 1
        p = 0.0

        for x, y in zip(product, amount):
            p += self.price[x] * y
        if self.id % self.n == 0:
            p -= p * self.discount / 100
        return p
        


# Your Cashier object will be instantiated and called as such:
# obj = Cashier(n, discount, products, prices)
# param_1 = obj.getBill(product,amount)
