src = "src = \"?\"\nfor ichar in src:\n    if ord(ichar) == 63:\n        for jchar in src:\n            if jchar == \"\\n\":\n                print(\"\\\\n\", end=\"\")\n            elif jchar == \"\\\"\":\n                print(\"\\\\\\\"\", end=\"\")\n            elif jchar == \"\\\\\":\n                print(\"\\\\\\\\\", end=\"\")\n            else:\n                print(jchar, end=\"\")\n    else:\n        print(ichar, end=\"\")\n"
for ichar in src:
    if ord(ichar) == 63:
        for jchar in src:
            if jchar == "\n":
                print("\\n", end="")
            elif jchar == "\"":
                print("\\\"", end="")
            elif jchar == "\\":
                print("\\\\", end="")
            else:
                print(jchar, end="")
    else:
        print(ichar, end="")
