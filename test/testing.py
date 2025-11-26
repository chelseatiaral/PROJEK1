greeting = "Hello Player" #""string
game_score = 42 #int (whole number)
health = 87.5 #float(decimal number)
game_on = True
print(greeting)
print(game_score)
print(health)
print(game_on)

name = input ("What is your name:")
print ("Hello" + name)

hello = "Hello World".upper() #. method
print (hello)
print(hello.lower())

hello = "Hello World"
print(hello.count("l")) #method count
print(hello.count("ll"))

x = 10
y = 3
result = x % y
print(result)
#+,-,*,/ decimal,// whole number,** two power,%remainder of a division

#== equal,!= not equal,<,>,<=,>=
price = 10
print(price <= 10) #bool (true/false)

birth_year = input("Enter your birth year")
age = 2025 - int(birth_year)
print(age)

user = input("Enter your name:")
if user == "tiara": #if statement (can use 1*)
    print ("Welcome back " + user) #will run if the if statement TRUE
elif user == "tia": #elif stat. (same like if stat. but can use more than 1*)
    print("Welcome back " + user)
else: #else statement
    print("User doesn't exits") #will run if the if statement is NOT TRUE (can use 1*)
    
    