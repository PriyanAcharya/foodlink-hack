#Priyan Acharya 2401020881
#1

from collections import Counter

with open("sample.txt", "r") as f:
    data = f.read()

# Count frequency of each character
char_freq = Counter(data)

print("Character Frequencies:")
for char, freq in char_freq.items():
    print(repr(char), ":", freq)


#Priyan Acharya 2401020881
#2
with open("sample.txt", "r") as f:
    for line in f:
        print(line.strip()[::-1])   # reverse each line


#Priyan Acharya 2401020881
#3
with open("sample.txt", "r") as f:
    text = f.read()

num_chars = len(text)
num_words = len(text.split())
num_lines = text.count("\n") + 1   # count lines

print("Characters:", num_chars)
print("Words:", num_words)
print("Lines:", num_lines)


#Priyan Acharya 2401020881
#4
with open("sample.txt", "r") as f:
    content = f.read()

print("File Contents:\n")
print(content)
