# Exact Sublattice Index and Coarseness Bounds, an Erratum to `arXiv:1606.08437`, and Certified Heterotic/Bieberbach Constructions for the Sublattice Weak Gravity Conjecture

**Problem:** `PC-003002` (`PC-3002`) — *Universal upper bound on the sublattice index in the Sublattice Weak Gravity Conjecture*
**Claim status:** **Partial result.** `PC-003002` itself remains **open**.

---

## 1. Executive Summary and Exact Scope

For an asymptotically flat $D$-dimensional quantum-gravity vacuum ($D \ge 4$) with $N$ unbroken $U(1)$ gauge fields and electric charge lattice $\Gamma \cong \mathbb{Z}^N$, let
$$I_{\min} = \min_{L \subseteq \Gamma} [\Gamma : L]$$
over all full-rank sublattices $L$ hosting a superextremal particle or narrow resonance at every nonzero site, and let the **coarseness** be $c(L) = \min\{k \in \mathbb{Z}_{>0} : k\Gamma \subseteq L\} = \exp(\Gamma/L)$.

This work does **not** prove or refute a universal bound on $I_{\min}$ over all $D \ge 4$ quantum-gravity vacua. Instead, it establishes **five self-contained, machine-verified results** that sharpen the algebraic, modular, geometric, and constructive landscape around `PC-003002`:

1. **Theorem 1 (Exact Lattice Algebra, Duality, Toroidal Stability, and Modular Level Bound):** Smith normal form invariant-factor characterization of $I = [\Gamma:L]$ and $c(L)$, sharp sandwich $c(L) \le I \le c(L)^N$, exact $m$-periodic Hermite normal form reduction, confined-monopole dual-lattice bound $I_{\min} \le [\tilde{\Gamma}_{\mathrm{con}}:\tilde{\Gamma}]$, exact stability under toroidal compactification, and perturbative closed-string current-algebra level determinant bound $I_{\min} \le |\det(K_{\mathrm{int}})|$.
2. **Theorem 2 (Exact Wilson-Line Coinvariant Classification on $T^4/G$ and $T^6/G$):**
   - For all four finite abelian subgroups $G \subset SU(2)$ acting symmetrically on $T^4$ ($G = \mathbb{Z}_M$, $M \in \{2,3,4,6\}$), $|H_1(T^4,\mathbb{Z})_G| = (2\sin(\pi/M))^4 \in \{16, 9, 4, 1\}$, yielding sharp untwisted Wilson-line ceilings $c \le 3$ and $I_{\mathrm{untw}} \le 256$ (explaining the 8-supercharge ceiling in Heidenreich–Reece–Rudelius 2016).
   - Across all 17 abelian $SU(3)$ point groups acting on $T^6$ (standard crystallographic realizations), the global maxima are $c = 7$ ($\mathbb{Z}_7$ on $A_6$) and $I_{\mathrm{untw}} = 4096$ ($\mathbb{Z}_2 \times \mathbb{Z}_2$).
3. **Theorem 3 (Erratum + explicit certified constructions):**
   - **Erratum on `arXiv:1606.08437` Eq. (3.37) (shift $e_0$ in Eq. (3.36), §3.2):** The four literal Wilson-line vectors written in Heidenreich–Reece–Rudelius (2016/2017) satisfy $e_1 + e_2, e_3 + e_4 \in \Gamma_8 \oplus \Gamma_8$ and $e_1+e_2+e_3+e_4 \in \Gamma_{16}^+$, so they yield $I_{\mathrm{ext}} = 16$ in $E_8 \times E_8$ and $I_{\mathrm{ext}} = 64$ in $\mathrm{Spin}(32)/\mathbb{Z}_2$ — **not** $256$. (Note §3.2 also reports $T^4/\mathbb{Z}_4$ index $2^2 = 4$, i.e., $I_R$, versus $I_{\mathrm{univ}} = 16$.)
   - **Corrected 5D $\mathcal{N}=1$ (8-supercharge, exact BPS, no IR log running) heterotic orbifolds** passing strong $SL(2,\mathbb{Z})$ invariance (all diagonal and off-diagonal pairings $\equiv 0 \pmod 2$): corrected $T^4/\mathbb{Z}_2 \times S^1$ achieves $I_{\min}(R) = I_{\mathrm{univ}} = 256$, $c = 2$, $\mathrm{SNF} = [2]^8$, and $T^4/\mathbb{Z}_3 \times S^1$ achieves $I_{\min}(R) = I_{\mathrm{univ}} = 81$, $c = 3$, $\mathrm{SNF} = [3]^4$ at **every** generic fixed set of radii.
   - **Certified 4D $\mathcal{N}=1$ perturbative $E_8 \times E_8$ heterotic orbifolds** (strong $SL(2,\mathbb{Z})$), explicitly separating fixed-radius $I_{\min}(R)$ from the moduli-independent intersection index $I_{\mathrm{univ}} = [\Gamma : \bigcap_R \Gamma_{\mathrm{ext}}(R)]$:
     - $T^6_{A_6}/\mathbb{Z}_7$: **$c = 7$**, $I_{\min}(R \gg \sqrt{\alpha'}) = 7$, $I_{\mathrm{univ}} = 49$, $\mathrm{SNF} = [7,7]$, unbroken $E_6^2 \times U(1)^4$; on the **restricted neutral sublattice** $Q_{E_8^{(1)}} = Q_{E_6^{(2)}} = 0$ (pure $E_6$-singlet $U(1)^2_{(2)}$ charges, not projected from twisted sectors carrying $E_8^{(1)}$ charge), one still has $c = 7$, $I_{\min}(R) = 7$, $I_{\mathrm{univ}} = 49$. This exceeds the coarseness-$3$ orbifold benchmark summarized in `arXiv:2201.08380` Sec. VIII inside a fully explicit, modular-invariant perturbative heterotic orbifold (with full $D=4$, $\mathcal{N}=1$ caveats stated explicitly).
     - $T^6_{A_2^3}/\mathbb{Z}_3$: $c = 3$, $I_{\min}(R) = 27$, $I_{\mathrm{univ}} = 729$, $\mathrm{SNF} = [3]^6$ ($SU(3)^8$ Cartan $U(1)^{16}$).
     - $T^6_{A_3^2}/\mathbb{Z}_4$: **$c = 4$**, $I_{\min}(R) = 16$, $I_{\mathrm{univ}} = 256$, $\mathrm{SNF} = [4]^4$ (unbroken $SU(2) \oplus SU(5) \oplus U(1)^3 \oplus SU(8) \oplus U(1)$).
     - $T^6/(\mathbb{Z}_2 \times \mathbb{Z}_2)$: $c = 2$, $I_{\min}(R) = 64$, **$I_{\mathrm{univ}} = 4096$**, $\mathrm{SNF} = [2]^{12}$, unbroken $SO(8) \times U(1)^{12}$ where the **entire second $E_8$ breaks to pure abelian $U(1)^8$** (on the restricted neutral sublattice $Q_{E_8^{(1)}} = 0$, $I_{\mathrm{univ}} = 256$, $c = 2$).
   - **Smooth flat orientable compact Bieberbach KK manifolds** (zero singularities, pure classical 11D supergravity/M-theory, non-supersymmetric at tree level):
     - $D = 5$ (zero IR log running): $M_6 = (T^4_{A_2 \oplus A_1^2} \times S^1_y \times S^1_z)/(\mathbb{Z}_6 \times \mathbb{Z}_6')$ gives exact **$c = 6, I_{\min} = 6$**; $A_4$ gives $c = 5, I_{\min} = 5$; $A_3 \oplus A_1$ gives $c = 4, I_{\min} = 4$.
     - $D = 4$: $M_7 = (T^4_{A_2 \oplus A_1^2} \times T^2_y \times S^1_z)/((\mathbb{Z}_6 \times \mathbb{Z}_2) \times \mathbb{Z}_6')$ gives exact **$c = 6, I_{\min} = 12$**; $A_3 \oplus A_1$ gives $c = 4, I_{\min} = 8$.
4. **Theorem 4 (Minkowski, Covering-Radius, and Finite-Ball Exclusion Bounds):** Explicit 80-digit outward-rounded `python-flint` `arb` Minkowski lower bounds $I_{\min} \ge (\omega_N/2^N) r_0^N (\det G_\Gamma)^{-1/2}$ and Lagrange finite-ball exclusion radii $R_{\mathrm{box}}(I_0, \{b_j\}) = (I_0/2)\sum_j \|b_j\|_G$ ruling out hole-dodging sublattices at fixed finite torus radii $R/\sqrt{\alpha'} > 1 + R_{\mathrm{box}}/\sqrt{2}$.
5. **Theorem 5 & Complete Shard Audit:** Lossless deterministic archival (`data/results_0.json.gz`–`data/results_3.json.gz`, `504,718` raw B $\to$ `149,760` gz B, `16,384` rows) and exact audit of `solve.cpp` (byte-for-byte reproduction of sample rows via recompiled `solve.cpp`, full HNF/coarseness validation), plus the exact closed-form theorem $\Pr(I_{\min} = m^2) = 1/8$ for all $m = 2^a 3^b$ ($a,b \ge 1$), matching observed counts $(485, 522, 482, 547)/4096$ against $512 \pm 21.17$ ($z \in [-1.42, +1.65]$).

---

## 2. Literature Context and Comparative Benchmark Table

Prior work establishing the context of `PC-003002`:

- **Heidenreich, Reece, and Rudelius (2016/2017)** [`arXiv:1606.08437`, `doi:10.1007/JHEP08(2017)025`]: Formulated the sLWGC, proved $c \le I \le c^N$, proved sLWGC for perturbative closed strings modulo black-hole extremality matching (independently derived in AdS$_3$ by Montero, Shiu, and Soler, `arXiv:1606.08438`, `doi:10.1007/JHEP10(2016)159`), and reported orbifold coarseness up to $3$ ($T^4/\mathbb{Z}_3$) and index up to $256$ ($T^4/\mathbb{Z}_2 \times S^1$, Eq. (3.37) — corrected in §5.1 below).
- **Harlow, Heidenreich, Reece, and Rudelius (2022/2023)** [`arXiv:2201.08380`, `doi:10.1103/RevModPhys.95.035003`, Sec. VIII]: Summarized known orbifold counterexamples with coarseness $\le 3$ and noted no universal upper bound on coarseness or index is known. See also van Beest, Calderón-Infante, Mirfendereski, and Valenzuela (`arXiv:2102.01111`, `doi:10.1016/j.physrep.2022.09.002`).
- **Heidenreich and Lotito (2024/2025)** [`arXiv:2401.14449`, `doi:10.1007/JHEP05(2025)102`]: Proved the strict sLWGC for perturbative bosonic strings in $D \ge 6$ by matching spectral-flow states to long-range worldsheet forces (leaving superstrings to Part II).
- **Etheredge, Heidenreich, Pittman, Rauch, Reece, and Rudelius (2025)** [`arXiv:2502.14951`, `doi:10.1007/JHEP10(2025)186`]: Linked LWGC failure to fractionally charged confined monopoles via $\Gamma_{\mathrm{ext}} \supseteq \tilde{\Gamma}_{\mathrm{con}}^\vee$, and noted a 5D Higgsed model built on Raghuram–Taylor (`arXiv:1809.01666`, `doi:10.1007/JHEP10(2018)182`) with coarseness $21$, while explicitly warning that a geometric F-theory realization is lacking and appears to conflict with the $\mathbb{Z}_6$ Mordell–Weil torsion bound.
- **Baykara, Parra De Freitas, and Tarazi (2025)** [`arXiv:2502.19468`] and **Baykara, Dierigl, Kim, Vafa, and Xu (2025)** [`arXiv:2511.09613`]: Classified 6D $\mathcal{N}=(1,1)$ string islands and proved sharp/near-sharp upper bounds on moduli-acting discrete gauge symmetries for $\ge 8$ supercharges (e.g., $\mathbb{Z}_{13860}$ for 16 supercharges, $D=4$), leaving 4-supercharge and non-supersymmetric vacua open.
- **Reece and Rudelius (2026)** [`arXiv:2603.04494`]: Extended $\Gamma_{\mathrm{ext}} \supseteq \tilde{\Gamma}_{\mathrm{con}}^\vee$ to nonabelian heterotic orbifolds ($T^4/\mathbb{Z}_3$), proposing nonabelian coarseness $\le \max \mathrm{ord}(g \in Z(G))$, which does **not** constrain abelian $U(1)$ sectors.

| Model / Source | $D$ | SUSY | UV Status | $c$ | $I_{\min}(R)$ | $I_{\mathrm{univ}}$ | $\mathrm{SNF}$ |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `1606.08437` Eq. (3.37) literal ($E_8\times E_8$) | $5$ | $8$ | Heterotic orb. | $2$ | $16$ | $16$ | $[2]^4$ |
| `1606.08437` Eq. (3.37) literal ($\mathrm{Spin}(32)/\mathbb{Z}_2$) | $5$ | $8$ | Heterotic orb. | $2$ | $64$ | $64$ | $[2]^6$ |
| **This work:** Corrected $T^4/\mathbb{Z}_2 \times S^1$ | $5$ | $8$ | Heterotic orb. (BPS) | $2$ | **$256$** | **$256$** | $[2]^8$ |
| **This work:** $T^4/\mathbb{Z}_3 \times S^1$ | $5$ | $8$ | Heterotic orb. (BPS) | **$3$** | $81$ | $81$ | $[3]^4$ |
| **This work:** $T^6_{A_6}/\mathbb{Z}_7$ ($E_6^2 \times U(1)^4$) | $4$ | $4$ | Heterotic orb. (tree) | **$7$** | $7$ | $49$ | $[7,7]$ |
| **This work:** $T^6_{A_2^3}/\mathbb{Z}_3$ ($SU(3)^8$ Cartan) | $4$ | $4$ | Heterotic orb. (tree) | $3$ | $27$ | $729$ | $[3]^6$ |
| **This work:** $T^6_{A_3^2}/\mathbb{Z}_4$ (incl. $U(1)^4$) | $4$ | $4$ | Heterotic orb. (tree) | **$4$** | $16$ | $256$ | $[4]^4$ |
| **This work:** $T^6/(\mathbb{Z}_2\times\mathbb{Z}_2)$ ($SO(8)\times U(1)^{12}$) | $4$ | $4$ | Heterotic orb. (tree) | $2$ | $64$ | **$4096$** | $[2]^{12}$ |
| **This work:** $M_6$ Bieberbach ($A_2 \oplus A_1^2$) | $5$ | $0$ | Classical 11D KK | **$6$** | **$6$** | **$6$** | $[6]$ |
| **This work:** $M_6$ Bieberbach ($A_4$) | $5$ | $0$ | Classical 11D KK | **$5$** | **$5$** | **$5$** | $[5]$ |
| **This work:** $M_6$ Bieberbach ($A_3 \oplus A_1$) | $5$ | $0$ | Classical 11D KK | **$4$** | **$4$** | **$4$** | $[4]$ |
| **This work:** $M_7$ Bieberbach ($A_2 \oplus A_1^2$) | $4$ | $0$ | Classical 11D KK | **$6$** | **$12$** | **$12$** | $[2,6]$ |
| `2502.14951` / `1809.01666` (Higgsed $q=21$) | $5$ | $8$ | Unconfirmed F-th. | $21$ | $21$ | $21$ | $[21]$ |

---

## 3. Theorem 1 — Exact Lattice Algebra, Duality, Toroidal Stability, and Modular Level Bound

**Theorem 1.** Let $\Gamma \cong \mathbb{Z}^N$ ($N \ge 1$) and let $L \subseteq \Gamma$ be a full-rank sublattice with basis matrix $M \in \mathbb{Z}^{N\times N}$ and Smith normal form $U M V = \mathrm{diag}(d_1, \dots, d_N)$ ($d_1 \mid d_2 \mid \dots \mid d_N$, $d_i > 0$). Then:

1. **(Index and coarseness):** $\Gamma/L \cong \bigoplus_{j=1}^N \mathbb{Z}/d_j\mathbb{Z}$, so $I = [\Gamma:L] = |\det M| = \prod_{j=1}^N d_j$ and $c(L) = \exp(\Gamma/L) = d_N = \mathrm{lcm}(d_1,\dots,d_N)$. Consequently,
   $$c(L) \le I \le c(L)^N,$$
   with left equality iff $\Gamma/L$ is cyclic ($d_1 = \dots = d_{N-1} = 1$) and right equality iff $L = c(L)\Gamma$ ($d_1 = \dots = d_N$).
2. **($m$-periodic reduction):** Let $S \subseteq \Gamma$ satisfy $0 \in S$ and $S + m\Gamma = S$ for some $m \in \mathbb{Z}_{>0}$. If $L \subseteq S$ is any full-rank sublattice, then $L' = L + m\Gamma$ is a full-rank sublattice contained in $S$ with $[\Gamma:L'] \le [\Gamma:L]$ (strictly smaller unless $m\Gamma \subseteq L$). Thus $I_{\min}(S) = \min\{[\Gamma:L] : m\Gamma \subseteq L \subseteq S\}$.
3. **(Confined-monopole duality bound):** Let $\tilde{\Gamma} = \Gamma^\vee$ be the Dirac-dual magnetic charge lattice, and suppose $\tilde{\Gamma} \subseteq \tilde{\Gamma}_{\mathrm{con}}$ is a finite-index superlattice such that $L_{\mathrm{ext}} = \tilde{\Gamma}_{\mathrm{con}}^\vee \subseteq \Gamma$ consists of superextremal sites. Then
   $$I_{\min} \le [\Gamma : \tilde{\Gamma}_{\mathrm{con}}^\vee] = [\tilde{\Gamma}_{\mathrm{con}} : \tilde{\Gamma}], \qquad c(L_{\mathrm{ext}}) = \exp(\tilde{\Gamma}_{\mathrm{con}} / \tilde{\Gamma}),$$
   and $\Gamma/L_{\mathrm{ext}} \cong \mathrm{Hom}(\tilde{\Gamma}_{\mathrm{con}}/\tilde{\Gamma}, \mathbb{Q}/\mathbb{Z}) \cong \tilde{\Gamma}_{\mathrm{con}}/\tilde{\Gamma}$.
4. **(Toroidal compactification invariance):** Under $T^k$ reduction in the Einstein–Maxwell–dilaton class (with arbitrary continuous Wilson lines, as in `arXiv:1606.08437` §2.3), if $L \subseteq \Gamma$ is superextremal, then $L \times \mathbb{Z}^k \subseteq \Gamma \times \mathbb{Z}^k$ is superextremal with identical invariant factors $(d_1,\dots,d_N)$ (prepended by $k$ ones), so $I$ and $c$ are preserved identically.
5. **(Perturbative closed-string level bound):** In any perturbative closed-string theory with $N = r_L + r_R$ NSNS $U(1)$ currents having positive-definite integral Gram/level matrix $K_{\mathrm{int}}$ on an integral charge basis $\Gamma_Q \cong \mathbb{Z}^N$, modular invariance (`arXiv:1606.08437` §3.1; proved unconditionally with extremality matching for bosonic strings in $D \ge 6$ by `arXiv:2401.14449`) supplies the even spectral-flow sublattice $\Gamma_Q^* \subseteq \Gamma_Q$ of index $|\det K_{\mathrm{int}}|$. Whenever spectral-flow states are superextremal, $I_{\min} \le |\det K_{\mathrm{int}}|$ and $c(\Gamma_Q^*) = \|K_{\mathrm{int}}^{-1}\|_{\mathbb{Z}}$ (the smallest positive integer $c$ with $c K_{\mathrm{int}}^{-1} \in \mathbb{Z}^{N\times N}$).

*Proof.* (1) Standard structure theorem over the PID $\mathbb{Z}$; $d_j \le d_N$ gives $d_N \le \prod d_j \le d_N^N$. (2) Since $S + m\Gamma = S$ and $L \subseteq S$, every $x + my$ ($x \in L, y \in \Gamma$) lies in $S$, so $L' = L + m\Gamma \subseteq S$; $[L':L] = 1$ iff $m\Gamma \subseteq L$, else $[\Gamma:L'] = [\Gamma:L]/[L':L] < [\Gamma:L]$. (3) Standard Pontryagin duality for finite abelian groups gives $\Gamma/\tilde{\Gamma}_{\mathrm{con}}^\vee \cong \mathrm{Hom}(\tilde{\Gamma}_{\mathrm{con}}/\tilde{\Gamma}, \mathbb{Q}/\mathbb{Z}) \cong \tilde{\Gamma}_{\mathrm{con}}/\tilde{\Gamma}$. (4) $(\Gamma\times\mathbb{Z}^k)/(L\times\mathbb{Z}^k) \cong \Gamma/L$. (5) In dual coordinates, $\Gamma_Q^* = K_{\mathrm{int}}\mathbb{Z}^N \subseteq \mathbb{Z}^N = \Gamma_Q$, so $[\Gamma_Q:\Gamma_Q^*] = |\det K_{\mathrm{int}}|$ and $c\mathbb{Z}^N \subseteq K_{\mathrm{int}}\mathbb{Z}^N \iff c K_{\mathrm{int}}^{-1} \in \mathbb{Z}^{N\times N}$. $\blacksquare$

*Note on `solve.cpp`:* Part (2) shows that for $m$-periodic masks on $\mathbb{Z}^2$, enumerating Hermite normal forms $\begin{pmatrix} a & b \\ 0 & d \end{pmatrix}$ with $a \mid m$, $d \mid m$, $0 \le b < a$, and $b(m/d) \equiv 0 \pmod a$ is **exact** for finding $I_{\min}(S)$: indeed $m\mathbb{Z}^2 \subseteq L \iff (m,0) \in L$ ($a \mid m$) and $(0,m) \in L$ ($d \mid m$ and $(m/d)b \equiv 0 \pmod a$). The exact coarseness of $L = \mathbb{Z}(a,0) + \mathbb{Z}(b,d)$ is $c(L) = \mathrm{lcm}(a,\, d\, a/\gcd(a,b))$.

---

## 4. Theorem 2 — Exact Wilson-Line Coinvariant Classification on $T^4/G$ and $T^6/G$

For a symmetric toroidal orbifold $T^n/G$ with torus lattice $\Lambda \cong \mathbb{Z}^n$, discrete commuting Wilson lines $W_i \in \Gamma_{16} \otimes \mathbb{Q}$ assigned to basis cycles $\alpha_i \in \Lambda$ must satisfy $(g - 1) W_i \in \Gamma_{16}$ for all $g \in G$ (modulo $\Gamma_{16}$). Thus the maximal group of inequivalent Wilson lines is parameterized by the coinvariant group
$$H_1(T^n, \mathbb{Z})_G = \Lambda \Big/ \sum_{g \in G} (I - g)\Lambda.$$
If the image of the Wilson-line map into $\Gamma_{16}^* \otimes \mathbb{Q} / \Gamma_{16}$ has order $K = [\Gamma_{\mathrm{untw}} : \Gamma_{16}]$ and exponent $e$, then by unimodularity of $\Gamma_{16}$ ($E_8 \times E_8$ or $\mathrm{Spin}(32)/\mathbb{Z}_2$), $\Gamma_1 = \{P \in \Gamma_{16} : P \cdot W_i \in \mathbb{Z}\ \forall i\} = \Gamma_{\mathrm{untw}}^*$ satisfies $[\Gamma_{16} : \Gamma_1] = K$, hence:
$$I_{\mathrm{untw}} = [\Gamma_{\mathrm{untw}} : \Gamma_1] = K^2 \le |H_1(T^n, \mathbb{Z})_G|^2, \qquad c_{\mathrm{untw}} \le \exp(H_1(T^n, \mathbb{Z})_G).$$

### Theorem 2A (Complete Classification for $T^4/G$, $G \subset SU(2)$)

Every finite abelian subgroup $G \subset SU(2)$ lies in a maximal torus $U(1) \subset SU(2)$ and is therefore cyclic, $G \cong \mathbb{Z}_M$. Crystallographic integrality restricts the eigenvalues $(e^{2\pi i/M}, e^{-2\pi i/M})$ (each doubled) via $\varphi(M) \mid 2$, yielding precisely $M \in \{2, 3, 4, 6\}$. For **any** $G$-invariant lattice $\Lambda \cong \mathbb{Z}^4$:
$$|H_1(T^4, \mathbb{Z})_G| = |\det(I - \theta)| = |1 - e^{2\pi i/M}|^4 = \bigl(2\sin(\pi/M)\bigr)^4 \in \{16, 9, 4, 1\},$$
independent of the Bravais lattice $\Lambda$. Moreover, the cyclotomic identities $(1-\zeta_2) \mid 2$, $(1-\zeta_3)(2+\zeta_3) = 3$, $(1-\zeta_4)(1+\zeta_4) = 2$, and $(1-\zeta_6)\zeta_6^{-1} = 1$ annihilate $H_1(T^4,\mathbb{Z})_G$ by $2, 3, 2, 1$ respectively, uniquely forcing:

| $G$ | $|\det(I-\theta)| = (2\sin\frac{\pi}{M})^4$ (80-dps `arb` verified) | $H_1(T^4,\mathbb{Z})_G$ | Max $c_{\mathrm{untw}}$ | Max $I_{\mathrm{untw}} = K^2$ |
| --- | --- | --- | --- | --- |
| $\mathbb{Z}_2$ | $16$ | $\mathbb{Z}_2^4$ | $2$ | **$256$** |
| $\mathbb{Z}_3$ | $9$ | $\mathbb{Z}_3^2$ | **$3$** | $81$ |
| $\mathbb{Z}_4$ | $4$ | $\mathbb{Z}_2^2$ | $2$ | $16$ |
| $\mathbb{Z}_6$ | $1$ | $\{0\}$ | $1$ | $1$ |

*Proof.* Every finite abelian subgroup of $SU(2)$ is diagonalizable in $SU(2)$, hence cyclic. Trace integrality $2\cos(2\pi/M) \in \mathbb{Z}$ forces $M \in \{2,3,4,6\}$. The determinant depends only on the characteristic polynomial $\Phi_M(x)^{4/\varphi(M)}$ evaluated at $x=1$, and the annihilators follow immediately from $(1-\theta) \mid m(\theta)$ in $\mathbb{Z}[\theta]/(\Phi_M(\theta))$. $\blacksquare$

*(Note: For $M=4$, coarseness is $2$ rather than $4$, matching the qualitative remark in `arXiv:1606.08437` §3.2, where the reported $T^4/\mathbb{Z}_4$ index $2^2 = 4$ corresponds to $I_R$, versus $I_{\mathrm{univ}} = 16$.)*

### Theorem 2B (Complete Classification for All 17 Abelian $SU(3)$ Point Groups on $T^6$)

Verified in `verify.py` (exact commuting `SL(6, Z)` generators, exact `HNF`/`SNF`, following the classification of Dixon–Harvey–Vafa–Witten 1985, `doi:10.1016/0550-3213(85)90593-0`, and Fischer–Ratz–Torrado–Vaudrevange 2013, `arXiv:1209.3906`, `doi:10.1007/JHEP01(2013)084`):

| Point group $G$ | Lattice realization | $H_1(T^6,\mathbb{Z})_G$ torsion | Max $c_{\mathrm{untw}}$ | Max $I_{\mathrm{untw}}$ |
| --- | --- | --- | --- | --- |
| $\mathbb{Z}_3$ | $A_2^3$ | $[3,3,3]$ | $3$ | $729$ |
| $\mathbb{Z}_4$ | $A_3^2$ | $[4,4]$ | $4$ | $256$ |
| $\mathbb{Z}_6$-I | $G_2^2 \oplus A_2$ | $[3]$ | $3$ | $9$ |
| $\mathbb{Z}_6$-II | $A_5 \oplus A_1$ | $[2,6]$ | $6$ | $144$ |
| **$\mathbb{Z}_7$** | **$A_6$** | **$[7]$** | **$7$** | **$49$** |
| $\mathbb{Z}_8$-I | $\Phi_8 \oplus \mathbb{Z}_4$ | $[2,2]$ | $2$ | $16$ |
| $\mathbb{Z}_8$-II | $\Phi_8 \oplus (-I_2)$ | $[2,2,2]$ | $2$ | $64$ |
| $\mathbb{Z}_{12}$-I | $E_6$ | $[3]$ | $3$ | $9$ |
| $\mathbb{Z}_{12}$-II | $\Phi_{12} \oplus (-I_2)$ | $[2,2]$ | $2$ | $16$ |
| **$\mathbb{Z}_2\times\mathbb{Z}_2$** | **$\mathbb{Z}^6$** | **$[2,2,2,2,2,2]$** | **$2$** | **$4096$** |
| $\mathbb{Z}_2\times\mathbb{Z}_4$ | $\mathbb{Z}^6$ | $[2,2,2,2]$ | $2$ | $256$ |
| $\mathbb{Z}_2\times\mathbb{Z}_6$ | $\mathbb{Z}^2 \oplus A_2^2$ | $[2,2]$ | $2$ | $16$ |
| $\mathbb{Z}_2\times\mathbb{Z}_6'$ | $A_2^3$ | trivial | $1$ | $1$ |
| $\mathbb{Z}_3\times\mathbb{Z}_3$ | $A_2^3$ | $[3,3,3]$ | $3$ | $729$ |
| $\mathbb{Z}_3\times\mathbb{Z}_6$ | $A_2^3$ | $[3]$ | $3$ | $9$ |
| $\mathbb{Z}_4\times\mathbb{Z}_4$ | $\mathbb{Z}^6$ | $[2,2,2]$ | $2$ | $64$ |
| $\mathbb{Z}_6\times\mathbb{Z}_6$ | $A_2^3$ | trivial | $1$ | $1$ |

For $\mathbb{Z}_2 \times \mathbb{Z}_2$ on **any** invariant lattice $\Lambda \cong \mathbb{Z}^6$, every basis vector is negated by at least one nontrivial element $g \in G$ (since each of the three $T^2$ planes is inverted by two of $\{\theta, \omega, \theta\omega\}$), so $2\Lambda \subseteq \sum_{g\in G}(I-g)\Lambda$, proving unconditionally that $c_{\mathrm{untw}} \le 2$ and $I_{\mathrm{untw}} \le 2^{12} = 4096$. The same subgroup containment yields universal lattice-independent bounds across the remaining non-cyclic groups: $\mathbb{Z}_2\times\mathbb{Z}_4$, $\mathbb{Z}_4\times\mathbb{Z}_4$, and $\mathbb{Z}_2\times\mathbb{Z}_6$ each contain $\mathbb{Z}_2\times\mathbb{Z}_2$ (hence $c_{\mathrm{untw}} \le 2$, $I_{\mathrm{untw}} \le 4096$); $\mathbb{Z}_3\times\mathbb{Z}_3$ and $\mathbb{Z}_3\times\mathbb{Z}_6$ each contain $(\omega, \omega, \omega)$ (hence $c_{\mathrm{untw}} \le 3$, $I_{\mathrm{untw}} \le 729$); and $\mathbb{Z}_2\times\mathbb{Z}_6'$ and $\mathbb{Z}_6\times\mathbb{Z}_6$ are unconditionally trivial (since $\gcd(2,3)=1$ combines $(I-\omega)$ and $2I$ on the third $T^2$ plane). For all 9 cyclic groups, $|H_1(T^6,\mathbb{Z})_G| = |\det(I-\theta)|$ is lattice-independent. Across all 17 standard realizations, the global maxima are **$c = 7$** ($\mathbb{Z}_7$) and **$I_{\mathrm{untw}} = 4096$** ($\mathbb{Z}_2\times\mathbb{Z}_2$).

---

## 5. Theorem 3 — Erratum on `arXiv:1606.08437` Eq. (3.37) and Certified Constructions

Throughout §5, $\Gamma_8 = \Gamma_e \cup \Gamma_o$ is the standard even unimodular $E_8$ root lattice, and $\Gamma_{16} = \Gamma_8 \oplus \Gamma_8$ has verified Gram determinant $1$. Every heterotic model below satisfies the **strong $SL(2,\mathbb{Z})$ consistency conditions** (zero extra phase even mod $2$ on every lattice-shift theta block $Z_{(g,h)}(\tau)$):
$$o_i V_i \in \Gamma_{16}, \qquad o_i(V_i^2 - v_i^2) \in 2\mathbb{Z}, \qquad \gcd(o_i, o_j)(V_i \cdot V_j - v_i \cdot v_j) \in 2\mathbb{Z}\quad (i < j),$$
where $v_i = 0$ for Wilson lines $W_i$. Note that for a cyclic orbifold of order $N$ with $k$ independent Wilson lines, at fixed large radii $R_i \gg \sqrt{\alpha'}$ the winding penalty excludes $w_i \not\equiv 0 \pmod{d_i}$ while zero-winding states with $P_0 \cdot W_i \notin \mathbb{Z}$ have small $|p_R| \sim \sqrt{\alpha'}/(d_i R_i) \ll 1$ and remain superextremal, giving $\Gamma_{\mathrm{ext}}(R \gg \sqrt{\alpha'}) = \Gamma_{16} + \mathrm{span}(\text{shifts})$ with index $I_R = [\Gamma_{\mathrm{untw}} : \Gamma_{16}]$ (cf. Reece–Rudelius `arXiv:2603.04494` §4.4 for the $T^4/\mathbb{Z}_3$ fixed-radius analysis, and §4.6 for the all-radius sublattice concept). Conversely, at $R_i \ll \sqrt{\alpha'}$, $\Gamma_{\mathrm{ext}}(R \ll \sqrt{\alpha'}) = \Gamma_1 + \mathrm{span}(W_i) + \mathrm{span}(\text{shifts})$ has index $I_{\mathrm{small}} = [\Gamma_{16}:\Gamma_1] = I_R$. Their intersection is $\Gamma_{\mathrm{univ}} = \Gamma_1 + \mathrm{span}(\text{shifts})$, with index $I_{\mathrm{univ}} = I_R^2$. **By contrast**, upon compactifying on an extra untwisted $S^1$ to $D=5$ $\mathcal{N}=1$ (8 supercharges), the BPS bound $m^2 = \frac{2}{\alpha'} p_{R,5}^2$ forces $p_{R,1..4} = 0$ **identically**, eliminating both $w_i \neq 0$ and $P_0 \cdot W_i \notin \mathbb{Z}$ simultaneously at **every** generic fixed set of radii!

### 5.1 Erratum on `arXiv:1606.08437` Eq. (3.37) and Corrected $T^4/\mathbb{Z}_2 \times S^1$ ($I_{\min} = 256$)

In `arXiv:1606.08437` (journal-revised version, §3.2, with $e_0$ in Eq. (3.36) and $e_1,\dots,e_4$ in Eq. (3.37)), the authors exhibit
$$e_1 = \tfrac{1}{2}(\mathbf{1}_4,\mathbf{0}_4,\mathbf{0}_4,\mathbf{0}_4),\quad e_2 = \tfrac{1}{2}(\mathbf{0}_4,\mathbf{1}_4,\mathbf{0}_4,\mathbf{0}_4),\quad e_3 = \tfrac{1}{2}(\mathbf{0}_4,\mathbf{0}_4,\mathbf{1}_4,\mathbf{0}_4),\quad e_4 = \tfrac{1}{2}(\mathbf{0}_4,\mathbf{0}_4,\mathbf{0}_4,\mathbf{1}_4)$$
and claim these yield sublattice index $2^8 = 256$. However:
- In $E_8 \times E_8$: $e_1 + e_2 = (\frac{1}{2}^8; 0^8) \in \Gamma_8 \oplus \Gamma_8$ and $e_3 + e_4 = (0^8; \frac{1}{2}^8) \in \Gamma_8 \oplus \Gamma_8$ (each has sum $4 \in 2\mathbb{Z}$), so $[\Gamma_{\mathrm{untw}}:\Gamma_{16}] = 4$ and $I_{\mathrm{ext}} = 4^2 = \mathbf{16}$ ($\mathrm{SNF} = [2]^4$).
- In $\mathrm{Spin}(32)/\mathbb{Z}_2$ ($\Gamma_{16}^+$): $e_1 + e_2 + e_3 + e_4 = (\frac{1}{2}^{16}) \in \Gamma_{16}^+$ (sum $8 \in 2\mathbb{Z}$), so $[\Gamma_{\mathrm{untw}}:\Gamma_{16}^+] = 8$ and $I_{\mathrm{ext}} = 8^2 = \mathbf{64}$ ($\mathrm{SNF} = [2]^6$).

**Corrected $T^4/\mathbb{Z}_2 \times S^1$ ($D=5$, $\mathcal{N}=1$, 8 supercharges, exact BPS, $I_{\min}(R) = I_{\mathrm{univ}} = 256$, $c = 2$):**
- $e_0 = \frac{1}{2}(0,0,0,0,0,0,1,-1;\,0^8)$, $v_0 = \frac{1}{2}(1,-1,0,0)$,
- $W_1 = \frac{1}{2}(1,1,1,1,0,0,0,0;\,0^8)$, $W_2 = \frac{1}{2}(1,-1,0,0,1,-1,0,0;\,0^8)$,
- $W_3 = \frac{1}{2}(0^8;\,1,1,1,1,0,0,0,0)$, $W_4 = \frac{1}{2}(0^8;\,1,-1,0,0,1,-1,0,0)$.

All $W_i^2 = 1$, $e_0^2 = v_0^2 = \frac{1}{2}$, and **all** pairwise dot products vanish identically. Unbroken gauge algebra is $SU(2)^4 \oplus SO(8)^3$ (rank $16$, plus the $S^1$ graviphoton $U(1)_L \times U(1)_R$). Because any full-rank sublattice $L \subseteq \Gamma$ contains $I \cdot (0, 1, -1) \in \{0\} \times \mathbb{Z}_{n_5, w_5}^2$, adding large multiples of $I\cdot(0,1,-1)$ pushes any $(P, n_5, w_5)$ with $P \in \Gamma_{\mathrm{untw}}\setminus\Gamma_1$ strictly into the 5D BPS cone $p_{R,5}^2 > p_{L,5}^2 + P^2$, where $p_{R,1..4}^2 > 0$ forbids any superextremal state for generic $R_1,\dots,R_4$. Since $[\Gamma:\Gamma_{\mathrm{untw}}] = 2$ and $[\Gamma_{\mathrm{untw}}:\Gamma_1] = 256$, every admissible $L$ satisfies $[\Gamma:L] = \frac{2}{[L+\Gamma_{\mathrm{untw}}:\Gamma_{\mathrm{untw}}]}[\Gamma_{\mathrm{untw}}:L\cap\Gamma_{\mathrm{untw}}] \ge 256$, achieved exactly by $\Gamma_1 \cup (\Gamma_1 + v_{\mathrm{tw}})$.

### 5.2 Certified $T^4/\mathbb{Z}_3 \times S^1$ ($D=5$, $\mathcal{N}=1$, 8 supercharges, exact BPS, $I_{\min} = 81$, $c = 3$)

- $e_0 = \frac{1}{3}(1,-1,0,0,0,0,0,0;\,0^8)$, $v_0 = \frac{1}{3}(1,-1,0,0)$,
- $W_1 = \frac{1}{3}(0,0,1,1,2,0,0,0;\,0^8)$, $W_2 = \frac{1}{3}(0^8;\,1,1,2,0,0,0,0,0)$.

Strong $SL(2,\mathbb{Z})$ holds with all pairwise dot products $0$. Unbroken algebra: $SU(6) \oplus SU(3) \oplus U(1) \oplus E_6 \oplus SU(3)$ (plus $S^1$ $U(1)_L \times U(1)_R$). By the identical 5D BPS cone argument, $I_{\min}(R) = I_{\mathrm{univ}} = 81$, $c = 3$, $\mathrm{SNF} = [3]^4$, saturating the Theorem 2A coarseness ceiling for all symmetric abelian $T^4/G$ heterotic orbifolds.

### 5.3 Certified $T^6_{A_6}/\mathbb{Z}_7$ ($D=4$, $\mathcal{N}=1$, strong $SL(2,\mathbb{Z})$, record $c = 7$)

- Twist $v_0 = \frac{1}{7}(1,2,-3,0)$ acting via the $A_6$ Coxeter element $R_{A_6}$ ($\det = +1$, order $7$, $7$ prime $\implies$ zero fixed circles in all six twisted sectors $\theta^1,\dots,\theta^6$).
- Shift $e_0 = \frac{1}{7}(1,2,-3,0,0,0,0,0;\,0^8)$ (standard embedding, $e_0^2 = v_0^2 = \frac{2}{7}$).
- Order-7 Wilson line $W_1 = \frac{1}{7}(0^8;\,1,2,3,0,0,0,0,0)$ ($7W_1 \in \Gamma_8$, $W_1^2 = \frac{2}{7}$, $e_0 \cdot W_1 = 0$).

Verified in `verify.py`:
- Strong $SL(2,\mathbb{Z})$ holds identically.
- Unbroken gauge algebra: $E_6^{(1)} \oplus U(1)^2_{(1)} \oplus E_6^{(2)} \oplus U(1)^2_{(2)}$ ($72 + 72$ roots, $4$ unbroken $U(1)$s).
- Exact lattice invariants: $[\Gamma_{\mathrm{untw}}:\Gamma_{16}] = [\Gamma_{16}:\Gamma_1] = [\Gamma:\Gamma_{\mathrm{untw}}] = [\Gamma_{\mathrm{ext}}:\Gamma_1] = 7$, giving **$I_R = 7$, $I_{\mathrm{univ}} = 49$, $\mathrm{SNF}(\Gamma/\Gamma_{\mathrm{univ}}) = [7,7]$, $c = 7$**.
- **Pure $E_6$-singlet $U(1)^2$ sector:** In $E_8^{(2)}$, the orthogonal complement of the 72 $E_6$ roots is spanned by $u_1 = (-1,1,0,0,0,0,0,0)$ and $u_2 = (1,0,1,0,0,0,0,0)$ ($A_2$ lattice), with $u_1 \cdot W_1 = \frac{1}{7}$, $u_2 \cdot W_1 = \frac{4}{7}$, and $7W_1 = 2u_1 + 3u_2 \in A_2$. The pure $E_6$-singlet vector $v_{\mathrm{sing}} = (0,-1,-1,0,0,0,0,0) \in E_8^{(2)}$ has $v_{\mathrm{sing}} \cdot W_1 = -\frac{5}{7}$. Thus on the **restricted neutral sublattice** $Q_{E_8^{(1)}} = Q_{E_6^{(2)}} = 0$ (as well as on the full rank-16 charge lattice), the purely abelian $U(1)^2_{(2)}$ sector achieves $c = 7$, $I_R = 7$, $I_{\mathrm{univ}} = 49$ (consistent with `arXiv:2603.04494`, since $Z(E_6) = \mathbb{Z}_3$ does not govern the abelian $U(1)^2$ factor; note that *projecting* the full spectrum onto $U(1)^2_{(2)}$ hits all $mW_1$ cosets via $\theta^m$-twisted states carrying $E_8^{(1)}$ charge).
- Untwisted $r^2 = 1$ right-movers hit all $7$ residues $r\cdot v_0 \bmod 1 \in \{0, \frac{1}{7}, \dots, \frac{6}{7}\}$, so every $P \in \Gamma_1$ admits an $N_R = 0$, $p_L = p_R = 0$ superextremal state. The $\theta$-twisted sector has $\delta c = \frac{2}{7}$, massless right-mover $r = \frac{1}{7}(1,2,4,0)$, and exactly $27$ states of $P^2 = \frac{10}{7}$ satisfying $P\cdot e_0 - r\cdot v_0 \in \mathbb{Z}$ (reproducing the standard-embedding $\mathbf{27}$ of $E_6^{(1)}$).

### 5.4 Certified $T^6_{A_2^3}/\mathbb{Z}_3$ ($I_R = 27, I_{\mathrm{univ}} = 729, c = 3$) and $T^6_{A_3^2}/\mathbb{Z}_4$ ($I_R = 16, I_{\mathrm{univ}} = 256, c = 4$)

- **$T^6_{A_2^3}/\mathbb{Z}_3$:** $v_0 = \frac{1}{3}(1,1,-2,0)$, $e_0 = \frac{1}{3}(1,1,-2,0^5;\,0^8)$, $W_1 = \frac{1}{3}(0^3,1,1,2,0,0;\,0^8)$, $W_2 = \frac{1}{3}(0^8;\,1,1,2,0^5)$, $W_3 = \frac{1}{3}(0^8;\,0^5,1,1,2)$. Strong $SL(2,\mathbb{Z})$ passes identically; $3$ prime $\implies$ zero fixed circles in twisted sectors. Unbroken algebra: $SU(3)^8$ (Cartan $U(1)^{16}$). $I_R = 27$, $I_{\mathrm{univ}} = 729$, $\mathrm{SNF} = [3]^6$, $c = 3$.
- **$T^6_{A_3^2}/\mathbb{Z}_4$:** $v_0 = \frac{1}{4}(1,1,-2,0)$, $e_0 = \frac{1}{4}(1,1,-2,0^5;\,0^8)$, $W_1 = \frac{1}{4}(0^3,1,1,2,1,-1;\,0^8)$, $W_2 = \frac{1}{4}(0^8;\,1,1,2,1,-1,0^3)$. Strong $SL(2,\mathbb{Z})$ passes identically; unbroken algebra has $4$ $U(1)$s: $SU(2) \oplus SU(5) \oplus U(1)^3 \oplus SU(8) \oplus U(1)$ (`[2, 20]` and `[56]` root components, verified in `verify.py`). In the $\theta^2$-twisted sector, $u = (1,1,0) \in A_3$ equals $(I - R_{A_3}^2)(\frac{1}{2},\frac{1}{2},0)$ and has class $2 \bmod 4$ in $A_3/(I-R_{A_3})A_3 \cong \mathbb{Z}_4$, so the $\theta^2$-twisted cosets $2e_0 + 2W_i$ admit zero-winding states; however, the untwisted exclusion $L \cap \Gamma_{\mathrm{untw}} \subseteq \Gamma_{16}$ (at large $R$) and $L \cap \Gamma_{\mathrm{untw}} \subseteq \Gamma_1$ (for all $R$) still enforce $I_R = 16$, $I_{\mathrm{univ}} = 256$, $\mathrm{SNF} = [4]^4$, and $c = 4$.

### 5.5 Certified $T^6/(\mathbb{Z}_2 \times \mathbb{Z}_2)$ ($D=4$, $\mathcal{N}=1$, strong $SL(2,\mathbb{Z})$, $I_R = 64, I_{\mathrm{univ}} = 4096, c = 2$)

Standard embedding shifts $V_1 = \frac{1}{2}(1,-1,0^6;\,0^8)$ ($v_1 = \frac{1}{2}(1,-1,0,0)$), $V_2 = \frac{1}{2}(0,1,-1,0^5;\,0^8)$ ($v_2 = \frac{1}{2}(0,1,-1,0)$), with $V_1 \cdot V_2 = v_1 \cdot v_2 = -\frac{1}{4}$, and **six** order-$2$ Wilson lines:
- $W_1 = \frac{1}{2}(0,0,0,1,1,1,1,0;\,0^8)$, $W_2 = (0,0,0,0,0,0,0,1;\,0^8)$,
- $W_3 = \frac{1}{2}(0^8;\,1,1,1,1,0,0,0,0)$, $W_4 = \frac{1}{2}(0^8;\,1,-1,0,0,1,-1,0,0)$,
- $W_5 = (0^8;\,0,0,0,0,0,0,1,0)$, $W_6 = \frac{1}{2}(0^8;\,-1,0,1,0,1,0,0,-1)$.

Every $W_i^2 = 1$, **all** $28$ off-diagonal and $8$ diagonal strong $SL(2,\mathbb{Z})$ pairings vanish mod $2$ (in fact $W_i \cdot W_j = 0$ and $V_a \cdot W_i = 0$ identically!). Unbroken gauge group: $SO(8) \times U(1)^4 \times U(1)^8 = SO(8) \times U(1)^{12}$, where **all 240 roots of $E_8^{(2)}$ are broken**, leaving a **pure abelian $U(1)^8$ sector** with $I_{\mathrm{univ}} = 2^8 = 256$ and $I_R = 16$ on the restricted neutral sublattice $Q_{E_8^{(1)}} = 0$ (whereas projecting the full spectrum onto $E_8^{(2)}$ includes shifted-twisted $W_i$ cosets carrying $E_8^{(1)}$ charge). Full lattice invariants: $I_R = 64$, **$I_{\mathrm{univ}} = 4096$**, $\mathrm{SNF} = [2]^{12}$, $c = 2$ (16× HRR's claimed $256$, and 256× HRR's literal Eq. (3.37) $16$). In the $\theta, \omega, \theta\omega$ twisted sectors, $\delta c = \frac{1}{4}$ and $\min P_1^2 = \frac{1}{2}$, giving $\frac{1}{2}P_1^2 - \frac{3}{4} = -\frac{1}{2} < 0$; moreover, even if all twisted-sector cosets with vanishing fixed-torus shift are superextremal, any sublattice $L$ satisfies $L \cap \Gamma_{\mathrm{untw}} \subseteq \Gamma_1$ (for $I_{\mathrm{univ}}$), forcing $[\Gamma:L] \ge 4 \cdot 4096 / 4 = 4096$.

### 5.6 Smooth Flat Orientable Bieberbach KK Manifolds ($D = 5$ and $D = 4$)

Pure 11D supergravity/gravity reduced on $T^4 \times T^p_y \times S^1_z / G_0$ with $G_0 = H \times \mathbb{Z}_q'$, where $H$ acts by **pure translations** on $T^4 \times T^p_y$ ($\sigma_0^{(\phi)}(h) = 1$ for every field $\phi$) and $\mathbb{Z}_q'$ combines an orientable rotation $R \in SL(4,\mathbb{Z})$ of order $q$ with the free shift $z \mapsto z + 1/q$:
- **$D = 5$ ($p=1$, $M_6$, zero IR log running):**
  - $A_2 \oplus A_1^2$ ($q=6$, $R = \mathrm{diag}(R_{A_2}, -1, -1)$, $v = (\frac{1}{3},\frac{2}{3},\frac{1}{2},0)$): $(I-R)v = (1,1,1,0) \in \mathbb{Z}^4$, $\mathrm{SNF}(I-R) = [1,1,2,6]$. Massless 11D graviton modes $g_{\mu\nu}$ ($\{0\}$), $g_{\mu m}$ ($\{2,3,4\}$), and symmetric $g_{mn}$ ($\{0,1,2,4,5\}$) cover **all** $6$ residues mod $6$. Thus $L = 6\mathbb{Z} \times \mathbb{Z}$ gives exact **$c = 6, I_{\min} = 6$**.
  - $A_4$ ($q=5$, $R = R_{A_4}$, $v = (\frac{4}{5},\frac{3}{5},\frac{2}{5},\frac{1}{5})$): exact **$c = 5, I_{\min} = 5$**.
  - $A_3 \oplus A_1$ ($q=4$, $R = \mathrm{diag}(R_{A_3},-1)$, $v = (\frac{1}{4},\frac{2}{4},\frac{3}{4},0)$): exact **$c = 4, I_{\min} = 4$**.
- **$D = 4$ ($p=2$, $M_7$, full torsion $H$):** $A_2 \oplus A_1^2$ gives $H = \mathbb{Z}_2 \times \mathbb{Z}_6$ (**$c = 6, I_{\min} = 12$**); $A_3 \oplus A_1$ gives $H = \mathbb{Z}_2 \times \mathbb{Z}_4$ (**$c = 4, I_{\min} = 8$**).

Because $H$ acts freely via $T^p_y$ translations and $\mathbb{Z}_q'$ acts freely via $S^1_z$ translations, every $M_6$ and $M_7$ is a smooth, compact, flat, orientable manifold with zero singularities. All three preserve zero supersymmetries (tree-level classical gravity / Scherk–Schwarz fermions; Casimir moduli stabilization is unchecked).

---

## 6. Theorem 4 — Minkowski, Covering-Radius, and Finite-Ball Exclusion Bounds

**Theorem 4.** Let $Q(q) = q^T G q$ be the positive-definite extremality quadratic form ($M_{\mathrm{ext}}(q) = \|q\|_G = \sqrt{q^T G q}$) on $\Gamma \cong \mathbb{Z}^N$, and let $\omega_N = \pi^{N/2}/\Gamma(N/2+1)$ be the volume of the unit $N$-ball.

1. **(Minkowski lower bound):** If the punctured ellipsoid $\{q \in \Gamma \setminus \{0\} : \|q\|_G < r_0\}$ contains no superextremal particle, then every full-rank superextremal sublattice $L \subseteq \Gamma$ satisfies
   $$I = [\Gamma : L] \ge c_N r_0^N (\det G)^{-1/2}, \qquad c_N = \frac{\omega_N}{2^N}.$$
   *Proof.* The open convex symmetric body $B_G(0, r_0)$ has volume $\omega_N r_0^N (\det G)^{-1/2}$ and contains no nonzero point of $L$. By Minkowski's convex body theorem, $\mathrm{vol}(B_G(0, r_0)) \le 2^N \det(L) = 2^N I \cdot 1$ (in $\Gamma$-volume units, $\mathrm{covol}(L) = I (\det G)^{1/2}$ in Euclidean $G$-units). $\blacksquare$
   Outward-rounded 80-dps `arb` values of $c_N$: $c_1 \in [0.9999999999, 1.0000000001]$, $c_2 \in [0.7853981633, 0.7853981634]$, $c_4 \in [0.3084251375, 0.3084251376]$, $c_8 \in [0.0158543442, 0.0158543443]$, $c_{16} \in [0.0000035908, 0.0000035909]$. (For example, $N=2, \det G=1, r_0=3$ implies $I_{\min} \ge \lceil 9\pi/4 \rceil = 8$.)
2. **(Covering-radius lower bound):** If a shifted $G$-ball $B_G(x_0, \rho_{\mathrm{hole}})$ contains no superextremal lattice site, then every admissible $L$ has covering radius $\mu(L, G) \ge \rho_{\mathrm{hole}}$.
3. **(Lagrange Finite-Ball Exclusion Lemma):** Let $\Gamma_{\mathrm{ref}} \subseteq \Gamma$ be a full-rank sublattice with basis $\{b_1,\dots,b_N\}$, and let $I_0 \in \mathbb{Z}_{>0}$. If every point of $(\Gamma \setminus \Gamma_{\mathrm{ref}}) \cap \{q : \|q\|_G \le R_{\mathrm{box}}(I_0, \{b_j\})\}$ is strictly subextremal, where
   $$R_{\mathrm{box}}(I_0, \{b_j\}) = \frac{I_0}{2} \sum_{j=1}^N \|b_j\|_G,$$
   then **every** full-rank admissible sublattice $L$ with $[\Gamma:L] \le I_0$ satisfies $L \subseteq \Gamma_{\mathrm{ref}}$ (ruling out hole-dodging sublattices of index $\le I_0$).
   *Proof.* $|\Gamma_{\mathrm{ref}}/(L \cap \Gamma_{\mathrm{ref}})| \le [\Gamma:L] \le I_0$, so for any fixed $L$ of index $I \le I_0$, $I \cdot \Gamma_{\mathrm{ref}} \subseteq L \cap \Gamma_{\mathrm{ref}}$. Shifting any $q \in L \setminus \Gamma_{\mathrm{ref}}$ by $I \cdot \Gamma_{\mathrm{ref}}$ yields $q' \in L \setminus \Gamma_{\mathrm{ref}}$ with coordinates in $[-\frac{I}{2}, \frac{I}{2})^N$ relative to $\{b_j\}$, hence $\|q'\|_G \le \frac{I}{2}\sum_j \|b_j\|_G \le R_{\mathrm{box}}(I_0, \{b_j\})$, contradiction. $\blacksquare$

For the heterotic orbifolds at fixed large radii $R_i \gg \sqrt{\alpha'}$, we apply part (3) to the untwisted intersection $L \cap \Gamma_{\mathrm{untw}} \subseteq \Gamma_{\mathrm{untw}}$ with $\Gamma_{\mathrm{ref}} = \Gamma_{16} = E_8 \oplus E_8$ (not $\Gamma_{16} + \mathrm{span}(\text{shifts})$, because twisted-sector sites such as $e_0 + W_1$ can be massless with zero winding). By the second isomorphism theorem, $\Gamma_{\mathrm{untw}}/(L \cap \Gamma_{\mathrm{untw}}) \hookrightarrow \Gamma/L$, so $[\Gamma:L] \le I_0 \implies [\Gamma_{\mathrm{untw}}:L\cap\Gamma_{\mathrm{untw}}] \le I_0$. Taking the simple-root basis $B_{16}$ of $\Gamma_{16}$ ($\|b_j\| = \sqrt{2}$ for all $16$ roots) gives $R_{\mathrm{box}}(I_0, B_{16}) = 8\sqrt{2}\,I_0$. Every $P \in \Gamma_{\mathrm{untw}}\setminus\Gamma_{16}$ carries nonzero winding, so superextremality ($|p_L|\le\sqrt{2}$, $|p_R|\le |P|\le R_{\mathrm{box}}$) fails whenever $R_i/\sqrt{\alpha'} > 1 + R_{\mathrm{box}}/\sqrt{2} = 1 + 8 I_0$. Setting $I_0 = I_R - 1$ yields $L \cap \Gamma_{\mathrm{untw}} \subseteq \Gamma_{16}$ and hence $[\Gamma:L] \ge [\Gamma_{\mathrm{untw}}:\Gamma_{16}] = I_R$, contradicting $[\Gamma:L] \le I_R - 1$:
- $T^6_{A_6}/\mathbb{Z}_7$ ($I_0 = 6$): $R_{\mathrm{box}} \in [67.8822, 67.8823]$ (excludes all index $\le 6$ sublattices for $R/\sqrt{\alpha'} > 49$).
- $T^6_{A_2^3}/\mathbb{Z}_3$ ($I_0 = 26$): $R_{\mathrm{box}} \in [294.1564, 294.1565]$ ($R/\sqrt{\alpha'} > 209$).
- $T^6/(\mathbb{Z}_2\times\mathbb{Z}_2)$ ($I_0 = 63$): $R_{\mathrm{box}} \in [712.7636, 712.7637]$ ($R/\sqrt{\alpha'} > 505$).

---

## 7. Honest Audit of `solve.cpp` and `data/results_0..3.json.gz`

The bundled HPC sweep (`solve.cpp`, SHA-256 `0233bb711b0645166c8b1cb216065c4071c68f1f761a9527988f566ae936eb43`, `4` deterministic `gzip -9 -n` shards totaling `504,718` raw B / `149,760` gz B, `16,384` rows across `m = 6, 12, 18, 24`) implements an **exact** Hermite-normal-form minimal-index search on a **synthetic** antipodal-symmetric i.i.d. Bernoulli($p$) mask on $(\mathbb{Z}/m\mathbb{Z})^2$ with $p \sim \mathrm{Uniform}(0,1)$. Recompiling `solve.cpp` with the `test` flag reproduces rows `0..7` of all four shards verbatim.

### Theorem 5 (Exact Closed-Form Saturation Law for `solve.cpp`)

For any $m$ whose distinct prime factors are $p_1, \dots, p_r$, the mask saturates at $L = m\mathbb{Z}^2$ ($I_{\min} = m^2$) if and only if no subgroup of $(\mathbb{Z}/m\mathbb{Z})^2$ of prime order $p_j$ is entirely active. There are $p_j + 1$ distinct subgroups of order $p_j$, which are pairwise disjoint (save $0$) and contain $(p_j-1)/\gcd(2, p_j-1)$ independent antipodal-pair coin flips each. Therefore,
$$\Pr(I_{\min} = m^2) = \int_0^1 \prod_{j=1}^r \Bigl(1 - p^{(p_j-1)/\gcd(2, p_j-1)}\Bigr)^{p_j + 1}\, dp.$$
For **all** $m = 2^a 3^b$ ($a, b \ge 1$, covering all four shards $m = 6, 12, 18, 24$), this collapses identically to $\int_0^1 (1-p)^3 (1-p)^4\, dp = \mathbf{1/8}$ (expected $512 / 4096$, $\sigma = \sqrt{448} \approx 21.17$).

| Shard | $m$ | Rows | $n(I_{\min}=m^2)$ | $z$-score vs $512$ | Non-cyclic ($c < I$) | $I_{\min}=1$ | $\max(I/c)$ |
| --- | --- | --- | --- | --- | --- | --- | --- |
| `results_0.json.gz` | $6$ | $4096$ | $485$ | $-1.28$ | $1824$ | $224$ | $6$ |
| `results_1.json.gz` | $12$ | $4096$ | $522$ | $+0.47$ | $2564$ | $49$ | $12$ |
| `results_2.json.gz` | $18$ | $4096$ | $482$ | $-1.42$ | $2893$ | $23$ | $18$ |
| `results_3.json.gz` | $24$ | $4096$ | $547$ | $+1.65$ | $3134$ | $8$ | $24$ |

All $16,384$ rows pass exact HNF validity ($a \mid m$, $d \mid m$, $0 \le b < a$, $b(m/d) \equiv 0 \pmod a$, $I = ad$, `ct >= 1`) and the coarseness sandwich $c \le I \le c^2$.

**Documented limitations of `solve.cpp`:** (1) Purely synthetic random mask with no black-hole extremality region, modular invariance, Dirac quantization, anomaly cancellation, or quantum-gravity realization; (2) restricted to $N = 2$ and capped at $I_{\min} \le m^2$; (3) omits coarseness $c(L)$ and invariant factors; (4) draws $p \sim \mathrm{Uniform}(0,1)$, causing $12.5\%$ saturation at $m^2$ independently of $m$.

---

## 8. Open Obstacles and Honest Caveats

1. **`PC-003002` remains open:** No universal upper bound on $I_{\min}$ (even at fixed $D$ and $N=1$) is proved for arbitrary $D \ge 4$ quantum-gravity vacua, and no infinite family with unbounded $I_{\min}$ in confirmed UV-complete quantum gravity is constructed here.
2. **$D = 4$ logarithmic running and moduli stabilization:** In $D = 4$, $\mathcal{N}=1$ heterotic orbifolds ($T^6/\mathbb{Z}_7$, $T^6/\mathbb{Z}_3$, $T^6/\mathbb{Z}_4$, $T^6/(\mathbb{Z}_2\times\mathbb{Z}_2)$), gauge couplings run logarithmically in the IR in the presence of massless charged matter, and the analysis is at string tree level ($g_s \to 0$). Our $D = 5$, $\mathcal{N}=1$ (8-supercharge) orbifolds (`T^4/Z_2 × S^1` corrected, `T^4/Z_3 × S^1`) avoid both caveats via exact BPS protection and absence of logarithmic running.
3. **Non-SUSY Bieberbach manifolds:** The smooth flat $M_6$ ($D=5$, $c=6,5,4$) and $M_7$ ($D=4$, $c=6,4$) compactifications are exact in classical gravity (with Scherk–Schwarz spin structures when fermions are included), but loop-level Casimir potentials on the radii are unchecked.
4. **Full twisted-sector check:** While we certify strong $SL(2,\mathbb{Z})$ modular invariance across all generators, exact coinvariants, exact $H_1$ maxima, exact untwisted $r^2=1$ residue coverage, and the leading twisted-sector vacua (including all $27$ states of the $\mathbf{27}$ in $T^6_{A_6}/\mathbb{Z}_7$), verifying every arbitrarily high-norm site in non-prime twisted sectors at finite $g_s > 0$ goes beyond tree level.
5. **Non-abelian / non-standard embeddings:** Theorem 2B covers standard crystallographic realizations of all 17 abelian $SU(3)$ point groups; non-abelian orbifolds, asymmetric orbifolds, and non-perturbative/F-theory vacua (cf. the unconfirmed $q=21$ puzzle in `arXiv:2502.14951`) lie outside its scope.

---

## 9. Verified References

1. B. Heidenreich, M. Reece, and T. Rudelius, *Evidence for a sublattice weak gravity conjecture*, *JHEP* **08** (2017) 025, `doi:10.1007/JHEP08(2017)025`, [`arXiv:1606.08437`](https://arxiv.org/abs/1606.08437) (arXiv v1–v3 title: *Evidence for a Lattice Weak Gravity Conjecture*).
2. M. Montero, G. Shiu, and P. Soler, *The Weak Gravity Conjecture in three dimensions*, *JHEP* **10** (2016) 159, `doi:10.1007/JHEP10(2016)159`, [`arXiv:1606.08438`](https://arxiv.org/abs/1606.08438).
3. N. Raghuram and W. Taylor, *Large $U(1)$ charges in F-theory*, *JHEP* **10** (2018) 182, `doi:10.1007/JHEP10(2018)182`, [`arXiv:1809.01666`](https://arxiv.org/abs/1809.01666).
4. M. van Beest, J. Calderón-Infante, D. Mirfendereski, and I. Valenzuela, *Lectures on the Swampland Program in String Compactifications*, *Phys. Rept.* (2022), `doi:10.1016/j.physrep.2022.09.002`, [`arXiv:2102.01111`](https://arxiv.org/abs/2102.01111).
5. D. Harlow, B. Heidenreich, M. Reece, and T. Rudelius, *The Weak Gravity Conjecture: A Review*, *Rev. Mod. Phys.* **95** (2023) 035003, `doi:10.1103/RevModPhys.95.035003`, [`arXiv:2201.08380`](https://arxiv.org/abs/2201.08380).
6. B. Heidenreich and M. Lotito, *Proving the Weak Gravity Conjecture in Perturbative String Theory, Part I: The Bosonic String*, *JHEP* **05** (2025) 102, `doi:10.1007/JHEP05(2025)102`, [`arXiv:2401.14449`](https://arxiv.org/abs/2401.14449).
7. M. Etheredge, B. Heidenreich, N. Pittman, S. Rauch, M. Reece, and T. Rudelius, *Confined monopoles and failure of the Lattice Weak Gravity Conjecture*, *JHEP* **10** (2025) 186, `doi:10.1007/JHEP10(2025)186`, [`arXiv:2502.14951`](https://arxiv.org/abs/2502.14951).
8. Z. K. Baykara, H. Parra De Freitas, and H.-C. Tarazi, *String islands, discrete theta angles and the 6D $\mathcal{N}=(1,1)$ string landscape* (2025), [`arXiv:2502.19468`](https://arxiv.org/abs/2502.19468).
9. Z. K. Baykara, M. Dierigl, H.-C. Kim, C. Vafa, and K. Xu, *Bounds on Discrete Gauge Symmetries in Supergravity* (2025), [`arXiv:2511.09613`](https://arxiv.org/abs/2511.09613).
10. M. Reece and T. Rudelius, *Nonabelian Lattice Weak Gravity Conjecture and Monopole Confinement* (2026), [`arXiv:2603.04494`](https://arxiv.org/abs/2603.04494).
11. L. J. Dixon, J. A. Harvey, C. Vafa, and E. Witten, *Strings on orbifolds*, *Nucl. Phys. B* **261** (1985) 678–686, `doi:10.1016/0550-3213(85)90593-0`.
12. M. Fischer, M. Ratz, J. Torrado, and P. K. S. Vaudrevange, *Classification of symmetric toroidal orbifolds*, *JHEP* **01** (2013) 084, `doi:10.1007/JHEP01(2013)084`, [`arXiv:1209.3906`](https://arxiv.org/abs/1209.3906).
