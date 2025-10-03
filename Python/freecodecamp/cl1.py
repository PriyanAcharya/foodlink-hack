# def sum_array(arr):
# #   """
# #   Sums the elements of an array, handling both strings and numbers.

# #   Args:
# #     arr: The array of elements to sum.

# #   Returns:
# #     The sum of the array elements.
# #   """

#   sum = 0
#   for element in arr:
#     try:
#       sum += int(element)
#     except ValueError:
#       print(f"Error: '{element}' is not a valid integer.")

#   return sum

# if __name__ == "__main__":
#   arr = ["1", "hello", "2", "3", "4.5"]
#   result = sum_array(arr)
#   print("Sum of the array elements:", result)

def century(year):
    return (year - 1) // 100 + 1