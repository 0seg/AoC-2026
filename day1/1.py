from math import prod

with open("day1/1.txt") as file:
    frequency = {}

    for line in file:
        num = int(line)
        frequency[num] = frequency.get(num, 0) + 1

sorted_frequency = sorted(frequency.items(), key=lambda x: x[1])

part1 = prod(num for num, _ in sorted_frequency[-3:])
part2 = prod(num for num, _ in sorted_frequency[:3])

print(part1)
print(part2)