# PC-3002: Sublattice Index and Coarseness Bounds in the Sublattice Weak Gravity Conjecture

This repository provides a **partial result** toward `PC-003002` (`PC-3002`: *Universal upper bound on the sublattice index in the Sublattice Weak Gravity Conjecture*), including:

1. **Self-contained proofs (`proof.md`, Theorems 1–5):**
   - **Theorem 1 (Exact lattice algebra):** Smith normal form invariant factors for `L ⊆ Γ ≅ Z^N`, sharp sandwich `c(L) <= I <= c(L)^N`, `m`-periodic HNF reduction theorem, confined-monopole dual-lattice index bound `I_min <= [Γ̃_con : Γ̃]`, toroidal compactification invariance, and perturbative closed-string modular-invariance level determinant bound.
   - **Theorem 2 (Exact Wilson-line coinvariant classification):** Complete exact classification of `H_1(T^n, Z)_G` for all 4 abelian `SU(2)` point groups on `T^4` (`Z_2, Z_3, Z_4, Z_6`, proving sharp ceiling `c <= 3, I_untw <= 256` with `|det(1-θ)| = (2 sin(π/M))^4`) and all 17 abelian `SU(3)` point groups on `T^6` (proving maxima `c = 7` for `Z_7` on `A_6` and `I_untw = 4096` for `Z_2 × Z_2`).
   - **Theorem 3 (Erratum + explicit certified constructions):**
     - **Erratum on `arXiv:1606.08437` Eq. (3.37) ($e_0$ in Eq. (3.36), §3.2):** The literal `T^4/Z_2` Wilson lines give `I_ext = 16` in `E_8 × E_8` and `I_ext = 64` in `Spin(32)/Z_2` (not `256`) due to `e_1 + e_2, e_3 + e_4 ∈ Γ_8` (and `∑ e_i ∈ Γ_{16}^+`).
     - **Certified 5D `N=1` (8-supercharge, exact BPS, zero IR log running) heterotic orbifolds:** corrected `T^4/Z_2 × S^1` (`I_min(R) = I_univ = 256, c = 2, SNF = [2]^8`) and `T^4/Z_3 × S^1` (`I_min(R) = I_univ = 81, c = 3, SNF = [3]^4`), both passing strong `SL(2,Z)` invariance (zero extra phase mod 2).
     - **Certified 4D `N=1` perturbative `E_8 × E_8` heterotic orbifolds (strong `SL(2,Z)`):** `T^6_{A_6}/Z_7` (`I_min(R) = 7, I_univ = 49, c = 7`, unbroken `E_6^2 × U(1)^4`, restricted neutral `U(1)^2` sublattice has `c = 7`), `T^6_{A_2^3}/Z_3` (`I_min(R) = 27, I_univ = 729, c = 3`), `T^6_{A_3^2}/Z_4` (`I_min(R) = 16, I_univ = 256, c = 4`, `SU(2) ⊕ SU(5) ⊕ U(1)^3 ⊕ SU(8) ⊕ U(1)`), and `T^6/(Z_2 × Z_2)` (`I_min(R) = 64, I_univ = 4096, c = 2`, unbroken `SO(8) × U(1)^12`, restricted neutral `U(1)^8` second `E_8` sublattice has `I_univ = 256, c = 2`).
     - **Smooth flat orientable Bieberbach KK manifolds (classical 11D supergravity, non-SUSY at tree level):** `D = 5` `A_2 ⊕ A_1^2` (`c = 6, I_min = 6`), `A_4` (`c = 5, I_min = 5`), `A_3 ⊕ A_1` (`c = 4, I_min = 4`); `D = 4` `A_2 ⊕ A_1^2` (`c = 6, I_min = 12`), `A_3 ⊕ A_1` (`c = 4, I_min = 8`).
   - **Theorem 4 (Convex-hull / Minkowski / Finite-ball exclusion):** 80-digit outward-rounded `python-flint` `arb` Minkowski lower-bound coefficients `c_N = ω_N / 2^N` and exact Lagrange finite-ball exclusion radii `R_box` (with explicit `R/√α'` thresholds) preventing hole-dodging sublattices at fixed finite radius.
   - **Theorem 5 & Full Shard Audit:** Complete audit of verbatim `solve.cpp` and all 4 deterministic shards `data/results_0.json.gz`–`data/results_3.json.gz` (`504,718` B raw / `149,760` B `gzip -9 -n`, `16,384` rows across `m = 6, 12, 18, 24`), including the exact closed-form proof `Pr(I_min = m^2) = 1/8` (`512` expected vs `485, 522, 482, 547` observed, `z ∈ [-1.42, +1.65]`).
2. **Honest scope:** `PC-003002` itself remains **open**. Neither Theorems 1–5 nor published literature settle whether `I_min` is uniformly bounded over all asymptotically flat `D ≥ 4` quantum-gravity vacua.

## Verification

Requires Python 3 with `sympy` and `python-flint`:

```sh
PYTHONDONTWRITEBYTECODE=1 sh verify.sh
```

Exits `0` in ~`2.4 s`, producing output byte-identical to `check_output.txt` (`12/12` fail-closed tamper tests and irreversible SHA-256-only privacy/hygiene scan across all text files and decompressed `.json.gz` shards, skipping `.git/`, `trace/`, and `__pycache__/`).

## Files

| File | Description |
| --- | --- |
| `proof.md` | Full self-contained proofs, erratum, certified tables, caveats, and verified references |
| `solve.cpp` | Verbatim original synthetic random-mask Hermite-normal-form sweep |
| `data/results_0.json.gz`–`data/results_3.json.gz` | Lossless deterministic `gzip -9 -n` (`mtime=0`) archive of all `16,384` rows |
| `data/manifest.json` | Byte counts, row counts, and SHA-256 digests for `solve.cpp` and all shards |
| `verify.py`, `verify.sh` | Standalone symbolic + 80-dps `arb` verifier, tamper tests, and SHA-256 privacy scan |
| `candidate.json` | Structured JSON summary of theorems, certified models, erratum, and audit metrics |
| `log.md` | Concise chronological research and verification log |
| `check_output.txt` | Exact deterministic stdout of `PYTHONDONTWRITEBYTECODE=1 sh verify.sh` |
