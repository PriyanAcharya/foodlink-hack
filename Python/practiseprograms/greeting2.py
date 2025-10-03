from datetime import datetime

now = datetime.now()
current_hour = now.hour

if 4 <= current_hour < 12:
    greeting = "Good morning!"
elif 12 <= current_hour < 17:
    greeting = "Good afternoon!"
elif 17 <= current_hour < 21:
    greeting = "Good evening!"
else:
    greeting = "Good night!"

print(greeting)

# Imports the datetime module: This module provides classes for manipulating dates and times.
# Gets the current time: datetime.now() returns the current date and time.
# Extracts the current hour: now.hour extracts the hour from the current time.
