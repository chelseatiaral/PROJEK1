user_age = int (input("Enter your age:"))

if user_age >= 18 and user_age <= 45:
    print("Enjoy your ride!")
elif user_age <18:
    print ("You're too young for this ride")
elif user_age >45:
    print ("You're too old for this ride")
