const src = "const src = \"?\";\nfor (let i = 0; i < src.length; i++) {\n	if (src.charCodeAt(i) === 63) {\n		for (let j = 0; j < src.length; j++) {\n			if (src[j] === \"\\n\") {\n				process.stdout.write(\"\\\\n\");\n			} else if (src[j] === \"\\\"\") {\n				process.stdout.write(\"\\\\\\\"\");\n			} else if (src[j] === \"\\\\\") {\n				process.stdout.write(\"\\\\\\\\\");\n			} else {\n				process.stdout.write(src[j]);\n			}\n		}\n	} else {\n		process.stdout.write(src[i]);\n	}\n}\n";
for (let i = 0; i < src.length; i++) {
	if (src.charCodeAt(i) === 63) {
		for (let j = 0; j < src.length; j++) {
			if (src[j] === "\n") {
				process.stdout.write("\\n");
			} else if (src[j] === "\"") {
				process.stdout.write("\\\"");
			} else if (src[j] === "\\") {
				process.stdout.write("\\\\");
			} else {
				process.stdout.write(src[j]);
			}
		}
	} else {
		process.stdout.write(src[i]);
	}
}
