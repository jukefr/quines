# quines
just a bunch of quines in various languages

![C](https://img.shields.io/badge/C-A8B9CC?style=flat-square&logo=c&logoColor=black)
![JavaScript](https://img.shields.io/badge/JavaScript-F7DF1E?style=flat-square&logo=javascript&logoColor=black)
![Python](https://img.shields.io/badge/Python-3776AB?style=flat-square&logo=python&logoColor=white)
[![License](https://img.shields.io/badge/license-GPL--3.0-blue?style=flat-square)](https://github.com/jukefr/quines/blob/master/LICENSE)
[![Ko-fi](https://img.shields.io/badge/Ko--fi-Support-FF5E5B?style=flat-square&logo=ko-fi&logoColor=white)](https://ko-fi.com/cmoswipe)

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
