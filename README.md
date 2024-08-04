# quines
just a bunch of quines in various languages

the aim of a quine is to print its own source code when run

reading from the file is considered "cheating"

naive approach to this will rapidly find themselves in an infinite recursion loop

these are just the same method of "interpreted quines" written in various languages to make them easier to understand

## method

write the program with `src` set to `?` as a start

then proceed to do a bunch of replaces to make the source code fit inside of a string

it looks something like

```
:%s/\\/\\\\/g
:%s/"/\\"/g
:%s/\n/\\n/g
```

## c
```bash
cc quine.c -o quine
./quine > quine2.c
diff quine.c quine2.c
```

## nodejs
```bash
node quine.js > quine2.js
diff quine.js quine2.js
```

## python
```bash
python quine.py > quine2.py
diff quine.py quine2.py
```
