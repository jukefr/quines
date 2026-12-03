# quines

Small collection of self-printing quines written in C, JavaScript, and Python using the same interpreted-quine technique so each version is easy to compare.

![C](https://img.shields.io/badge/C-A8B9CC?style=flat-square&logo=c&logoColor=black)
![JavaScript](https://img.shields.io/badge/JavaScript-F7DF1E?style=flat-square&logo=javascript&logoColor=black)
![Python](https://img.shields.io/badge/Python-3776AB?style=flat-square&logo=python&logoColor=white)
[![License](https://img.shields.io/badge/license-GPL--3.0-blue?style=flat-square)](https://github.com/jukefr/quines/blob/master/LICENSE)
[![Ko-fi](https://img.shields.io/badge/Ko--fi-Support-FF5E5B?style=flat-square&logo=ko-fi&logoColor=white)](https://ko-fi.com/cmoswipe)

## How they work

A quine prints its own exact source code without reading itself from disk. Each file here stores a template string of its own code (initially written with a `?` placeholder) and escapes backslashes, quotes, and newlines to emit both the data and the program wrapping it.

## Verify each quine

### C

```bash
cc quine.c -o quine
./quine > quine2.c
diff quine.c quine2.c
```

### JavaScript (Node.js)

```bash
node quine.js > quine2.js
diff quine.js quine2.js
```

### Python

```bash
python3 quine.py > quine2.py
diff quine.py quine2.py
```

Zero `diff` output confirms the program reproduced its own source byte for byte.

## License

GPL-3.0-or-later. See [LICENSE](./LICENSE).
