# FILES 

#Open, read and close files
# OPEN can be in read(default ) {f.read} and write mode 

f = open('demo.txt', 'r')  # We need to re-open the file
data = f.read()

print(data)



