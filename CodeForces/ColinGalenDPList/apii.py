import json
import sys
import urllib.request
from collections import Counter

# uso: python tags_dp.py            (todos os problemas com tag dp)
#      python tags_dp.py 800 1400   (apenas rating entre 800 e 1400)
lo = int(sys.argv[1]) if len(sys.argv) > 1 else 0
hi = int(sys.argv[2]) if len(sys.argv) > 2 else 10**9

def carregar():
    url = "https://codeforces.com/api/problemset.problems"
    with urllib.request.urlopen(url, timeout=60) as r:
        return json.load(r)["result"]["problems"]

def contar(problemas, lo=0, hi=10**9):
    cont = Counter()
    total = 0
    for p in problemas:
        tags = p.get("tags", [])
        rating = p.get("rating")
        if "dp" not in tags or rating is None or not (lo <= rating <= hi):
            continue
        total += 1
        for t in tags:
            if t != "dp":
                cont[t] += 1
    return total, cont

if __name__ == "__main__":
    problemas = carregar()
    total, cont = contar(problemas, lo, hi)
    print(f"Problemas com tag dp (rating {lo} a {hi}): {total}\n")
    for i, (tag, n) in enumerate(cont.most_common(), 1):
        print(f"{i:2d}. {tag:28s} {n:6d}  ({100*n/total:5.1f}%)")