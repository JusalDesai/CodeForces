<h2><a href="https://codeforces.com/contest/1916/problem/A" target="_blank" rel="noopener noreferrer">1916A — 2023</a></h2>

| | |
|---|---|
| **Difficulty** | 800 |
| **Language** | GNU C11 |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 1916A](https://codeforces.com/contest/1916/problem/A) |

## Topics
`constructive algorithms` `implementation` `math` `number theory`

---

## Problem Statement

<div class="header"><div class="title">A. 2023</div><div class="time-limit"><div class="property-title">time limit per test</div>1 second</div><div class="memory-limit"><div class="property-title">memory limit per test</div>256 megabytes</div><div class="input-file input-standard"><div class="property-title">input</div>standard input</div><div class="output-file output-standard"><div class="property-title">output</div>standard output</div></div><div><p>In a sequence $$$a$$$, whose product was equal to $$$2023$$$, $$$k$$$ numbers were removed, leaving a sequence $$$b$$$ of length $$$n$$$. Given the resulting sequence $$$b$$$, find any suitable sequence $$$a$$$ and output which $$$k$$$ elements were removed from it, or state that such a sequence could not have existed.</p><p>Notice that you are not guaranteed that such array exists.</p></div><div class="input-specification"><div class="section-title">Input</div><p>Each test consists of several test cases. The first line contains a single integer $$$t$$$ ($$$1 \le t \le 100$$$) — the number of test cases. This is followed by a description of the test cases.</p><p>The first line of each test case contains two integers $$$n$$$ ($$$1 \le n, k \le 5$$$) — the size of sequence $$$b$$$ and the number of numbers removed from sequence $$$a$$$.</p><p>The second line contains $$$n$$$ integers $$$b_1,b_2, \ldots,b_n$$$ ($$$1 \leq b_i \leq 2023$$$) — the remaining sequence. The values of $$$b_i$$$ might not be divisors of $$$2023$$$.</p></div><div class="output-specification"><div class="section-title">Output</div><p>For each test case, output "<span class="tex-font-style-tt">YES</span>" if the sequence $$$a$$$ exists, and in the following line output $$$k$$$ non-negative integers that were removed from the sequence $$$a$$$. If the sequence $$$a$$$ does not exist, output "<span class="tex-font-style-tt">NO</span>" in a single line.</p><p>You can output the answer in any case (uppercase or lowercase). For example, the strings "<span class="tex-font-style-tt">yEs</span>", "<span class="tex-font-style-tt">yes</span>", "<span class="tex-font-style-tt">Yes</span>", and "<span class="tex-font-style-tt">YES</span>" will be recognized as positive answers.</p></div><div class="sample-tests"><div class="section-title">Example</div><div class="sample-test"><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id0017128691518335848" id="id006092719076425236" class="input-output-copier">Copy</div></div><pre data-content="7
2 2
5 2
3 1
7 17 7
4 2
1 289 1 1
3 1
7 17 17
1 1
289
1 1
2023
1 3
1
" id="id0017128691518335848"><div class="test-example-line test-example-line-even test-example-line-0">7</div><div class="test-example-line test-example-line-odd test-example-line-1">2 2</div><div class="test-example-line test-example-line-odd test-example-line-1">5 2</div><div class="test-example-line test-example-line-even test-example-line-2">3 1</div><div class="test-example-line test-example-line-even test-example-line-2">7 17 7</div><div class="test-example-line test-example-line-odd test-example-line-3">4 2</div><div class="test-example-line test-example-line-odd test-example-line-3">1 289 1 1</div><div class="test-example-line test-example-line-even test-example-line-4">3 1</div><div class="test-example-line test-example-line-even test-example-line-4">7 17 17</div><div class="test-example-line test-example-line-odd test-example-line-5">1 1</div><div class="test-example-line test-example-line-odd test-example-line-5">289</div><div class="test-example-line test-example-line-even test-example-line-6">1 1</div><div class="test-example-line test-example-line-even test-example-line-6">2023</div><div class="test-example-line test-example-line-odd test-example-line-7">1 3</div><div class="test-example-line test-example-line-odd test-example-line-7">1</div></pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id006507994869096986" id="id0009170826638377738" class="input-output-copier">Copy</div></div><pre id="id006507994869096986">NO
NO
YES
7 1
YES
1
YES
7
YES
1
YES
7 17 17
</pre></div></div></div><div class="note"><div class="section-title">Note</div><p>In third test case product is equal to $$$289 \cdot 7 = 2023$$$.</p><p>In fourth test case product is already equal to $$$2023$$$.</p><p>In seventh test case product is equal to $$$7 \cdot 17 \cdot 17 = 2023$$$.</p></div>