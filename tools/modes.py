"""Writes pkg/ears/ears/modes_data.blood from pkg/ears/modes/<language>/<mode>.json: the words of each mode, by language."""
import glob, json, os
here = os.path.join(os.path.dirname(os.path.abspath(__file__)), "..", "pkg", "ears")
def q(s):
    assert not set(s) & set('\\"$\n\r\t'), s
    return '"' + s + '"'
files = sorted(glob.glob(os.path.join(here, "modes", "*", "*.json")))
out = ["/// The modes, made by `tools/modes.py` from `modes/`. Not to be changed by hand.", "namespace ears.modes", "", "const MODES: [Mode; %d] = [" % len(files)]
for f in files:
    with open(f, encoding="utf-8") as x: d = json.load(x)
    assert d["language"] == os.path.basename(os.path.dirname(f)) and d["id"] + ".json" == os.path.basename(f), f
    for w in d["words"]: assert w and "," not in w and w == w.strip(), (f, w)
    out.append("    Mode { id: %s, language: %s, words: %s }," % (q(d["id"]), q(d["language"]), q(",".join(d["words"]))))
with open(os.path.join(here, "ears", "modes_data.blood"), "w", encoding="utf-8") as x: x.write("\n".join(out + ["]"]) + "\n")
print(len(files), "lists")
