#!/usr/bin/env python3
import subprocess,time,sys
from pathlib import Path
root=Path(__file__).resolve().parents[1]
files=list((root/"tests/examples").glob("*.pi"))
rounds=int(sys.argv[1]) if len(sys.argv)>1 else 20
t=time.perf_counter()
for _ in range(rounds):
    for src in files:
        subprocess.run([str(root/"build/pilotc"),str(src),"--emit-llvm","-o","/tmp/pilot-bench.ll"],
                       check=True,stdout=subprocess.DEVNULL)
elapsed=time.perf_counter()-t
print(f"sources={len(files)} rounds={rounds} compilations={len(files)*rounds}")
print(f"wall_seconds={elapsed:.4f}")
print(f"compilations_per_second={len(files)*rounds/elapsed:.2f}")
