to_upper = lambda s: s.upper()
starts_with = lambda s, ch: s.startswith(ch)

text = input("Enter a string: ")
char = input("Enter a starting character to check: ")

print("Uppercase:", to_upper(text))
print(f"Starts with '{char}':", starts_with(text, char))