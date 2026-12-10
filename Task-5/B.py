def fun(n):
    if(n == 1):
        print(1)
    elif(n%2 == 1):
        print(int(n), end=" ")
        fun(int(n) * 3 + 1)
    elif(n%2 == 0):
        print(int(n), end=" ")
        fun(n / 2)

if __name__ == "__main__":
    fun(int(input()))
