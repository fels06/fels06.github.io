---
layout: post
title: "2026 Fall AI-Programming Final Exam"
date: 2026-12-06 00:00:00 +0900
categories: [AI Programming]
permalink: /2026-fall-ai-programming-final-exam/
description: "2026 Fall AI-Programming Final Exam"
---

{% raw %}
<style>
:root { --exam-heading-color: #2563eb }
html[data-theme="dark"] { --exam-heading-color: #60a5fa }
.post-header .post-title,
.post-content h2 { color: var(--exam-heading-color) }
.post-content > p { line-height: 1.7 }
.post-content > p:has(+ p) { margin-bottom: 18px }
.post-content .exam-inline-heading { font-size: 1.2em }
.post-content .exam-formula { overflow-x: auto; padding: .5em 0; margin: .5em 0 }
</style>
<link rel="stylesheet" href="/assets/2026-fall-ai-programming-final-exam/figure-view.css">
<script defer src="/assets/2026-fall-ai-programming-final-exam/figure-view.js"></script>

## LeNet-5

<p><strong>Local receptive fields</strong> 가까운 spatial pattern 파악</p>

<p><strong>Shared learnable filters</strong> 하나의 커널을 이미지 전체에 sliding하므로 공유</p>

## AlexNet

<p>5 ConV + 3 FC 당시 기준 DeepCNN</p>

<p>ReLU activation -&gt; No Gradient Vanishing</p>

<p>Live-training data augmentation(Random Crop, Flip, RGB Jitter)</p>

<p>CUDA code for GPU 가속</p>

## ZFNet

<p><strong>DeConvNet</strong> CNN feature를 시각화해서 확인 -&gt; 특정 뉴런이 활성화될 때 입력 이미지의 어떤 부분이 영향을 주었는지 역추적 -&gt; 모델 구조 문제점 파악 후 개선 가능</p>

<p><strong>First-layer</strong> (11x11-&gt;) 7x7 filter (4-&gt;) 2 stride</p>

## VGGNet

<p><strong>Small Filters, Deeper Networks</strong> Lower Params But 동일한 Receptive Field</p>

<p>5x5 Filter -&gt; 25 Params VS 3x3 Filters 2 -&gt; 9x2 Params</p>

<p>Each Conv have ReLU -&gt; Nonlinearity ↑</p>

## GoogLeNet

<p><strong>Inception Module</strong> OneLayer-MultiFilter (Parallel) 여러 스케일의 정보를 한 번에 추출</p>

<p><strong>1x1 Conv</strong> Channel Mixing + Dimensionality Reduction 연산량↓메모리 절약, 성능 유지</p>

## ResNet

<p><strong>Residual</strong> Layer를 통과한 H(x) 대신 차이인 F(x) 학습</p>

<p><strong>Identity(Skip) Connection</strong> 추가된 층이 필요없다면 F(x) = 0 학습</p>

<div class="exam-formula"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><mfrac><mrow><mi mathvariant="normal">∂</mi><mi>H</mi><mo stretchy="false">(</mo><mi mathvariant="bold">x</mi><mo stretchy="false">)</mo></mrow><mrow><mi mathvariant="normal">∂</mi><mi mathvariant="bold">x</mi></mrow></mfrac><mo>=</mo><mfrac><mrow><mi mathvariant="normal">∂</mi><mi>F</mi><mo stretchy="false">(</mo><mi mathvariant="bold">x</mi><mo stretchy="false">)</mo></mrow><mrow><mi mathvariant="normal">∂</mi><mi mathvariant="bold">x</mi></mrow></mfrac><mo>+</mo><mi mathvariant="bold">I</mi></mrow><annotation encoding="application/x-tex">\frac{\partial H(\mathbf{x})}{\partial\mathbf{x}}=\frac{\partial F(\mathbf{x})}{\partial\mathbf{x}}+\mathbf{I}</annotation></semantics></math></span></div>

<p>H(x) = F(x) + x 이므로 역전파시 Vanishing Gradient 없음</p>

<p>shape(F(x)) = shape(x), 만약 차원이 다르면 1x1 Conv Projection Shortcut 사용</p>

## EfficientNet

<p>Deeper, Wider, Higher-Resolution</p>

<p><math xmlns="http://www.w3.org/1998/Math/MathML" display="inline"><mi>d</mi><mo>=</mo><msup><mrow><mi>&#x1D6FC;</mi></mrow><mrow><mi>&#x1D719;</mi></mrow></msup></math> <math xmlns="http://www.w3.org/1998/Math/MathML" display="inline"><mi>w</mi><mo>=</mo><msup><mrow><mi>&#x1D6FD;</mi></mrow><mrow><mi>&#x1D719;</mi></mrow></msup></math> <math xmlns="http://www.w3.org/1998/Math/MathML" display="inline"><mi>r</mi><mo>=</mo><msup><mrow><mi>&#x1D6FE;</mi></mrow><mrow><mi>&#x1D719;</mi></mrow></msup></math> 를 통해 균형있게 조정</p>

## 3D Convolution

<figure class="exam-figure"><button type="button" aria-label="2쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-02.png?v=23a98152f2b6" alt="2쪽 그림" loading="lazy" width="1042" height="499" style="width:386px;max-width:100%;height:auto"></button></figure>

<p>무슨 행동인지 예측하는 task -&gt; 왜 일어나는지, 다음에는 뭐가 일어날지 이해하는 task</p>

## NLP

<p><strong>Past Hand-crafted Rules</strong> 언어학자/엔지니어가 규칙 설계</p>

<p><strong>Pattern Matching</strong> if-then-else</p>

<p><strong>Current</strong> Models learn from Data (RNN -&gt; LSTM -&gt; Transformers)</p>

## Text Vectorization

<figure class="exam-figure"><button type="button" aria-label="2쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-03.png?v=c1fd24903c72" alt="2쪽 그림" loading="lazy" width="370" height="556" style="width:210px;max-width:100%;height:auto"></button></figure>

<p>소문자 변환, 특수문자 제거, 공백 정리</p>

<p>[PAD] Padding [UNK] Vocabulary에 없는 단어</p>

<p>[EOS] EndOfSequence [BOS] BeginOfSequence</p>

<p>의미론적으로 비슷한 것은 가까운 위치에 배치</p>

## Sequence Model

<p>Token Embedding은 순서/문맥 표현X -&gt; RNN같은 거 붙여서 문맥 추론</p>

<p>Text외에도 Audio, Video, TimeSeries, Action</p>

<figure class="exam-figure"><button type="button" aria-label="3쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-04.png?v=12d381e1aede" alt="3쪽 그림" loading="lazy" width="988" height="355" style="width:436px;max-width:100%;height:auto"></button></figure>

<figure class="exam-figure"><button type="button" aria-label="3쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-05.png?v=e834752b1171" alt="3쪽 그림" loading="lazy" width="1002" height="307" style="width:429px;max-width:100%;height:auto"></button></figure>

<p><strong class="exam-inline-heading">Many-to-One</strong> f() = tanh</p>

<figure class="exam-figure"><button type="button" aria-label="3쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-06.png?v=a14a733a4c15" alt="3쪽 그림" loading="lazy" width="884" height="325" style="width:436px;max-width:100%;height:auto"></button></figure>

<p><strong>Long-Term Dependency Problem</strong> h3 에서는 h0에 weight가 계속 곱해져 적은 영향</p>

<p>값이 1보다 크면 발산, 작으면 0에 수렴(가장 과거의 입력 정보 유지 힘듦)</p>

<p><strong class="exam-inline-heading">Many-to-Many</strong> One-hot label과 Cross-Entropy Loss</p>

<figure class="exam-figure"><button type="button" aria-label="3쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-07.png?v=fd16dc5b2dd6" alt="3쪽 그림" loading="lazy" width="1009" height="399" style="width:448px;max-width:100%;height:auto"></button></figure>

<p><strong class="exam-inline-heading">One-to-Many</strong> Generation Model/Encoder-Decoder</p>

<figure class="exam-figure"><button type="button" aria-label="4쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-08.png?v=10d7ce89bc3b" alt="4쪽 그림" loading="lazy" width="742" height="319" style="width:370px;max-width:100%;height:auto"></button></figure>

<p>Outputs are generated autoregressively</p>

<p><strong>Teacher Forcing</strong> 학습 시에 이전 데이터를 모델이 예측한 단어가 아닌 정답으로</p>

<p>Decoder는 매 시점마다 예측 후 Loss 계산/학습</p>

<p>[EOS] or maximum lenght까지 계속 예측</p>

<p><strong>Beam Search</strong> 초기값을 잘못 예측하면 이후에도 영향이 있음</p>

<p>-&gt; (상위 K개의 후보)모든 단어에 대한 확률을 곱해 전체 문장 확률이 높은 것을 선택</p>

## RNN Gradient Flow

### ❖ Recurrent State Update

<div class="exam-formula"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><msub><mi mathvariant="bold">h</mi><mi>t</mi></msub><mo>=</mo><mi>tanh</mi><mo>⁡</mo><mo stretchy="false">(</mo><msub><mi mathvariant="bold">W</mi><mrow><mi>h</mi><mi>h</mi></mrow></msub><msub><mi mathvariant="bold">h</mi><mrow><mi>t</mi><mo>−</mo><mn>1</mn></mrow></msub><mo>+</mo><msub><mi mathvariant="bold">W</mi><mrow><mi>x</mi><mi>h</mi></mrow></msub><msub><mi mathvariant="bold">x</mi><mi>t</mi></msub><mo stretchy="false">)</mo></mrow><annotation encoding="application/x-tex">\mathbf{h}_t=\tanh(\mathbf{W}_{hh}\mathbf{h}_{t-1}+\mathbf{W}_{xh}\mathbf{x}_t)</annotation></semantics></math></span></div>

### ❖ Local Jacobian

<div class="exam-formula"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><mfrac><mrow><mi mathvariant="normal">∂</mi><msub><mi mathvariant="bold">h</mi><mi>t</mi></msub></mrow><mrow><mi mathvariant="normal">∂</mi><msub><mi mathvariant="bold">h</mi><mrow><mi>t</mi><mo>−</mo><mn>1</mn></mrow></msub></mrow></mfrac><mo>=</mo><mi mathvariant="normal">diag</mi><mo>⁡</mo><mtext> ⁣</mtext><mrow><mo fence="true">(</mo><msup><mrow><mi>tanh</mi><mo>⁡</mo></mrow><mo mathvariant="normal" lspace="0em" rspace="0em">′</mo></msup><mo stretchy="false">(</mo><msub><mi mathvariant="bold">W</mi><mrow><mi>h</mi><mi>h</mi></mrow></msub><msub><mi mathvariant="bold">h</mi><mrow><mi>t</mi><mo>−</mo><mn>1</mn></mrow></msub><mo>+</mo><msub><mi mathvariant="bold">W</mi><mrow><mi>x</mi><mi>h</mi></mrow></msub><msub><mi mathvariant="bold">x</mi><mi>t</mi></msub><mo stretchy="false">)</mo><mo fence="true">)</mo></mrow><msub><mi mathvariant="bold">W</mi><mrow><mi>h</mi><mi>h</mi></mrow></msub></mrow><annotation encoding="application/x-tex">\frac{\partial\mathbf{h}_t}{\partial\mathbf{h}_{t-1}}=\operatorname{diag}\!\left(\tanh^{\prime}(\mathbf{W}_{hh}\mathbf{h}_{t-1}+\mathbf{W}_{xh}\mathbf{x}_t)\right)\mathbf{W}_{hh}</annotation></semantics></math></span></div>

<div class="exam-formula"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><mfrac><mrow><mi mathvariant="normal">∂</mi><msub><mi mathvariant="bold">h</mi><mi>t</mi></msub></mrow><mrow><mi mathvariant="normal">∂</mi><msub><mi mathvariant="bold">h</mi><mrow><mi>t</mi><mo>−</mo><mn>1</mn></mrow></msub></mrow></mfrac><mo>=</mo><mi mathvariant="normal">diag</mi><mo>⁡</mo><mo stretchy="false">(</mo><mn>1</mn><mo>−</mo><msubsup><mi mathvariant="bold">h</mi><mi>t</mi><mn>2</mn></msubsup><mo stretchy="false">)</mo><msub><mi mathvariant="bold">W</mi><mrow><mi>h</mi><mi>h</mi></mrow></msub><mspace width="2em"/><msubsup><mi mathvariant="bold">h</mi><mi>t</mi><mn>2</mn></msubsup><mo>=</mo><msub><mi mathvariant="bold">h</mi><mi>t</mi></msub><mo>⊙</mo><msub><mi mathvariant="bold">h</mi><mi>t</mi></msub></mrow><annotation encoding="application/x-tex">\frac{\partial\mathbf{h}_t}{\partial\mathbf{h}_{t-1}}=\operatorname{diag}(1-\mathbf{h}_t^2)\mathbf{W}_{hh}\qquad \mathbf{h}_t^2=\mathbf{h}_t\odot\mathbf{h}_t</annotation></semantics></math></span></div>

### ❖ Transpose of Local Jacobian

<div class="exam-formula"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><msup><mrow><mo fence="true">(</mo><mfrac><mrow><mi mathvariant="normal">∂</mi><msub><mi mathvariant="bold">h</mi><mi>t</mi></msub></mrow><mrow><mi mathvariant="normal">∂</mi><msub><mi mathvariant="bold">h</mi><mrow><mi>t</mi><mo>−</mo><mn>1</mn></mrow></msub></mrow></mfrac><mo fence="true">)</mo></mrow><mi mathvariant="normal">⊤</mi></msup><mo>=</mo><msubsup><mi mathvariant="bold">W</mi><mrow><mi>h</mi><mi>h</mi></mrow><mi mathvariant="normal">⊤</mi></msubsup><mi mathvariant="normal">diag</mi><mo>⁡</mo><mo stretchy="false">(</mo><mn>1</mn><mo>−</mo><msubsup><mi mathvariant="bold">h</mi><mi>t</mi><mn>2</mn></msubsup><mo stretchy="false">)</mo></mrow><annotation encoding="application/x-tex">\left(\frac{\partial\mathbf{h}_t}{\partial\mathbf{h}_{t-1}}\right)^\top=\mathbf{W}_{hh}^{\top}\operatorname{diag}(1-\mathbf{h}_t^2)</annotation></semantics></math></span></div>

<p>대각행렬은 transpose 동일</p>

<p>● Backprop repeatedly multiplies the same weight <math><msubsup><mi mathvariant="bold">W</mi><mi>hh</mi><mo>⊤</mo></msubsup></math> at every step.</p>

<div class="exam-formula"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><mfrac><mrow><mi mathvariant="normal">∂</mi><msub><mi mathvariant="script">L</mi><mi>t</mi></msub></mrow><mrow><mi mathvariant="normal">∂</mi><msub><mi mathvariant="bold">h</mi><mrow><mi>t</mi><mo>−</mo><mn>1</mn></mrow></msub></mrow></mfrac><mo>=</mo><msubsup><mi mathvariant="bold">W</mi><mrow><mi>h</mi><mi>h</mi></mrow><mi mathvariant="normal">⊤</mi></msubsup><mi mathvariant="normal">diag</mi><mo>⁡</mo><mo stretchy="false">(</mo><mn>1</mn><mo>−</mo><msubsup><mi mathvariant="bold">h</mi><mi>t</mi><mn>2</mn></msubsup><mo stretchy="false">)</mo><mfrac><mrow><mi mathvariant="normal">∂</mi><msub><mi mathvariant="script">L</mi><mi>t</mi></msub></mrow><mrow><mi mathvariant="normal">∂</mi><msub><mi mathvariant="bold">h</mi><mi>t</mi></msub></mrow></mfrac></mrow><annotation encoding="application/x-tex">\frac{\partial\mathcal{L}_t}{\partial\mathbf{h}_{t-1}}=\mathbf{W}_{hh}^{\top}\operatorname{diag}(1-\mathbf{h}_t^2)\frac{\partial\mathcal{L}_t}{\partial\mathbf{h}_t}</annotation></semantics></math></span></div>

<p>● Gradient contribution through an early time step:</p>

<div class="exam-formula"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><mfrac><mrow><mi mathvariant="normal">∂</mi><msub><mi mathvariant="script">L</mi><mi>t</mi></msub></mrow><mrow><mi mathvariant="normal">∂</mi><msub><mi mathvariant="bold">W</mi><mrow><mi>h</mi><mi>h</mi></mrow></msub></mrow></mfrac><mo>=</mo><mfrac><mrow><mi mathvariant="normal">∂</mi><msub><mi mathvariant="script">L</mi><mi>t</mi></msub></mrow><mrow><mi mathvariant="normal">∂</mi><msub><mi mathvariant="bold">h</mi><mi>t</mi></msub></mrow></mfrac><mfrac><mrow><mi mathvariant="normal">∂</mi><msub><mi mathvariant="bold">h</mi><mi>t</mi></msub></mrow><mrow><mi mathvariant="normal">∂</mi><msub><mi mathvariant="bold">h</mi><mrow><mi>t</mi><mo>−</mo><mn>1</mn></mrow></msub></mrow></mfrac><mo>⋯</mo><mfrac><mrow><mi mathvariant="normal">∂</mi><msub><mi mathvariant="bold">h</mi><mn>2</mn></msub></mrow><mrow><mi mathvariant="normal">∂</mi><msub><mi mathvariant="bold">h</mi><mn>1</mn></msub></mrow></mfrac><mfrac><mrow><mi mathvariant="normal">∂</mi><msub><mi mathvariant="bold">h</mi><mn>1</mn></msub></mrow><mrow><mi mathvariant="normal">∂</mi><msub><mi mathvariant="bold">W</mi><mrow><mi>h</mi><mi>h</mi></mrow></msub></mrow></mfrac></mrow><annotation encoding="application/x-tex">\frac{\partial\mathcal{L}_t}{\partial\mathbf{W}_{hh}}=\frac{\partial\mathcal{L}_t}{\partial\mathbf{h}_t}\frac{\partial\mathbf{h}_t}{\partial\mathbf{h}_{t-1}}\cdots\frac{\partial\mathbf{h}_2}{\partial\mathbf{h}_1}\frac{\partial\mathbf{h}_1}{\partial\mathbf{W}_{hh}}</annotation></semantics></math></span></div>

<div class="exam-formula"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><mfrac><mrow><mi mathvariant="normal">∂</mi><msub><mi mathvariant="script">L</mi><mi>t</mi></msub></mrow><mrow><mi mathvariant="normal">∂</mi><msub><mi mathvariant="bold">W</mi><mrow><mi>h</mi><mi>h</mi></mrow></msub></mrow></mfrac><mo>=</mo><mrow><mo fence="true">[</mo><mi mathvariant="normal">diag</mi><mo>⁡</mo><mo stretchy="false">(</mo><mn>1</mn><mo>−</mo><msubsup><mi mathvariant="bold">h</mi><mn>1</mn><mn>2</mn></msubsup><mo stretchy="false">)</mo><mrow><mo fence="true">(</mo><msubsup><mi mathvariant="bold">W</mi><mrow><mi>h</mi><mi>h</mi></mrow><mi mathvariant="normal">⊤</mi></msubsup><mi mathvariant="normal">diag</mi><mo>⁡</mo><mo stretchy="false">(</mo><mn>1</mn><mo>−</mo><msubsup><mi mathvariant="bold">h</mi><mn>2</mn><mn>2</mn></msubsup><mo stretchy="false">)</mo><mo fence="true">)</mo></mrow><mo>⋯</mo><mrow><mo fence="true">(</mo><msubsup><mi mathvariant="bold">W</mi><mrow><mi>h</mi><mi>h</mi></mrow><mi mathvariant="normal">⊤</mi></msubsup><mi mathvariant="normal">diag</mi><mo>⁡</mo><mo stretchy="false">(</mo><mn>1</mn><mo>−</mo><msubsup><mi mathvariant="bold">h</mi><mi>t</mi><mn>2</mn></msubsup><mo stretchy="false">)</mo><mo fence="true">)</mo></mrow><mfrac><mrow><mi mathvariant="normal">∂</mi><msub><mi mathvariant="script">L</mi><mi>t</mi></msub></mrow><mrow><mi mathvariant="normal">∂</mi><msub><mi mathvariant="bold">h</mi><mi>t</mi></msub></mrow></mfrac><mo fence="true">]</mo></mrow><msubsup><mi mathvariant="bold">h</mi><mn>0</mn><mi mathvariant="normal">⊤</mi></msubsup></mrow><annotation encoding="application/x-tex">\frac{\partial\mathcal{L}_t}{\partial\mathbf{W}_{hh}}=\left[\operatorname{diag}(1-\mathbf{h}_1^2)\left(\mathbf{W}_{hh}^{\top}\operatorname{diag}(1-\mathbf{h}_2^2)\right)\cdots\left(\mathbf{W}_{hh}^{\top}\operatorname{diag}(1-\mathbf{h}_t^2)\right)\frac{\partial\mathcal{L}_t}{\partial\mathbf{h}_t}\right]\mathbf{h}_0^\top</annotation></semantics></math></span></div>

### ❖ Gradient Contributions Across Time

<div class="exam-formula"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><mrow><mo fence="true">∥</mo><mfrac><mrow><mi mathvariant="normal">∂</mi><msub><mi mathvariant="script">L</mi><mi>t</mi></msub></mrow><mrow><mi mathvariant="normal">∂</mi><msub><mi mathvariant="bold">W</mi><mrow><mi>h</mi><mi>h</mi></mrow></msub></mrow></mfrac><mo fence="true">∥</mo></mrow><mo>≤</mo><mi>C</mi><munderover><mo>∑</mo><mrow><mi>k</mi><mo>=</mo><mn>1</mn></mrow><mi>t</mi></munderover><mo stretchy="false">∥</mo><msub><mi mathvariant="bold">W</mi><mrow><mi>h</mi><mi>h</mi></mrow></msub><msup><mo stretchy="false">∥</mo><mrow><mi>t</mi><mo>−</mo><mi>k</mi></mrow></msup><mo>=</mo><mi>C</mi><mfrac><mrow><mn>1</mn><mo>−</mo><mo stretchy="false">∥</mo><msub><mi mathvariant="bold">W</mi><mrow><mi>h</mi><mi>h</mi></mrow></msub><msup><mo stretchy="false">∥</mo><mi>t</mi></msup></mrow><mrow><mn>1</mn><mo>−</mo><mo stretchy="false">∥</mo><msub><mi mathvariant="bold">W</mi><mrow><mi>h</mi><mi>h</mi></mrow></msub><mo stretchy="false">∥</mo></mrow></mfrac></mrow><annotation encoding="application/x-tex">\left\lVert\frac{\partial\mathcal{L}_t}{\partial\mathbf{W}_{hh}}\right\rVert\le C\sum_{k=1}^t\lVert\mathbf{W}_{hh}\rVert^{t-k}=C\frac{1-\lVert\mathbf{W}_{hh}\rVert^t}{1-\lVert\mathbf{W}_{hh}\rVert}</annotation></semantics></math></span></div>

<p>● Earlier contributions pass through more repeated multiplications.</p>

<p>Long-term Dependency와 동일하게 Weight가 1보다 크면 explode, 작으면 vanish</p>

## LSTM (Long Short-Term Memory)

<figure class="exam-figure"><button type="button" aria-label="5쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-12.png?v=b1d20d62b45a" alt="5쪽 그림" loading="lazy" width="1716" height="747" style="width:398px;max-width:100%;height:auto"></button></figure>

### Forget Gate

<figure class="exam-figure"><button type="button" aria-label="5쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-13.png?v=f75fc626e163" alt="5쪽 그림" loading="lazy" width="2275" height="871" style="width:493px;max-width:100%;height:auto"></button></figure>

### Input Gate

<figure class="exam-figure"><button type="button" aria-label="5쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-14.png?v=a56c80f49e1a" alt="5쪽 그림" loading="lazy" width="1717" height="643" style="width:500px;max-width:100%;height:auto"></button></figure>

### Output Gate

<figure class="exam-figure"><button type="button" aria-label="5쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-15.png?v=7d6c4c71a0ec" alt="5쪽 그림" loading="lazy" width="1707" height="649" style="width:483px;max-width:100%;height:auto"></button></figure>

<div class="exam-formula"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><mtable columnspacing="0em"><mtr><mtd columnalign="right"><msub><mrow><mi>&#x1D41F;</mi></mrow><mrow><mi>t</mi></mrow></msub></mtd><mtd columnalign="left"><mo>=</mo><mi>&#x1D70E;</mi><mrow intent=":fenced"><mo>(</mo><msub><mrow><mi>&#x1D414;</mi></mrow><mrow><mi>f</mi></mrow></msub><msub><mrow><mi>&#x1D421;</mi></mrow><mrow><mi>t</mi><mo>&#x2212;</mo><mn>1</mn></mrow></msub><mo>+</mo><msub><mrow><mi>&#x1D416;</mi></mrow><mrow><mi>f</mi></mrow></msub><msub><mrow><mi>&#x1D431;</mi></mrow><mrow><mi>t</mi></mrow></msub><mo>+</mo><msub><mrow><mi>&#x1D41B;</mi></mrow><mrow><mi>f</mi></mrow></msub><mo>)</mo></mrow></mtd></mtr><mtr><mtd columnalign="right"><msub><mrow><mi>&#x1D422;</mi></mrow><mrow><mi>t</mi></mrow></msub></mtd><mtd columnalign="left"><mo>=</mo><mi>&#x1D70E;</mi><mrow intent=":fenced"><mo>(</mo><msub><mrow><mi>&#x1D414;</mi></mrow><mrow><mi>i</mi></mrow></msub><msub><mrow><mi>&#x1D421;</mi></mrow><mrow><mi>t</mi><mo>&#x2212;</mo><mn>1</mn></mrow></msub><mo>+</mo><msub><mrow><mi>&#x1D416;</mi></mrow><mrow><mi>i</mi></mrow></msub><msub><mrow><mi>&#x1D431;</mi></mrow><mrow><mi>t</mi></mrow></msub><mo>+</mo><msub><mrow><mi>&#x1D41B;</mi></mrow><mrow><mi>i</mi></mrow></msub><mo>)</mo></mrow></mtd></mtr><mtr><mtd columnalign="right"><msub><mrow><mi>&#x1D428;</mi></mrow><mrow><mi>t</mi></mrow></msub></mtd><mtd columnalign="left"><mo>=</mo><mi>&#x1D70E;</mi><mrow intent=":fenced"><mo>(</mo><msub><mrow><mi>&#x1D414;</mi></mrow><mrow><mi>o</mi></mrow></msub><msub><mrow><mi>&#x1D421;</mi></mrow><mrow><mi>t</mi><mo>&#x2212;</mo><mn>1</mn></mrow></msub><mo>+</mo><msub><mrow><mi>&#x1D416;</mi></mrow><mrow><mi>o</mi></mrow></msub><msub><mrow><mi>&#x1D431;</mi></mrow><mrow><mi>t</mi></mrow></msub><mo>+</mo><msub><mrow><mi>&#x1D41B;</mi></mrow><mrow><mi>o</mi></mrow></msub><mo>)</mo></mrow></mtd></mtr><mtr><mtd columnalign="right"><msub><mrow><mi>&#x1D41C;</mi></mrow><mrow><mi>t</mi></mrow></msub></mtd><mtd columnalign="left"><mo>=</mo><msub><mrow><mi>&#x1D41F;</mi></mrow><mrow><mi>t</mi></mrow></msub><mo largeop="false">&#x2299;</mo><msub><mrow><mi>&#x1D41C;</mi></mrow><mrow><mi>t</mi><mo>&#x2212;</mo><mn>1</mn></mrow></msub><mo>+</mo><msub><mrow><mi>&#x1D422;</mi></mrow><mrow><mi>t</mi></mrow></msub><mo largeop="false">&#x2299;</mo><mrow intent=":function"><mi>tanh</mi><mo>&#x2061;</mo><mrow intent=":fenced"><mo>(</mo><msub><mrow><mi>&#x1D414;</mi></mrow><mrow><mi>c</mi></mrow></msub><msub><mrow><mi>&#x1D421;</mi></mrow><mrow><mi>t</mi><mo>&#x2212;</mo><mn>1</mn></mrow></msub><mo>+</mo><msub><mrow><mi>&#x1D416;</mi></mrow><mrow><mi>c</mi></mrow></msub><msub><mrow><mi>&#x1D431;</mi></mrow><mrow><mi>t</mi></mrow></msub><mo>+</mo><msub><mrow><mi>&#x1D41B;</mi></mrow><mrow><mi>c</mi></mrow></msub><mo>)</mo></mrow></mrow></mtd></mtr><mtr><mtd columnalign="right"><msub><mrow><mi>&#x1D421;</mi></mrow><mrow><mi>t</mi></mrow></msub></mtd><mtd columnalign="left"><mo>=</mo><msub><mrow><mi>&#x1D428;</mi></mrow><mrow><mi>t</mi></mrow></msub><mo largeop="false">&#x2299;</mo><mrow intent=":function"><mi>tanh</mi><mo>&#x2061;</mo><mrow intent=":fenced"><mo>(</mo><msub><mrow><mi>&#x1D41C;</mi></mrow><mrow><mi>t</mi></mrow></msub><mo>)</mo></mrow></mrow></mtd></mtr></mtable></math></div>

## Why a single RNN is Not Ideal

<p><strong>Role1(Encoding) </strong>입력 문장 읽고 이해<strong> / Role2(Decoding) </strong>출력 문장 생성</p>

<figure class="exam-figure"><button type="button" aria-label="6쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-16.png?v=4603811f293e" alt="6쪽 그림" loading="lazy" width="2157" height="622" style="width:548px;max-width:100%;height:auto"></button></figure>

<p><strong>Encoder</strong> 각 hidden state는 현재까지 읽은 입력 요약(마지막은 문장 전체 요약)</p>

<figure class="exam-figure"><button type="button" aria-label="6쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-17.png?v=e4f9a38b815b" alt="6쪽 그림" loading="lazy" width="2133" height="574" style="width:582px;max-width:100%;height:auto"></button></figure>

<p><strong>Decoder</strong> Encoder의 최종 output을 input으로 / 시작 [BOS] token / autoregressive 생성</p>

<p>현재 출력이 다음 출력에 영향 / [EOS] token에서 종료 / 학습할 때 Teacher forcing</p>

## Attention

<p><strong>Motivation</strong> Seq2Seq에서는 문장을 하나의 vector로 압축 -&gt; Information Bottleneck</p>

<p>Earlier Inputs Are Forgotten</p>

<p><strong>Key Idea</strong> Encoder의 모든 hidden state를 참조</p>

<p><strong>Query</strong> 입력 문장 중 어떤 단어를 참조해야 하는지</p>

<p><strong>Key</strong> query를 무엇과 비교할 것인지</p>

<p><strong>Value</strong> key와 대응되는 정보</p>

<figure class="exam-figure"><button type="button" aria-label="7쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-18.png?v=97fb8b9f2fd2" alt="7쪽 그림" loading="lazy" width="1184" height="640" style="width:516px;max-width:100%;height:auto"></button></figure>

<figure class="exam-figure"><button type="button" aria-label="7쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-19.png?v=7cdb66a45cc7" alt="7쪽 그림" loading="lazy" width="1417" height="747" style="width:525px;max-width:100%;height:auto"></button></figure>

## Transformers

<p><strong>Remove Recurrence</strong> 순차적이 아닌 모든 token을 동시에 처리(Decoder는 순차적)</p>

<p><strong>Self-Attention</strong> Encoder에서 각 단어가 문장 내 모든 단어를 참조</p>

<p><strong>Masked Self-Attention</strong> Decoder에서 이전 단어만 참조(미래 단어는 Mask)</p>

<p><strong>Cross-Attention</strong> Decoder Query는 Encoder Output 참조</p>

<p><strong>Positional Encoding</strong> 정보가 동시에 들어가므로 위치 정보를 임베딩에 더함</p>

### How Queries, Keys, and Values Are Computed

<figure class="exam-figure"><button type="button" aria-label="8쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-20.png?v=c8ac75785e00" alt="8쪽 그림" loading="lazy" width="541" height="538" style="width:214px;max-width:100%;height:auto"></button></figure>

<figure class="exam-figure"><button type="button" aria-label="8쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-21.png?v=b98940200dfc" alt="8쪽 그림" loading="lazy" width="879" height="1086" style="width:250px;max-width:100%;height:auto"></button></figure>

<div class="exam-formula"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><msub><mi mathvariant="bold">a</mi><mn>1</mn></msub><mo>=</mo><munderover><mo>∑</mo><mrow><mi>i</mi><mo>=</mo><mn>1</mn></mrow><mn>3</mn></munderover><mi mathvariant="normal">Softmax</mi><mo>⁡</mo><mtext> ⁣</mtext><mrow><mo fence="true">(</mo><mfrac><mrow><msub><mi mathvariant="bold">q</mi><mn>1</mn></msub><msubsup><mi mathvariant="bold">k</mi><mi>i</mi><mi mathvariant="normal">⊤</mi></msubsup></mrow><msqrt><msub><mi>d</mi><mi>k</mi></msub></msqrt></mfrac><mo fence="true">)</mo></mrow><msub><mi mathvariant="bold">v</mi><mi>i</mi></msub><mo>=</mo><mn>0.95</mn><msub><mi mathvariant="bold">v</mi><mn>1</mn></msub><mo>+</mo><mn>0.02</mn><msub><mi mathvariant="bold">v</mi><mn>2</mn></msub><mo>+</mo><mn>0.03</mn><msub><mi mathvariant="bold">v</mi><mn>3</mn></msub></mrow><annotation encoding="application/x-tex">\mathbf{a}_1=\sum_{i=1}^{3}\operatorname{Softmax}\!\left(\frac{\mathbf{q}_1\mathbf{k}_i^\top}{\sqrt{d_k}}\right)\mathbf{v}_i=0.95\mathbf{v}_1+0.02\mathbf{v}_2+0.03\mathbf{v}_3</annotation></semantics></math></span></div>

<figure class="exam-figure"><button type="button" aria-label="8쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-23.png?v=b95933afcd49" alt="8쪽 그림" loading="lazy" width="997" height="523" style="width:361px;max-width:100%;height:auto"></button></figure>

<p>Block이 쌓일수록 Global한 의미</p>

### Transformer Encoder Applications

<p><strong>Sentence Embedding</strong> 각 hidden 값을 하나로 합침(보통 Mean Pooling)</p>

<p>Classification([CLS] token활용 Sequence-level Prediction) or Regression(Token-level Prediciton)에 활용 / [PAD] token으로 input의 문장 길이 고정</p>

### Transformer Encoder Architecture

<p><strong>Input Emedding</strong> 모든 token은 같은 크기의 vector(Trainable or Fixed)</p>

<p><strong>Multi-Head</strong> 각 Head를 병렬로, 다른 관점으로(하나는 문법, 하나는 의미 이런식)</p>

<p><strong>Combine Multi-Head</strong> 그냥 Concat함</p>

<figure class="exam-figure"><button type="button" aria-label="9쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-24.png?v=906349fa08c0" alt="9쪽 그림" loading="lazy" width="1014" height="117" style="width:602px;max-width:100%;height:auto"></button></figure>

<figure class="exam-figure"><button type="button" aria-label="9쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-25.png?v=c802d59bd083" alt="9쪽 그림" loading="lazy" width="1947" height="1006" style="width:497px;max-width:100%;height:auto"></button></figure>

### Attention Variations

<p><strong>Full</strong> 모든 query key를 확인하므로 n x n</p>

<p><strong>Sparse</strong> Local to Global -&gt; n or nlogn</p>

<p><strong>Linear</strong> 계산 순서를 바꿈 -&gt; n</p>

### Feed-Forward Layer

<div class="exam-formula"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><mtext>FFN</mtext><mrow intent=":fenced"><mo>(</mo><msub><mover accent="true"><mrow><mi>&#x1D421;</mi></mrow><mo>~</mo></mover><mrow><mi>i</mi></mrow></msub><mo>)</mo></mrow><mo>=</mo><mtext>ReLU</mtext><mrow intent=":fenced"><mo>(</mo><msub><mover accent="true"><mrow><mi>&#x1D421;</mi></mrow><mo>~</mo></mover><mrow><mi>i</mi></mrow></msub><msub><mrow><mi>&#x1D416;</mi></mrow><mn>1</mn></msub><mo>+</mo><msub><mrow><mi>&#x1D41B;</mi></mrow><mn>1</mn></msub><mo>)</mo></mrow><msub><mrow><mi>&#x1D416;</mi></mrow><mn>2</mn></msub><mo>+</mo><msub><mrow><mi>&#x1D41B;</mi></mrow><mn>2</mn></msub></math></div>

<figure class="exam-figure"><button type="button" aria-label="9쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-26.png?v=7a17dcb1f711" alt="9쪽 그림" loading="lazy" width="814" height="235" style="width:265px;max-width:100%;height:auto"></button></figure>

<p><strong>No Cross-token Mixing(Position-wise)</strong> 각 token은 독립적으로(동일한 Weight)</p>

<div class="exam-formula"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><mi>&#x1D407;</mi><mo>=</mo><mtext>LayerNorm</mtext><mrow intent=":fenced"><mo>(</mo><mover accent="true"><mrow><mi>&#x1D407;</mi></mrow><mo>~</mo></mover><mo>+</mo><mtext>FFN</mtext><mrow intent=":fenced"><mo>(</mo><mover accent="true"><mrow><mi>&#x1D407;</mi></mrow><mo>~</mo></mover><mo>)</mo></mrow><mo>)</mo></mrow></math></div>

<p>No Gradient Vanishing -&gt; Deeper Network / Stable Training</p>

### Multiple Encoder Blocks

<p>Deeper layers, Richers contextual information</p>

<p>Next Block Uses Previous Output -&gt; Representation Refinement</p>

<p>Same Sequence Length</p>

<figure class="exam-figure"><button type="button" aria-label="10쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-27.png?v=603e160c18b2" alt="10쪽 그림" loading="lazy" width="1705" height="972" style="width:465px;max-width:100%;height:auto"></button></figure>

### Positional Encoding

<p><strong>Why?</strong> Self-Attention은 token을 병렬 처리하므로 순서 정보가 없음</p>

<p>Input = Token Embedding + Positional Encoding</p>

<div class="exam-formula"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><mtable columnspacing="0em"><mtr><mtd columnalign="right"><mi>P</mi><mi>E</mi><mrow intent=":fenced"><mo>(</mo><mi>p</mi><mi>o</mi><mi>s</mi><mo>,</mo><mn>2</mn><mi>i</mi><mo>)</mo></mrow></mtd><mtd columnalign="left"><mo>=</mo><mrow intent=":function"><mi>sin</mi><mo>&#x2061;</mo><mrow intent=":fenced"><mo>(</mo><mfrac><mrow><mi>p</mi><mi>o</mi><mi>s</mi></mrow><msup><mn>10000</mn><mrow><mn>2</mn><mi>i</mi><mo>/</mo><msub><mrow><mi>d</mi></mrow><mrow><mi>m</mi><mi>o</mi><mi>d</mi><mi>e</mi><mi>l</mi></mrow></msub></mrow></msup></mfrac><mo>)</mo></mrow></mrow></mtd></mtr><mtr><mtd columnalign="right"><mi>P</mi><mi>E</mi><mrow intent=":fenced"><mo>(</mo><mi>p</mi><mi>o</mi><mi>s</mi><mo>,</mo><mn>2</mn><mi>i</mi><mo>+</mo><mn>1</mn><mo>)</mo></mrow></mtd><mtd columnalign="left"><mo>=</mo><mrow intent=":function"><mi>cos</mi><mo>&#x2061;</mo><mrow intent=":fenced"><mo>(</mo><mfrac><mrow><mi>p</mi><mi>o</mi><mi>s</mi></mrow><msup><mn>10000</mn><mrow><mn>2</mn><mi>i</mi><mo>/</mo><msub><mrow><mi>d</mi></mrow><mrow><mi>m</mi><mi>o</mi><mi>d</mi><mi>e</mi><mi>l</mi></mrow></msub></mrow></msup></mfrac><mo>)</mo></mrow></mrow></mtd></mtr></mtable></math></div>

<p><math xmlns="http://www.w3.org/1998/Math/MathML" display="inline"><mi>p</mi><mi>o</mi><mi>s</mi></math> token 위치 / <math xmlns="http://www.w3.org/1998/Math/MathML" display="inline"><msub><mrow><mi>d</mi></mrow><mrow><mi>m</mi><mi>o</mi><mi>d</mi><mi>e</mi><mi>l</mi></mrow></msub></math> 단어를 표현하는 벡터 차원 크기 / <math xmlns="http://www.w3.org/1998/Math/MathML" display="inline"><mi>i</mi></math> 단어의 벡터의인덱스</p>

<p><strong class="exam-inline-heading">Positional Encoding VS Embedding</strong> 둘 다 위치 정보 제공</p>

<p><strong>Encoding</strong> 학습 파라미터X, 공식으로 계산 But 모든 작업에 동일한 위치 정보(최적화X)</p>

<p><strong>Embedding</strong> 학습 파라미터O, 최적화 가능, 구현 단순 But 학습된 최대 길이 넘기기X</p>

### Positional Encoding Trends

<p><strong>Fixed</strong> Original Transformer(Sin/Cos)</p>

<p><strong>Learnable, Relative, RoPE(Rotation), AliBi(Linear Bias) </strong></p>

## Autoregressive Decoding

<p><strong>Generation </strong>one by one</p>

<p><strong>Goal</strong> predict the next token</p>

<div class="exam-formula"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><mtable columnspacing="0em"><mtr><mtd columnalign="right"><mover accent="true"><mrow><mi>&#x1D416;</mi></mrow><mo>^</mo></mover></mtd><mtd columnalign="left"><mo>=</mo><mrow intent=":function"><munder><mi>max</mi><mrow><mi>&#x1D416;</mi></mrow></munder><mo>&#x2061;</mo><mrow><mrow intent=":nary"><munderover><mo stretchy="false">&#x220F;</mo><mrow><mi>t</mi><mo>=</mo><mn>1</mn></mrow><mrow><mi>T</mi></mrow></munderover><mrow><mi>p</mi></mrow></mrow><mrow intent=":fenced"><mo>(</mo><msub><mrow><mi>&#x1D432;</mi></mrow><mrow><mi>t</mi></mrow></msub><mo>&#x2223;</mo><msub><mrow><mi>&#x1D432;</mi></mrow><mn>1</mn></msub><mo>,</mo><mo>&#x22EF;</mo><mo>,</mo><msub><mrow><mi>&#x1D432;</mi></mrow><mrow><mi>t</mi><mo>&#x2212;</mo><mn>1</mn></mrow></msub><mo>,</mo><msub><mrow><mi>&#x1D421;</mi></mrow><mn>1</mn></msub><mo>,</mo><mo>&#x22EF;</mo><mo>,</mo><msub><mrow><mi>&#x1D421;</mi></mrow><mrow><mi>n</mi></mrow></msub><mo>;</mo><mi>&#x1D416;</mi><mo>)</mo></mrow></mrow></mrow></mtd></mtr><mtr><mtd columnalign="right"><mi>&#x2112;</mi></mtd><mtd columnalign="left"><mo>=</mo><mo>&#x2212;</mo><mrow intent=":nary"><munderover><mo stretchy="false">&#x2211;</mo><mrow><mi>t</mi><mo>=</mo><mn>1</mn></mrow><mrow><mi>T</mi></mrow></munderover><mrow intent=":function"><mi>log</mi><mo>&#x2061;</mo><mrow><mi>p</mi></mrow></mrow></mrow><mrow intent=":fenced"><mo>(</mo><msub><mrow><mi>&#x1D432;</mi></mrow><mrow><mi>t</mi></mrow></msub><mo>&#x2223;</mo><msub><mrow><mi>&#x1D432;</mi></mrow><mn>1</mn></msub><mo>,</mo><mo>&#x22EF;</mo><mo>,</mo><msub><mrow><mi>&#x1D432;</mi></mrow><mrow><mi>t</mi><mo>&#x2212;</mo><mn>1</mn></mrow></msub><mo>,</mo><msub><mrow><mi>&#x1D421;</mi></mrow><mn>1</mn></msub><mo>,</mo><mo>&#x22EF;</mo><mo>,</mo><msub><mrow><mi>&#x1D421;</mi></mrow><mrow><mi>n</mi></mrow></msub><mo>;</mo><mi>&#x1D416;</mi><mo>)</mo></mrow></mtd></mtr></mtable></math></div>

### Masked Multi-Head Self-Attention

<p><strong>Purpose</strong> Decoder는 Autoregressive하게 생성하므로 미래 단어를 보면 안됨 -&gt; Mask</p>

<p><strong>Mechanism</strong> Mask = −∞ (Softmax를 사용하면 0이 됨)</p>

### Multi-Head Cross-Attention

<p><strong>How It Works</strong> Decoder는 Encoder의 최종 hidden state에 attention 수행</p>

<p>Q(Decoder hidden State) K,V(Encoder hidden State), No-Mask</p>

<p><strong class="exam-inline-heading">Feed-Forward Layer</strong> Encoder의 FFN과 동일</p>

### Linear Head &amp; Decoding

<p><strong>Linear </strong>hidden state를 vocabulary 크기만큼의 logits으로 변환(No Activation)</p>

<p><strong>Weight tying</strong> <math xmlns="http://www.w3.org/1998/Math/MathML" display="inline"><mi>W</mi><mo>=</mo><msup><mrow><mi>E</mi></mrow><mrow><mi>T</mi></mrow></msup></math> Output Weight = Input Embedding Transpose</p>

<p><strong>Softmax</strong> logits을 확률(probability)로 변환</p>

<p><strong>Training</strong> Cross-entropy Loss</p>

<p><strong>Inference</strong> 생성할 다음 token을 logits으로부터 선택</p>

<p>Greedy(argmax), Sampling(Temperature, Top-k), Beam Search 등</p>

<p>[EOS] or 최대 길이까지 반복</p>

### Training(Encoder-Decoder)

<figure class="exam-figure"><button type="button" aria-label="12쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-28.png?v=637237f751fb" alt="12쪽 그림" loading="lazy" width="2157" height="987" style="width:581px;max-width:100%;height:auto"></button></figure>

### Inference(Encoder-Decoder)

<figure class="exam-figure"><button type="button" aria-label="12쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-29.png?v=1fa444109ca3" alt="12쪽 그림" loading="lazy" width="2082" height="960" style="width:565px;max-width:100%;height:auto"></button></figure>

<p><strong class="exam-inline-heading">Decoder-only Transformers</strong> no cross-attention</p>

<figure class="exam-figure"><button type="button" aria-label="12쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-30.png?v=fea88b5c8d72" alt="12쪽 그림" loading="lazy" width="2266" height="1002" style="width:563px;max-width:100%;height:auto"></button></figure>

<figure class="exam-figure"><button type="button" aria-label="13쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-31.png?v=541fdba88cbb" alt="13쪽 그림" loading="lazy" width="1690" height="783" style="width:555px;max-width:100%;height:auto"></button></figure>

### Next-Token Prediction  Masked Language Modeling(주변 문맥-&gt;빈칸 채우기)

<figure class="exam-figure"><button type="button" aria-label="13쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-32.png?v=4e2305236fc3" alt="13쪽 그림" loading="lazy" width="733" height="334" style="width:202px;max-width:100%;height:auto"></button></figure>

<figure class="exam-figure"><button type="button" aria-label="13쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-33.png?v=02d8a0643303" alt="13쪽 그림" loading="lazy" width="733" height="354" style="width:191px;max-width:100%;height:auto"></button></figure>

<div class="exam-formula"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><mover accent="true"><mrow><mi>&#x1D432;</mi></mrow><mo>^</mo></mover><mo>=</mo><mrow intent=":fenced"><mo>[</mo><mtable><mtr><mtd><msub><mrow><mi>y</mi></mrow><mn>1</mn></msub></mtd></mtr><mtr><mtd><mo>&#x22EE;</mo></mtd></mtr><mtr><mtd><msub><mrow><mi>y</mi></mrow><mrow><mi>n</mi></mrow></msub></mtd></mtr></mtable><mo>]</mo></mrow><mo>,</mo><mo>&#x2003;</mo><msub><mrow><mi>y</mi></mrow><mrow><mi>k</mi></mrow></msub><mo>=</mo><mfrac><msup><mrow><mi>e</mi></mrow><mrow><msub><mrow><mi>z</mi></mrow><mrow><mi>k</mi></mrow></msub><mo>/</mo><mi>&#x1D70F;</mi></mrow></msup><mrow intent=":nary"><munderover><mo stretchy="false">&#x2211;</mo><mrow><mi>i</mi><mo>=</mo><mn>1</mn></mrow><mrow><mi>n</mi></mrow></munderover><msup><mrow><mi>e</mi></mrow><mrow><msub><mrow><mi>z</mi></mrow><mrow><mi>k</mi></mrow></msub><mo>/</mo><mi>&#x1D70F;</mi></mrow></msup></mrow></mfrac></math></div>

<div class="exam-formula"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><mi>&#x1D70F;</mi><mo>&#x3E;</mo><mn>1</mn><mo>&#xA0;</mo><mi>D</mi><mi>i</mi><mi>v</mi><mi>e</mi><mi>r</mi><mi>s</mi><mi>i</mi><mi>t</mi><mi>y</mi><mo>&#xA0;</mo><mo>/</mo><mo>&#xA0;</mo><mi>&#x1D70F;</mi><mo>&#x3C;</mo><mn>1</mn><mo>&#xA0;</mo><mi>F</mi><mi>i</mi><mi>d</mi><mi>e</mi><mi>l</mi><mi>i</mi><mi>t</mi><mi>y</mi></math></div>

<p>High Fidelity -&gt; Deterministic Decoding / High Diversity -&gt; Stochastic Decoding</p>

## BERT

### Encoder-only Transformer

<p><strong>Input Embedding</strong> token+segment+position(All Embedding Learnable)</p>

<p><strong>Masked Language Modeling</strong> 빈칸 채우기 잘함</p>

<p><strong>Next Sentence Prediction</strong> 문장 A,B 받아서 B가 A 뒤에 오는 문장이 맞는지(이진 분류)</p>

<p><strong>Today </strong>이제 Contextual Word Embedding 발사대</p>

## LLM Fine-Tuning

<p><strong>Full</strong> tuning all params / High computation&amp;memory cost</p>

<p><strong>RLHF</strong>(RL from Human Feedback) 인간 선호도로 Reward Model 학습 후 강화 학습</p>

<p><strong>PEFT</strong>(Parameter-Efficient Fine-tuning) 일부 작은 파라미터 집합만 학습</p>

## LoRA

<p>기존 가중치 W + low-rank Adapter</p>

<figure class="exam-figure"><button type="button" aria-label="14쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-34.png?v=8cbccd03b746" alt="14쪽 그림" loading="lazy" width="1120" height="1189" style="width:210px;max-width:100%;height:auto"></button></figure>

## Adapter tuning

<p>Residual Path 안에 작은 learnable Bottleneck Adapter(4096-&gt;64-&gt;4096) 삽입</p>

<p>이때 64가 Bottleneck Dimension이고 Adapter의 크기 결정</p>

<p>기존 모델 weight는 freeze, Adapater weight만 update</p>

<p>추론 시에도 Adapter 계속 사용, LoRA와 달리 합치지 않음</p>

<figure class="exam-figure"><button type="button" aria-label="14쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-35.png?v=47a9bb0b26b1" alt="14쪽 그림" loading="lazy" width="1240" height="898" style="width:267px;max-width:100%;height:auto"></button></figure>

## Vision Transformer

<figure class="exam-figure"><button type="button" aria-label="14쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-36.png?v=6682b4dc0e6f" alt="14쪽 그림" loading="lazy" width="1638" height="529" style="width:553px;max-width:100%;height:auto"></button></figure>

<p><strong>Lower Inductive Bias</strong> CNN은 Locality, Translation Equivariance 가정</p>

<p>ViT는 이러한 가정없이 더 자유롭게 패턴 학습(이후에는 locality 추가)</p>

<p><strong>Global Self-Attention</strong> 모든 patch를 동시에 참조 가능</p>

## Metric Learning

<p><strong>Goal</strong> 유사한 샘플을 Embedding space에서 가깝게 학습</p>

<p><strong>Task</strong> 샘플들 사이의 의미 있는 거리를 계산할 수 있도록 학습</p>

<p><strong>Lables</strong> Relative relationship</p>

<p><strong>Easy Data Collection</strong> No-need labeling / 비슷한 시각이나 장소의 사진 = positive pair</p>

<p><strong>Automatic Positive Pair Generation</strong> Fliip, mask, Color Jitter, Crop etc.</p>

### Embedding Space and Distance Metric

<div class="exam-formula"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><mtext>Euclidean&#xA0;distance:&#xA0;</mtext><mrow intent=":fenced"><mo fence="true">&#x2016;</mo><mi>f</mi><mrow intent=":fenced"><mo>(</mo><msub><mrow><mi>&#x1D431;</mi></mrow><mrow><mi>i</mi></mrow></msub><mo>)</mo></mrow><mo>&#x2212;</mo><mi>f</mi><mrow intent=":fenced"><mo>(</mo><msub><mrow><mi>&#x1D431;</mi></mrow><mrow><mi>k</mi></mrow></msub><mo>)</mo></mrow><mo fence="true">&#x2016;</mo></mrow></math></div>

<div class="exam-formula"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><mtext>Cosine&#xA0;distance:&#xA0;</mtext><mn>1</mn><mo>&#x2212;</mo><mfrac><mrow><mi>f</mi><mrow intent=":fenced"><mo>(</mo><msub><mrow><mi>&#x1D431;</mi></mrow><mrow><mi>i</mi></mrow></msub><mo>)</mo></mrow><mo>&#x22C5;</mo><mi>f</mi><mrow intent=":fenced"><mo>(</mo><msub><mrow><mi>&#x1D431;</mi></mrow><mrow><mi>k</mi></mrow></msub><mo>)</mo></mrow></mrow><mrow><mrow intent=":fenced"><mo fence="true">&#x2016;</mo><mi>f</mi><mrow intent=":fenced"><mo>(</mo><msub><mrow><mi>&#x1D431;</mi></mrow><mrow><mi>i</mi></mrow></msub><mo>)</mo></mrow><mo fence="true">&#x2016;</mo></mrow><mrow intent=":fenced"><mo fence="true">&#x2016;</mo><mi>f</mi><mrow intent=":fenced"><mo>(</mo><msub><mrow><mi>&#x1D431;</mi></mrow><mrow><mi>k</mi></mrow></msub><mo>)</mo></mrow><mo fence="true">&#x2016;</mo></mrow></mrow></mfrac></math></div>

<figure class="exam-figure"><button type="button" aria-label="15쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-37.png?v=d9af6df0e364" alt="15쪽 그림" loading="lazy" width="1741" height="741" style="width:409px;max-width:100%;height:auto"></button></figure>

## Contrastive Loss: Pairwise Distance

<p><strong>Concept</strong> 유사한 pair는 가깝게, 다른 pair는 margin <math xmlns="http://www.w3.org/1998/Math/MathML" display="inline"><mi>&#x1D6FC;</mi></math> 이상 떨어지도록</p>

<p><strong>Labeling</strong> Positive pair = 1 / Negative Pair = 0</p>

<div class="exam-formula"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><mi>&#x2112;</mi><mo>=</mo><mfrac><mn>1</mn><mrow><mi>N</mi></mrow></mfrac><mrow intent=":nary"><munderover><mo stretchy="false">&#x2211;</mo><mrow><mi>i</mi><mo>=</mo><mn>1</mn></mrow><mrow><mi>N</mi></mrow></munderover><mrow intent=":fenced"><mo>(</mo><msub><mrow><mi>y</mi></mrow><mrow><mi>i</mi></mrow></msub><msubsup><mrow><mi>D</mi></mrow><mrow><mi>i</mi></mrow><mn>2</mn></msubsup><mo>+</mo><mrow intent=":fenced"><mo>(</mo><mn>1</mn><mo>&#x2212;</mo><msub><mrow><mi>y</mi></mrow><mrow><mi>i</mi></mrow></msub><mo>)</mo></mrow><mo>&#x22C5;</mo><msup><mrow><mi>m</mi><mi>a</mi><mi>x</mi><mrow intent=":fenced"><mo>(</mo><mn>0</mn><mo>,</mo><mi>&#x1D6FC;</mi><mo>&#x2212;</mo><msub><mrow><mi>D</mi></mrow><mrow><mi>i</mi></mrow></msub><mo>)</mo></mrow></mrow><mn>2</mn></msup><mo>)</mo></mrow></mrow></math></div>

<p><math xmlns="http://www.w3.org/1998/Math/MathML" display="inline"><mi>i</mi></math> pair index / <math xmlns="http://www.w3.org/1998/Math/MathML" display="inline"><msub><mrow><mi>D</mi></mrow><mrow><mi>i</mi></mrow></msub></math> distance between two embeddings / <math xmlns="http://www.w3.org/1998/Math/MathML" display="inline"><mi>&#x1D6FC;</mi></math> margin threshold</p>

<p>positive면 거리를 0에 가깝게, Negative면 최소한의 거리 <math xmlns="http://www.w3.org/1998/Math/MathML" display="inline"><mi>&#x1D6FC;</mi></math>까지 밀어냄</p>

<p><strong>Limit</strong> Pairwise Comparsion 만으로는 Embedding Space의 전체 구조 반영X</p>

## Triplet Loss: Relative Distance

<p><strong>Objective</strong> Contrastive와 다르게 각 pair가 아닌 Anchor를 조정</p>

<p><strong>A Triplet</strong> Anchor <math xmlns="http://www.w3.org/1998/Math/MathML" display="inline"><msubsup><mrow><mi>&#x1D431;</mi></mrow><mrow><mi>i</mi></mrow><mrow><mi>A</mi></mrow></msubsup></math> Positive(Anchor와 동일) <math xmlns="http://www.w3.org/1998/Math/MathML" display="inline"><msubsup><mrow><mi>&#x1D431;</mi></mrow><mrow><mi>i</mi></mrow><mrow><mi>P</mi></mrow></msubsup></math> Negative(Anchor와 다름) <math xmlns="http://www.w3.org/1998/Math/MathML" display="inline"><msubsup><mrow><mi>&#x1D431;</mi></mrow><mrow><mi>i</mi></mrow><mrow><mi>N</mi></mrow></msubsup></math></p>

<div class="exam-formula"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><mi>&#x2112;</mi><mo>=</mo><mrow intent=":nary"><munderover><mo stretchy="false">&#x2211;</mo><mrow><mi>i</mi><mo>=</mo><mn>1</mn></mrow><mrow><mi>N</mi></mrow></munderover><msub><mrow intent=":fenced"><mo>[</mo><msubsup><mrow intent=":fenced"><mo fence="true">&#x2016;</mo><mi>f</mi><mrow intent=":fenced"><mo>(</mo><msubsup><mrow><mi>&#x1D431;</mi></mrow><mrow><mi>i</mi></mrow><mrow><mi>A</mi></mrow></msubsup><mo>)</mo></mrow><mo>&#x2212;</mo><mi>f</mi><mrow intent=":fenced"><mo>(</mo><msubsup><mrow><mi>&#x1D431;</mi></mrow><mrow><mi>i</mi></mrow><mrow><mi>P</mi></mrow></msubsup><mo>)</mo></mrow><mo fence="true">&#x2016;</mo></mrow><mn>2</mn><mn>2</mn></msubsup><mo>&#x2212;</mo><msubsup><mrow intent=":fenced"><mo fence="true">&#x2016;</mo><mi>f</mi><mrow intent=":fenced"><mo>(</mo><msubsup><mrow><mi>&#x1D431;</mi></mrow><mrow><mi>i</mi></mrow><mrow><mi>A</mi></mrow></msubsup><mo>)</mo></mrow><mo>&#x2212;</mo><mi>f</mi><mrow intent=":fenced"><mo>(</mo><msubsup><mrow><mi>&#x1D431;</mi></mrow><mrow><mi>i</mi></mrow><mrow><mi>N</mi></mrow></msubsup><mo>)</mo></mrow><mo fence="true">&#x2016;</mo></mrow><mn>2</mn><mn>2</mn></msubsup><mo>+</mo><mi>&#x1D6FC;</mi><mo>]</mo></mrow><mo>+</mo></msub></mrow></math></div>

<div class="exam-formula"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><mi>d</mi><mrow intent=":fenced"><mo>(</mo><mi>A</mi><mo>,</mo><mi>P</mi><mo>)</mo></mrow><mo>+</mo><mi>&#x1D6FC;</mi><mo>&#x2264;</mo><mi>d</mi><mrow intent=":fenced"><mo>(</mo><mi>A</mi><mo>,</mo><mi>N</mi><mo>)</mo></mrow></math></div>

## SimCLR(Self-Supervised Contrastive Learning)

<p><strong>Training</strong> 2 views <strong>Inference </strong>1 view</p>

<p><strong>Positive Pair</strong> 하나의 데이터를 2개로 증강시켜 사용 -&gt; 의미적 정보 학습</p>

<p>(원본 이미지를 사용하면 low-level feature만 이용하는 shorcut 학습할 수도..)</p>

<figure class="exam-figure"><button type="button" aria-label="16쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-38.png?v=8632a5c0d0fd" alt="16쪽 그림" loading="lazy" width="1716" height="604" style="width:387px;max-width:100%;height:auto"></button></figure>

<p>Shared Encoder <math xmlns="http://www.w3.org/1998/Math/MathML" display="inline"><mi>f</mi></math> / Projection Head <math xmlns="http://www.w3.org/1998/Math/MathML" display="inline"><mi>g</mi></math></p>

<p><strong>Batch</strong> 1 Batch = N images / 2N views / 1 view = 1 Positive &amp; 2N-2 Negative</p>

<p><strong>Loss</strong> 생성된 모든 2N views에 대해서</p>

<div class="exam-formula"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><mi>&#x2113;</mi><mrow intent=":fenced"><mo>(</mo><mi>i</mi><mo>,</mo><mi>j</mi><mo>)</mo></mrow><mo>=</mo><mo>&#x2212;</mo><mrow intent=":function"><mi>log</mi><mo>&#x2061;</mo><mfrac><msup><mrow><mi>e</mi></mrow><mrow intent=":fenced"><mo>(</mo><msub><mrow><mi>s</mi></mrow><mrow><mi>i</mi><mo>,</mo><mi>j</mi></mrow></msub><mo>/</mo><mi>&#x1D70F;</mi><mo>)</mo></mrow></msup><mrow intent=":nary"><munder><mo stretchy="false">&#x2211;</mo><mrow><mi>k</mi><mo>&#x2260;</mo><mi>i</mi></mrow></munder><msup><mrow><mi>e</mi></mrow><mrow intent=":fenced"><mo>(</mo><msub><mrow><mi>s</mi></mrow><mrow><mi>i</mi><mo>,</mo><mi>k</mi></mrow></msub><mo>/</mo><mi>&#x1D70F;</mi><mo>)</mo></mrow></msup></mrow></mfrac></mrow></math></div>

<p>나머지 2N-1개의 후보 중에서 j가 i의 positive pair일 확률(Softmax)</p>

<div class="exam-formula"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><mi>&#x2112;</mi><mo>=</mo><mfrac><mn>1</mn><mrow><mn>2</mn><mi>N</mi></mrow></mfrac><mrow intent=":nary"><munderover><mo stretchy="false">&#x2211;</mo><mrow><mi>k</mi><mo>=</mo><mn>1</mn></mrow><mrow><mi>N</mi></mrow></munderover><mrow intent=":fenced"><mo>[</mo><mi>&#x2113;</mi><mrow intent=":fenced"><mo>(</mo><mn>2</mn><mi>k</mi><mo>&#x2212;</mo><mn>1</mn><mo>,</mo><mn>2</mn><mi>k</mi><mo>)</mo></mrow><mo>+</mo><mi>&#x2113;</mi><mrow intent=":fenced"><mo>(</mo><mn>2</mn><mi>k</mi><mo>,</mo><mn>2</mn><mi>k</mi><mo>&#x2212;</mo><mn>1</mn><mo>)</mo></mrow><mo>]</mo></mrow></mrow></math></div>

<p><math xmlns="http://www.w3.org/1998/Math/MathML" display="inline"><mi>A</mi><mi>n</mi><mi>c</mi><mi>h</mi><mi>o</mi><mi>r</mi><mo>&#xA0;</mo><mi>i</mi></math>에 대해 <math xmlns="http://www.w3.org/1998/Math/MathML" display="inline"><mi>P</mi><mi>o</mi><mi>s</mi><mi>i</mi><mi>t</mi><mi>i</mi><mi>v</mi><mi>e</mi><mo>&#xA0;</mo><mi>j</mi></math>를 나머지 2N-2개의 <math xmlns="http://www.w3.org/1998/Math/MathML" display="inline"><mi>N</mi><mi>e</mi><mi>g</mi><mi>a</mi><mi>t</mi><mi>i</mi><mi>v</mi><mi>e</mi></math>로부터 구분하는 Loss</p>

<p>InfoNCE Loss -&gt; Global하게 일관된 Embedding Space</p>

<p><strong>Single Image Input</strong> no multi-view(Encoder가 general visual feature를 학습했으므로)</p>

<p><strong>Linear Probe</strong> Encoder frozen, Train only a Linear Layer -&gt; 학습된 표현 품질 평가</p>

<p><strong>Fine-tuning</strong> Encoder+classifier both trainable</p>

## MoCo: Momentum Contrast

<p><strong>Motiviation</strong> SimCLR은 많은 Negative 필요 -&gt; 큰 Batch 필요 -&gt; 대신 Queue를 사용</p>

<p><strong>Main Idea</strong> 계산된 표현들을 Queue에 저장 -&gt; 이걸 Negative로 사용</p>

<p>Current image view -&gt; query / augmented view -&gt; Positive Key</p>

<p>Queue에 저장된 표현 -&gt; Negative Key</p>

<p><strong>Queue</strong> Insert New keys / Pop Old keys</p>

<table><thead><tr><th><strong>비교 항목</strong></th><th><strong>Large Batch(SimCLR)</strong></th><th><strong>Queue(MoCo)</strong></th></tr></thead><tbody><tr><td><strong>Negative 샘플 출처</strong></td><td>현재 미니배치 내 데이터</td><td>큐(Queue)에 저장된 키 표현(Key representations)</td></tr><tr><td><strong>연산 방식</strong></td><td>수많은 샘플에 대한 순전파 및 역전파 수행</td><td>저장된 키들과의 유사도만 계산</td></tr><tr><td><strong>메모리 비용</strong></td><td><strong>높음</strong>: 역전파를 위해 모든 활성화 값(activations)을 저장해야 함</td><td><strong>낮음</strong>: 그래디언트 계산에서 분리된(detached) 특징 벡터만 저장함</td></tr></tbody></table>

<figure class="exam-figure"><button type="button" aria-label="17쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-39.png?v=8ecc86b6cac4" alt="17쪽 그림" loading="lazy" width="885" height="534" style="width:335px;max-width:100%;height:auto"></button></figure>

<p><strong>Why Momentum Encoder?</strong> Key Encoder가 너무 빠르게 변하면 Queue에 저장된 오래된 Key들과 현재 Key들 사이의 일관성이 없어짐 -&gt; 관성을 줘서 천천히 업데이트</p>

<p><math xmlns="http://www.w3.org/1998/Math/MathML" display="inline" mathcolor="#000000"><mi mathcolor="#1F1F1F">&#x1D73D;</mi><mo mathcolor="#1F1F1F">&#x2190;</mo><mi mathcolor="#1F1F1F">&#x1D73D;</mi><mo mathcolor="#1F1F1F">&#x2212;</mo><mi mathcolor="#1F1F1F">&#x1D702;</mi><msub><mrow><mi mathcolor="#1F1F1F">&#x1D6FB;</mi></mrow><mrow><mi mathcolor="#1F1F1F">&#x1D73D;</mi></mrow></msub><mi mathcolor="#1F1F1F">&#x2112;</mi><mrow intent=":fenced"><mo>(</mo><mi mathcolor="#1F1F1F">&#x1D73D;</mi><mo>)</mo></mrow></math> Query Encoder updated by backpropagation</p>

<p><math xmlns="http://www.w3.org/1998/Math/MathML" display="inline" mathcolor="#000000"><mi mathcolor="#1F1F1F">&#x1D753;</mi><mo mathcolor="#1F1F1F">&#x2190;</mo><mi mathcolor="#1F1F1F">m</mi><mi mathcolor="#1F1F1F">&#x1D753;</mi><mo mathcolor="#1F1F1F">+</mo><mrow intent=":fenced"><mo>(</mo><mn mathcolor="#1F1F1F">1</mn><mo mathcolor="#1F1F1F">&#x2212;</mo><mi mathcolor="#1F1F1F">m</mi><mo>)</mo></mrow><mi mathcolor="#1F1F1F">&#x1D73D;</mi></math> Key Encoder updated by momentum</p>

## BYOL: Bootstrap Your Own Latent

<p><strong>Motivation</strong> Negative -&gt; 큰 batch/queue -&gt; 없애버리자</p>

<p><strong>Main Idea</strong> 하나의 증강된 뷰에서 얻은 표현을 이용해, 다른 증강된 뷰의 표현을 예측하도록 학습</p>

<figure class="exam-figure"><button type="button" aria-label="18쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-40.png?v=3984f9278ed3" alt="18쪽 그림" loading="lazy" width="1963" height="855" style="width:489px;max-width:100%;height:auto"></button></figure>

<p><strong>Online Network(Student)</strong> Updated by backpropagation</p>

<p><strong>Target Network(Teacher)</strong> Updated by momentum</p>

## DINO: Self-Distillation with No Lables

<p><strong>Motivation</strong> Teacher Network의 출력 분포를 맞추도록(No-labels&amp;Negative)</p>

<p><strong>Main Idea</strong> Student, Teacher는 BYOL과 동일하게 학습</p>

<p><strong>Input</strong> Teacher – Global view / Student – Global&amp;Local View</p>

<p><strong>Cropping</strong> 객체를 인식하는 의미적 표현 학습 유도</p>

<p><strong>Distribution Matching</strong> Teacher와 Student 사이의 Cross-Entropy</p>

<div class="exam-formula"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><mi>&#x2112;</mi><mo>=</mo><mo>&#x2212;</mo><mrow intent=":nary"><munder><mo stretchy="false">&#x2211;</mo><mrow><mi>k</mi></mrow></munder><mrow intent=":function"><mi>sg</mi><mo>&#x2061;</mo><mrow intent=":fenced"><mo>(</mo><msubsup><mrow><mi>p</mi></mrow><mrow><mi>t</mi></mrow><mrow><mi>k</mi></mrow></msubsup><mo>)</mo></mrow></mrow></mrow><msubsup><mrow intent=":function"><mi>log</mi><mo>&#x2061;</mo><mrow><mi>p</mi></mrow></mrow><mrow><mi>s</mi></mrow><mrow><mi>k</mi></mrow></msubsup></math></div>

<p><strong>Centering</strong> Softmax 전에 Teacher Logits의 이동 평균을 빼는 방식</p>

<p>(특정 출력 차원 하나가 지나치게 dominant되는 현상 방지)</p>

<p><strong>Sharpening</strong> Teacher가 더욱 확신을 가진 목표 분포를 생성하도록 유도</p>

<figure class="exam-figure"><button type="button" aria-label="19쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-42.png?v=99c9ed5bb8fb" alt="19쪽 그림" loading="lazy" width="1344" height="784" style="width:383px;max-width:100%;height:auto"></button></figure>

<figure class="exam-figure"><button type="button" aria-label="19쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-41.png?v=4acee0b5a7ee" alt="19쪽 그림" loading="lazy" width="471" height="451" style="width:205px;max-width:100%;height:auto"></button></figure>

<p>Pseudo-Label Distribution 사용</p>

<p>계산량 많음 But richer supervision</p>

## MAE: Masked Autoencoder

<p><strong>Motivation</strong> Masked Image Patch를 복원해보자!!</p>

<p><strong>Main Idea</strong> Masking Image Patch -&gt; Only Encoder Input visible patches</p>

<p>-&gt; 가벼운 decoder로 masked patch 복원</p>

### Masked Reconstruction

<p><strong>Patchify and Mask</strong> 여러 개의 patch로 분할 -&gt; random masking</p>

<p><strong>Asymmetric Encoder-Decoder</strong> Encoder는 보이는것만, Decoder는 Mask Token 추가</p>

<figure class="exam-figure"><button type="button" aria-label="19쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-43.png?v=8021f3610353" alt="19쪽 그림" loading="lazy" width="833" height="452" style="width:363px;max-width:100%;height:auto"></button></figure>

<div class="exam-formula"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><mi>&#x2112;</mi><mo>=</mo><mfrac><mn>1</mn><mrow intent=":fenced"><mo fence="true">|</mo><mi>&#x2133;</mi><mo fence="true">|</mo></mrow></mfrac><mrow intent=":nary"><munder><mo stretchy="false">&#x2211;</mo><mrow><mi>i</mi><mo>&#x2208;</mo><mi>&#x2133;</mi></mrow></munder><msup><mrow intent=":fenced"><mo fence="true">&#x2016;</mo><msub><mrow><mi>&#x1D431;</mi></mrow><mrow><mi>i</mi></mrow></msub><mo>&#x2212;</mo><msub><mover accent="true"><mrow><mi>&#x1D431;</mi></mrow><mo>^</mo></mover><mrow><mi>i</mi></mrow></msub><mo fence="true">&#x2016;</mo></mrow><mn>2</mn></msup></mrow></math></div>

<p><strong>Reconstruction Loss</strong> computed only on <math xmlns="http://www.w3.org/1998/Math/MathML" display="inline"><mi>&#x2133;</mi></math> Masked Patch</p>

## JEPA: Joint-Embedding Predictive Architecture

<p><strong>Motivation</strong> pixel 복원은 color,texture,detail 강조 -&gt; Masked 표현 에측</p>

<p><strong>Main Idea</strong> Encode visible context regions&amp;target regions in latent space</p>

<p>보이는 영역의 표현을 이용해 가려진 영역의 표현을 예측하도록 학습</p>

<p><strong>Key Shift</strong> Pixel space -&gt; Representation space</p>

### Context-to-Target Prediction

<p><strong>Context Encoder</strong> input = visible context patches -&gt; output = context representation</p>

<p><strong>Target Encoder</strong> input = full image -&gt; output = representation for all patches</p>

<p>target에 해당하는 표현들만 선택 / Updated by momentum(EMA)</p>

<figure class="exam-figure"><button type="button" aria-label="20쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-44.png?v=31f7b99b4dd8" alt="20쪽 그림" loading="lazy" width="656" height="587" style="width:285px;max-width:100%;height:auto"></button></figure>

<p><strong>Predictor</strong> target representation 예측(가벼운 ViT)</p>

<div class="exam-formula"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><msub><mover accent="true"><mrow><mi>&#x1D433;</mi></mrow><mo>^</mo></mover><mrow><mi>t</mi><mi>a</mi><mi>r</mi><mi>g</mi><mi>e</mi><mi>t</mi></mrow></msub><mo>=</mo><msub><mrow><mi>g</mi></mrow><mrow><mi>&#x1D719;</mi></mrow></msub><mrow intent=":fenced"><mo>(</mo><msub><mrow><mi>&#x1D433;</mi></mrow><mrow><mi>c</mi><mi>o</mi><mi>n</mi><mi>t</mi><mi>e</mi><mi>x</mi><mi>t</mi></mrow></msub><mo>,</mo><msub><mrow><mi>&#x1D426;</mi></mrow><mrow><mi>t</mi><mi>a</mi><mi>r</mi><mi>g</mi><mi>e</mi><mi>t</mi></mrow></msub><mo>)</mo></mrow><mo>,</mo><mo>&#x2003;</mo><mi>&#x2112;</mi><mo>=</mo><mfrac><mn>1</mn><mrow intent=":fenced"><mo fence="true">|</mo><mi>&#x2133;</mi><mo fence="true">|</mo></mrow></mfrac><msup><mrow intent=":fenced"><mo fence="true">&#x2016;</mo><msub><mover accent="true"><mrow><mi>&#x1D433;</mi></mrow><mo>^</mo></mover><mrow><mi>t</mi><mi>a</mi><mi>r</mi><mi>g</mi><mi>e</mi><mi>t</mi></mrow></msub><mo>&#x2212;</mo><mrow intent=":function"><mi>sg</mi><mo>&#x2061;</mo><mrow intent=":fenced"><mo>(</mo><msub><mrow><mi>&#x1D433;</mi></mrow><mrow><mi>t</mi><mi>a</mi><mi>r</mi><mi>g</mi><mi>e</mi><mi>t</mi></mrow></msub><mo>)</mo></mrow></mrow><mo fence="true">&#x2016;</mo></mrow><mn>2</mn></msup></math></div>

<p><math xmlns="http://www.w3.org/1998/Math/MathML" display="inline"><msub><mrow><mi>&#x1D433;</mi></mrow><mrow><mi>c</mi><mi>o</mi><mi>n</mi><mi>t</mi><mi>e</mi><mi>x</mi><mi>t</mi></mrow></msub></math> Context Encoder output <math xmlns="http://www.w3.org/1998/Math/MathML" display="inline"><msub><mrow><mi>&#x1D426;</mi></mrow><mrow><mi>t</mi><mi>a</mi><mi>r</mi><mi>g</mi><mi>e</mi><mi>t</mi></mrow></msub></math> target location <math xmlns="http://www.w3.org/1998/Math/MathML" display="inline"><mi>&#x2133;</mi></math> # of target</p>

<p><strong>Target Mask Token</strong> shared learnable token&amp;positional embedding</p>

<table><thead><tr><th>Method</th><th>Input Target</th><th>Prediction Space</th><th>Learns</th></tr></thead><tbody><tr><td>MAE</td><td>Masked patches</td><td>Pixel space</td><td>Visual details</td></tr><tr><td>I-JEPA</td><td>Target region</td><td>Latent space</td><td>Semantic structure</td></tr></tbody></table>

## CLIP: Contrastive Language-Image Pretraining

<p><strong>Input</strong> Inference – image or text / Training – both</p>

<p><strong>Output</strong> Image&amp;text embedding in shared space</p>

<figure class="exam-figure"><button type="button" aria-label="21쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-46.png?v=a2420af4c0b1" alt="21쪽 그림" loading="lazy" width="2119" height="616" style="width:602px;max-width:100%;height:auto"></button></figure>

<p><strong>Web-based Image-Text Pairs</strong> Caption, Alt text, Metadata, Surrounding Context</p>

<figure class="exam-figure"><button type="button" aria-label="21쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-47.png?v=e168c322defd" alt="21쪽 그림" loading="lazy" width="1593" height="865" style="width:508px;max-width:100%;height:auto"></button></figure>

<figure class="exam-figure"><button type="button" aria-label="21쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-48.png?v=59b8936a2bf2" alt="21쪽 그림" loading="lazy" width="1528" height="829" style="width:493px;max-width:100%;height:auto"></button></figure>

### Objective

<p><strong>Image-Text Pair Alignment</strong> <math xmlns="http://www.w3.org/1998/Math/MathML" display="inline"><mtext>Sim</mtext><mrow intent=":fenced"><mo>(</mo><msub><mrow><mi>I</mi></mrow><mrow><mi>i</mi></mrow></msub><mo>,</mo><msub><mrow><mi>T</mi></mrow><mrow><mi>i</mi></mrow></msub><mo>)</mo></mrow><mo>&#x2191;</mo></math> <math xmlns="http://www.w3.org/1998/Math/MathML" display="inline"><mtext>Sim</mtext><mrow intent=":fenced"><mo>(</mo><msub><mrow><mi>I</mi></mrow><mrow><mi>i</mi></mrow></msub><mo>,</mo><msub><mrow><mi>T</mi></mrow><mrow><mi>j</mi></mrow></msub><mo>)</mo></mrow><mo>&#x2193;</mo></math></p>

### Shared Embedding Learning

<figure class="exam-figure"><button type="button" aria-label="22쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-49.png?v=c87fd8ab9c29" alt="22쪽 그림" loading="lazy" width="1692" height="466" style="width:453px;max-width:100%;height:auto"></button></figure>

### Contrastive InfoNCE Loss

<div class="exam-formula"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><msub><mi>&#x2112;</mi><mrow><mi>I</mi><mo>&#x2192;</mo><mi>T</mi></mrow></msub><mo>=</mo><mo>&#x2212;</mo><mfrac><mn>1</mn><mrow><mi>N</mi></mrow></mfrac><mrow intent=":nary"><munderover><mo stretchy="false">&#x2211;</mo><mrow><mi>i</mi><mo>=</mo><mn>1</mn></mrow><mrow><mi>N</mi></mrow></munderover><mrow intent=":function"><mi>log</mi><mo>&#x2061;</mo><mfrac><msup><mrow><mi>e</mi></mrow><mrow intent=":fenced"><mo>(</mo><msub><mrow><mi>s</mi></mrow><mrow><mi>i</mi><mo>,</mo><mi>i</mi></mrow></msub><mo>/</mo><mi>&#x1D70F;</mi><mo>)</mo></mrow></msup><mrow intent=":nary"><munderover><mo stretchy="false">&#x2211;</mo><mrow><mi>j</mi><mo>=</mo><mn>1</mn></mrow><mrow><mi>N</mi></mrow></munderover><msup><mrow><mi>e</mi></mrow><mrow intent=":fenced"><mo>(</mo><msub><mrow><mi>s</mi></mrow><mrow><mi>i</mi><mo>,</mo><mi>j</mi></mrow></msub><mo>/</mo><mi>&#x1D70F;</mi><mo>)</mo></mrow></msup></mrow></mfrac></mrow></mrow></math></div>

<div class="exam-formula"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><msub><mi>&#x2112;</mi><mrow><mi>T</mi><mo>&#x2192;</mo><mi>I</mi></mrow></msub><mo>=</mo><mo>&#x2212;</mo><mfrac><mn>1</mn><mrow><mi>N</mi></mrow></mfrac><mrow intent=":nary"><munderover><mo stretchy="false">&#x2211;</mo><mrow><mi>i</mi><mo>=</mo><mn>1</mn></mrow><mrow><mi>N</mi></mrow></munderover><mrow intent=":function"><mi>log</mi><mo>&#x2061;</mo><mfrac><msup><mrow><mi>e</mi></mrow><mrow intent=":fenced"><mo>(</mo><msub><mrow><mi>s</mi></mrow><mrow><mi>i</mi><mo>,</mo><mi>i</mi></mrow></msub><mo>/</mo><mi>&#x1D70F;</mi><mo>)</mo></mrow></msup><mrow intent=":nary"><munderover><mo stretchy="false">&#x2211;</mo><mrow><mi>j</mi><mo>=</mo><mn>1</mn></mrow><mrow><mi>N</mi></mrow></munderover><msup><mrow><mi>e</mi></mrow><mrow intent=":fenced"><mo>(</mo><msub><mrow><mi>s</mi></mrow><mrow><mi>j</mi><mo>,</mo><mi>i</mi></mrow></msub><mo>/</mo><mi>&#x1D70F;</mi><mo>)</mo></mrow></msup></mrow></mfrac></mrow></mrow></math></div>

<div class="exam-formula"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><msub><mi>&#x2112;</mi><mrow><mtext>CLIP</mtext></mrow></msub><mo>=</mo><mfrac><mn>1</mn><mn>2</mn></mfrac><mrow intent=":fenced"><mo>(</mo><msub><mi>&#x2112;</mi><mrow><mi>I</mi><mo>&#x2192;</mo><mi>T</mi></mrow></msub><mo>+</mo><msub><mi>&#x2112;</mi><mrow><mi>T</mi><mo>&#x2192;</mo><mi>I</mi></mrow></msub><mo>)</mo></mrow></math></div>

### Inference

<p><strong>Zero-Shot Prediction</strong> 분류하고 싶은 text label 쭉 넣어서 유사도 가장 높은거 선택</p>

<figure class="exam-figure"><button type="button" aria-label="22쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-50.png?v=c4f34101f72d" alt="22쪽 그림" loading="lazy" width="1677" height="711" style="width:484px;max-width:100%;height:auto"></button></figure>

<p><strong>Prompt Templates </strong>Example for “dog”: “A photo of a _____, a type of pet.”</p>

<p><strong>Prompt Ensembling</strong> Many Prompts -&gt; Embeddings -&gt; Avg -&gt; 1 Context Prompt</p>

<p>이렇게 만들어진 Context Prompt쓰면 성능 올라감여(ImageNet Top-1 3.5%정도 ㅋ)</p>

## SigLIP: Sigmoid Loss for Langauage Image Pretraining

<p><strong>Main Idea</strong> CLIP과 동일한 Dual-Encoder / Sigmoid Loss 사용</p>

<p>Image-text pair를 이진 분류 문제로(Matched Pair -&gt; Positive)</p>

<p><strong>Similarity</strong> <math xmlns="http://www.w3.org/1998/Math/MathML" display="inline"><msub><mrow><mi>s</mi></mrow><mrow><mi>i</mi><mi>j</mi></mrow></msub><mo>=</mo><mi>&#x1D6FC;</mi><mo>&#x22C5;</mo><mrow intent=":fenced"><mo>(</mo><msubsup><mrow><mi>I</mi></mrow><mrow><mi>i</mi></mrow><mrow><mi>T</mi></mrow></msubsup><msub><mrow><mi>T</mi></mrow><mrow><mi>j</mi></mrow></msub><mo>)</mo></mrow><mo>+</mo><mi>b</mi></math></p>

<p><strong>Pair Label</strong> <math xmlns="http://www.w3.org/1998/Math/MathML" display="inline"><msub><mrow><mi>y</mi></mrow><mrow><mi>i</mi><mi>j</mi></mrow></msub><mo>=</mo><mrow intent=":fenced"><mo>{</mo><mtable><mtr><mtd><mo>+</mo><mn>1</mn><mo>,</mo></mtd><mtd><mi>i</mi><mo>=</mo><mi>j</mi></mtd></mtr><mtr><mtd><mo>&#x2212;</mo><mn>1</mn><mo>,</mo></mtd><mtd><mi>i</mi><mo>&#x2260;</mo><mi>j</mi></mtd></mtr></mtable></mrow></math></p>

<p><strong>Sigmoid Loss</strong> <math xmlns="http://www.w3.org/1998/Math/MathML" display="inline"><msub><mi>&#x2112;</mi><mrow><mi>s</mi><mi>i</mi><mi>g</mi><mi>m</mi><mi>o</mi><mi>i</mi><mi>d</mi></mrow></msub><mo>=</mo><mo>&#x2212;</mo><mrow intent=":function"><mi>log</mi><mo>&#x2061;</mo><mrow intent=":fenced"><mo>(</mo><mi>&#x1D70E;</mi><mrow intent=":fenced"><mo>(</mo><msub><mrow><mi>y</mi></mrow><mrow><mi>i</mi><mi>j</mi></mrow></msub><msub><mrow><mi>s</mi></mrow><mrow><mi>i</mi><mi>j</mi></mrow></msub><mo>)</mo></mrow><mo>)</mo></mrow></mrow></math> Positive면 유사도가 커지도록 학습</p>

<p>각 image-text pair에 대해 독립적으로 loss 계산 -&gt; global softmax 정규화 필요없음</p>

<p>-&gt; Loss를 여러 장치에 나눠서 계산 가능</p>

<div class="exam-formula"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><mi>&#x2112;</mi><mo>=</mo><mo>&#x2212;</mo><mfrac><mn>1</mn><mrow><mi>N</mi></mrow></mfrac><mrow intent=":nary"><munderover><mo stretchy="false">&#x2211;</mo><mrow><mi>i</mi><mo>=</mo><mn>1</mn></mrow><mrow><mi>N</mi></mrow></munderover><mrow intent=":nary"><munderover><mo stretchy="false">&#x2211;</mo><mrow><mi>j</mi><mo>=</mo><mn>1</mn></mrow><mrow><mi>N</mi></mrow></munderover><mrow intent=":function"><mi>log</mi><mo>&#x2061;</mo><mrow><mi>&#x1D70E;</mi><mrow intent=":fenced"><mo>(</mo><msub><mrow><mi>y</mi></mrow><mrow><mi>i</mi><mi>j</mi></mrow></msub><msub><mrow><mi>s</mi></mrow><mrow><mi>i</mi><mi>j</mi></mrow></msub><mo>)</mo></mrow></mrow></mrow></mrow></mrow></math></div>

<p><strong>Advantage</strong> 단순한 목표 / 메모리 효율성 높음 / small batch에서도 좋음 / 분산학습</p>

## BLIP: Bootstrapping Language-Image Pretraining

<p><strong>Bootstrapping</strong> Web data는 노이즈가 많거나 부정확한 Caption이 있음</p>

<p><strong>Captioner</strong> Synthetic captions  <strong>Filter</strong> remove noisy or mismatched pairs</p>

<p><strong>Process </strong>Noisy web data -&gt; Captioner + Filter -&gt; Cleaner Supervision -&gt; Better model</p>

<p>CLIP은 image-text관계 집중 BLIP은 이미지 이해 및 언어 생성</p>

<p><strong>Unimodal Encoder</strong> image-text 독립적으로 Encoding <math xmlns="http://www.w3.org/1998/Math/MathML" display="inline"><mi>I</mi><mo>&#x2192;</mo><msub><mrow><mi>f</mi></mrow><mrow><mi>I</mi></mrow></msub><mrow intent=":fenced"><mo>(</mo><mi>I</mi><mo>)</mo></mrow><mo>,</mo><mo>&#x2003;</mo><mo>&#x2003;</mo><mi>T</mi><mo>&#x2192;</mo><msub><mrow><mi>f</mi></mrow><mrow><mi>T</mi></mrow></msub><mrow intent=":fenced"><mo>(</mo><mi>T</mi><mo>)</mo></mrow></math></p>

<p><strong>Image-Grounded Text Encoder</strong> image-text matching(Filter) <math xmlns="http://www.w3.org/1998/Math/MathML" display="inline"><mi>T</mi><mo>&#x2190;</mo><mtext>CrossAttention</mtext><mrow intent=":fenced"><mo>(</mo><mi>T</mi><mo>,</mo><mi>I</mi><mo>)</mo></mrow></math></p>

<p><strong>Image-Grounded Text Decoder</strong> image Captioning</p>

<div class="exam-formula"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><mi>p</mi><mrow intent=":fenced"><mo>(</mo><mi>T</mi><mo fence="false">|</mo><mi>I</mi><mo>)</mo></mrow><mo>=</mo><mrow intent=":nary"><munderover><mo stretchy="false">&#x220F;</mo><mrow><mi>t</mi><mo>=</mo><mn>1</mn></mrow><mrow><mi>L</mi></mrow></munderover><mrow><mi>p</mi></mrow></mrow><mrow intent=":fenced"><mo>(</mo><msub><mrow><mi>w</mi></mrow><mrow><mi>t</mi></mrow></msub><mo>&#x2223;</mo><msub><mrow><mi>w</mi></mrow><mrow><mo>&#x3C;</mo><mi>t</mi></mrow></msub><mo>,</mo><mi>I</mi><mo>)</mo></mrow></math></div>

<p><strong>ITC(Image-Text Contrastive)</strong> Bidirectional Text Self-Attention (no image Cross-Attention)</p>

<p><strong>ITM(Image-Text Matching)</strong> Bidirectional Text Self-Attention + Image Cross-Attention</p>

<p><strong>LM(Language Modeling)</strong> Causal Self-Attention + Image Cross-Attention</p>

<p><strong>ITC Loss</strong> Align image-text</p>

<div class="exam-formula"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><msub><mi>&#x2112;</mi><mrow><mtext>ITC</mtext></mrow></msub><mo>=</mo><mfrac><mn>1</mn><mn>2</mn></mfrac><mrow intent=":fenced"><mo>(</mo><msub><mi>&#x2112;</mi><mrow><mi>I</mi><mo>&#x2192;</mo><mi>T</mi></mrow></msub><mo>+</mo><msub><mi>&#x2112;</mi><mrow><mi>T</mi><mo>&#x2192;</mo><mi>I</mi></mrow></msub><mo>)</mo></mrow></math></div>

<p><strong>ITM Loss</strong> Verifiy image-text (Binary Cross-entropy loss)</p>

<div class="exam-formula"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><msub><mi>&#x2112;</mi><mrow><mtext>ITM</mtext></mrow></msub><mo>=</mo><mo>&#x2212;</mo><mrow intent=":fenced"><mo>[</mo><mi>y</mi><msub><mrow intent=":function"><mi>log</mi><mo>&#x2061;</mo><mrow><mi>p</mi></mrow></mrow><mrow><mi>m</mi><mi>a</mi><mi>t</mi><mi>c</mi><mi>h</mi></mrow></msub><mo>+</mo><mrow intent=":fenced"><mo>(</mo><mn>1</mn><mo>&#x2212;</mo><mi>y</mi><mo>)</mo></mrow><mrow intent=":function"><mi>log</mi><mo>&#x2061;</mo><mrow intent=":fenced"><mo>(</mo><mn>1</mn><mo>&#x2212;</mo><msub><mrow><mi>p</mi></mrow><mrow><mi>m</mi><mi>a</mi><mi>t</mi><mi>c</mi><mi>h</mi></mrow></msub><mo>)</mo></mrow></mrow><mo>]</mo></mrow></math></div>

<p><strong>LM Loss</strong> Generates caption tokens(image-conditioned) (Softmax Negative Log-likelihood)</p>

<div class="exam-formula"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><msub><mi>&#x2112;</mi><mrow><mtext>LM</mtext></mrow></msub><mo>=</mo><mo>&#x2212;</mo><mrow intent=":nary"><munderover><mo stretchy="false">&#x2211;</mo><mrow><mi>t</mi><mo>=</mo><mn>1</mn></mrow><mrow><mi>L</mi></mrow></munderover><mrow intent=":function"><mi>log</mi><mo>&#x2061;</mo><mrow><mi>p</mi></mrow></mrow></mrow><mrow intent=":fenced"><mo>(</mo><msub><mrow><mi>w</mi></mrow><mrow><mi>t</mi></mrow></msub><mo>&#x2223;</mo><msub><mrow><mi>w</mi></mrow><mrow><mo>&#x3C;</mo><mi>t</mi></mrow></msub><mo>,</mo><mi>&#x1D408;</mi><mo>)</mo></mrow></math></div>

## Florence-2

<figure class="exam-figure"><button type="button" aria-label="24쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-51.png?v=0637c6ba9681" alt="24쪽 그림" loading="lazy" width="1292" height="557" style="width:563px;max-width:100%;height:auto"></button></figure>

### One Inference for Many Vision Tasks

<div class="exam-formula"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><mi>&#x1D432;</mi><mo>=</mo><msub><mrow><mi>f</mi></mrow><mrow><mi>&#x1D703;</mi></mrow></msub><mrow intent=":fenced"><mo>(</mo><mi>&#x1D431;</mi><mo>,</mo><mi>&#x1D42D;</mi><mo>)</mo></mrow></math></div>

<p><math xmlns="http://www.w3.org/1998/Math/MathML" display="inline"><mi>&#x1D432;</mi></math> generated output sequence / <math xmlns="http://www.w3.org/1998/Math/MathML" display="inline"><mi>&#x1D431;</mi></math> input image / <math xmlns="http://www.w3.org/1998/Math/MathML" display="inline"><mi>&#x1D42D;</mi></math> task prompt</p>

### Autogressive Sequence Generation

<div class="exam-formula"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><mi>p</mi><mrow intent=":fenced"><mo>(</mo><mi>&#x1D432;</mi><mo>&#x2223;</mo><mi>&#x1D431;</mi><mo>,</mo><mi>&#x1D42D;</mi><mo>)</mo></mrow><mo>=</mo><mrow intent=":nary"><munderover><mo stretchy="false">&#x220F;</mo><mrow><mi>k</mi><mo>=</mo><mn>1</mn></mrow><mrow><mi>K</mi></mrow></munderover><mrow><mi>p</mi></mrow></mrow><mrow intent=":fenced"><mo>(</mo><msub><mrow><mi>&#x1D432;</mi></mrow><mrow><mi>k</mi></mrow></msub><mo>&#x2223;</mo><msub><mrow><mi>&#x1D432;</mi></mrow><mrow><mo>&#x3C;</mo><mi>k</mi></mrow></msub><mo>,</mo><mi>&#x1D431;</mi><mo>,</mo><mi>&#x1D42D;</mi><mo>)</mo></mrow></math></div>

### Training Loss: Token-level NLL

<div class="exam-formula"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><mi>m</mi><mi>a</mi><mi>t</mi><mi>h</mi><mi>c</mi><mi>a</mi><mi>l</mi><mi>L</mi><mo>=</mo><mo>&#x2212;</mo><mrow intent=":nary"><munderover><mo stretchy="false">&#x2211;</mo><mrow><mi>k</mi><mo>=</mo><mn>1</mn></mrow><mrow><mi>K</mi></mrow></munderover><mrow intent=":function"><mi>log</mi><mo>&#x2061;</mo><mrow><mi>p</mi></mrow></mrow></mrow><mrow intent=":fenced"><mo>(</mo><msub><mrow><mi>&#x1D432;</mi></mrow><mrow><mi>k</mi></mrow></msub><mo>&#x2223;</mo><msub><mrow><mi>&#x1D432;</mi></mrow><mrow><mo>&#x3C;</mo><mi>k</mi></mrow></msub><mo>,</mo><mi>&#x1D431;</mi><mo>,</mo><mi>&#x1D42D;</mi><mo>)</mo></mrow></math></div>

## Generative Modeling

<p><strong>Data and Distribution </strong><math xmlns="http://www.w3.org/1998/Math/MathML" display="inline"><mi>p</mi><mrow intent=":fenced"><mo>(</mo><mi>&#x1D431;</mi><mo>)</mo></mrow></math> unknown true distribution / <math xmlns="http://www.w3.org/1998/Math/MathML" display="inline"><msub><mrow><mi>p</mi></mrow><mrow><mi>d</mi><mi>a</mi><mi>t</mi><mi>a</mi></mrow></msub><mrow intent=":fenced"><mo>(</mo><mi>&#x1D431;</mi><mo>)</mo></mrow></math> 경험적 분포</p>

<p>{<math xmlns="http://www.w3.org/1998/Math/MathML" display="inline"><mrow intent=":fenced"><mo>{</mo><msup><mrow><mi>&#x1D431;</mi></mrow><mrow intent=":fenced"><mo>(</mo><mn>1</mn><mo>)</mo></mrow></msup><mo>,</mo><msup><mrow><mi>&#x1D431;</mi></mrow><mrow intent=":fenced"><mo>(</mo><mn>2</mn><mo>)</mo></mrow></msup><mo>,</mo><mo>&#x22EF;</mo><mo>,</mo><msup><mrow><mi>&#x1D431;</mi></mrow><mrow intent=":fenced"><mo>(</mo><mi>n</mi><mo>)</mo></mrow></msup><mo>}</mo></mrow><mo>&#x223C;</mo><mi>p</mi><mrow intent=":fenced"><mo>(</mo><mi>&#x1D431;</mi><mo>)</mo></mrow></math> samples</p>

<p><strong>Training</strong> <math xmlns="http://www.w3.org/1998/Math/MathML" display="inline"><msub><mrow><mi>p</mi></mrow><mrow><mi>&#x1D703;</mi></mrow></msub><mrow intent=":fenced"><mo>(</mo><mi>&#x1D431;</mi><mo>)</mo></mrow><mo>&#x2248;</mo><msub><mrow><mi>p</mi></mrow><mrow><mi>d</mi><mi>a</mi><mi>t</mi><mi>a</mi></mrow></msub><mrow intent=":fenced"><mo>(</mo><mi>&#x1D431;</mi><mo>)</mo></mrow></math> 모델 분포가 경험적 분포를 잘 근사하도록</p>

<p><strong>Explicit Learning</strong> <math xmlns="http://www.w3.org/1998/Math/MathML" display="inline"><msub><mrow><mi>p</mi></mrow><mrow><mi>&#x1D703;</mi></mrow></msub><mrow intent=":fenced"><mo>(</mo><mi>&#x1D431;</mi><mo>)</mo></mrow></math> 를 직접 계산</p>

<p><strong>Implicit Learning</strong> <math xmlns="http://www.w3.org/1998/Math/MathML" display="inline"><msub><mrow><mi>p</mi></mrow><mrow><mi>&#x1D703;</mi></mrow></msub><mrow intent=":fenced"><mo>(</mo><mi>&#x1D431;</mi><mo>)</mo></mrow></math>를 계산하지 않고도 샘플 생성 가능</p>

<figure class="exam-figure"><button type="button" aria-label="25쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-52.png?v=a37ee9eb3cab" alt="25쪽 그림" loading="lazy" width="2092" height="453" style="width:459px;max-width:100%;height:auto"></button></figure>

## Autoencoders

<figure class="exam-figure"><button type="button" aria-label="25쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-53.png?v=704566b98fba" alt="25쪽 그림" loading="lazy" width="1579" height="429" style="width:459px;max-width:100%;height:auto"></button></figure>

### Reconsturction Loss - MSE

<div class="exam-formula"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><mi>&#x2112;</mi><mo>=</mo><mfrac><mn>1</mn><mrow><mi>N</mi></mrow></mfrac><mrow intent=":nary"><munderover><mo stretchy="false">&#x2211;</mo><mrow><mi>n</mi><mo>=</mo><mn>1</mn></mrow><mrow><mi>N</mi></mrow></munderover><msup><mrow intent=":fenced"><mo fence="true">&#x2016;</mo><msup><mrow><mi>&#x1D431;</mi></mrow><mrow intent=":fenced"><mo>(</mo><mi>n</mi><mo>)</mo></mrow></msup><mo>&#x2212;</mo><msup><mover accent="true"><mrow><mi>&#x1D431;</mi></mrow><mo>^</mo></mover><mrow intent=":fenced"><mo>(</mo><mi>n</mi><mo>)</mo></mrow></msup><mo fence="true">&#x2016;</mo></mrow><mn>2</mn></msup></mrow><mo>=</mo><mfrac><mn>1</mn><mrow><mi>N</mi></mrow></mfrac><mrow intent=":nary"><munderover><mo stretchy="false">&#x2211;</mo><mrow><mi>n</mi><mo>=</mo><mn>1</mn></mrow><mrow><mi>N</mi></mrow></munderover><mrow intent=":nary"><munderover><mo stretchy="false">&#x2211;</mo><mrow><mi>i</mi><mo>=</mo><mn>1</mn></mrow><mrow><mi>a</mi></mrow></munderover><mrow intent=":nary"><munderover><mo stretchy="false">&#x2211;</mo><mrow><mi>j</mi><mo>=</mo><mn>1</mn></mrow><mrow><mi>b</mi></mrow></munderover><mrow intent=":nary"><munderover><mo stretchy="false">&#x2211;</mo><mrow><mi>k</mi><mo>=</mo><mn>1</mn></mrow><mn>3</mn></munderover><msup><mrow intent=":fenced"><mo>(</mo><msubsup><mrow><mi>x</mi></mrow><mrow><mi>i</mi><mi>j</mi><mi>k</mi></mrow><mrow intent=":fenced"><mo>(</mo><mi>n</mi><mo>)</mo></mrow></msubsup><mo>&#x2212;</mo><msubsup><mover accent="true"><mrow><mi>x</mi></mrow><mo>^</mo></mover><mrow><mi>i</mi><mi>j</mi><mi>k</mi></mrow><mrow intent=":fenced"><mo>(</mo><mi>n</mi><mo>)</mo></mrow></msubsup><mo>)</mo></mrow><mn>2</mn></msup></mrow></mrow></mrow></mrow></math></div>

### Reconstruction Loss – Cross-entropy

<div class="exam-formula"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><mi>&#x2112;</mi><mo>=</mo><mo>&#x2212;</mo><mfrac><mn>1</mn><mrow><mi>N</mi></mrow></mfrac><mrow intent=":nary"><munderover><mo stretchy="false">&#x2211;</mo><mrow><mi>n</mi><mo>=</mo><mn>1</mn></mrow><mrow><mi>N</mi></mrow></munderover><mrow intent=":nary"><munderover><mo stretchy="false">&#x2211;</mo><mrow><mi>c</mi><mo>=</mo><mn>1</mn></mrow><mrow><mi>C</mi></mrow></munderover><msubsup><mrow><mi>&#x1D431;</mi></mrow><mrow><mi>c</mi></mrow><mrow intent=":fenced"><mo>(</mo><mi>n</mi><mo>)</mo></mrow></msubsup></mrow></mrow><msubsup><mrow intent=":function"><mi>log</mi><mo>&#x2061;</mo><mover accent="true"><mrow><mi>&#x1D431;</mi></mrow><mo>^</mo></mover></mrow><mrow><mi>c</mi></mrow><mrow intent=":fenced"><mo>(</mo><mi>n</mi><mo>)</mo></mrow></msubsup><mo>&#x27F9;</mo><mo>&#x2212;</mo><mfrac><mn>1</mn><mrow><mi>N</mi></mrow></mfrac><mrow intent=":nary"><munderover><mo stretchy="false">&#x2211;</mo><mrow><mi>n</mi><mo>=</mo><mn>1</mn></mrow><mrow><mi>N</mi></mrow></munderover><mrow intent=":nary"><munderover><mo stretchy="false">&#x2211;</mo><mrow><mi>i</mi><mo>=</mo><mn>1</mn></mrow><mrow><mi>a</mi></mrow></munderover><mrow intent=":nary"><munderover><mo stretchy="false">&#x2211;</mo><mrow><mi>j</mi><mo>=</mo><mn>1</mn></mrow><mrow><mi>b</mi></mrow></munderover><mrow intent=":nary"><munderover><mo stretchy="false">&#x2211;</mo><mrow><mi>k</mi><mo>=</mo><mn>1</mn></mrow><mn>3</mn></munderover><mrow intent=":nary"><munderover><mo stretchy="false">&#x2211;</mo><mrow><mi>l</mi><mo>=</mo><mn>1</mn></mrow><mn>256</mn></munderover><msubsup><mrow><mi>x</mi></mrow><mrow><mi>i</mi><mi>j</mi><mi>k</mi><mi>l</mi></mrow><mrow intent=":fenced"><mo>(</mo><mi>n</mi><mo>)</mo></mrow></msubsup></mrow></mrow></mrow></mrow></mrow><msubsup><mrow intent=":function"><mi>log</mi><mo>&#x2061;</mo><mover accent="true"><mrow><mi>x</mi></mrow><mo>^</mo></mover></mrow><mrow><mi>i</mi><mi>j</mi><mi>k</mi><mi>l</mi></mrow><mrow intent=":fenced"><mo>(</mo><mi>n</mi><mo>)</mo></mrow></msubsup></math></div>

<p><strong>Purpose</strong> 고차원 데이터를 저차원의 의미 있는 표현으로 압축하는 것</p>

<p><strong>Applications</strong> Encoder가 만든 latent vecotr를 feature로 활용</p>

<p>여러 데이터 타입에 적용 가능(image, audio, text..)</p>

<p><strong>Training Strategy</strong> decoder는 training에서 encoder가 좋은 표현을 학습하도록 돕기 위해서만 사용되고 버려짐 ㅠㅠ</p>

## Denoising Autoencoder

<p><strong>Key Idea</strong> Input data + noise -&gt; noise-robust한 표현 학습 가능</p>

<div class="exam-formula"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><mi>&#x2112;</mi><mo>=</mo><mfrac><mn>1</mn><mrow><mi>N</mi></mrow></mfrac><mrow intent=":nary"><munderover><mo stretchy="false">&#x2211;</mo><mrow><mi>n</mi><mo>=</mo><mn>1</mn></mrow><mrow><mi>N</mi></mrow></munderover><msup><mrow intent=":fenced"><mo fence="true">&#x2016;</mo><msup><mrow><mi>&#x1D431;</mi></mrow><mrow intent=":fenced"><mo>(</mo><mi>n</mi><mo>)</mo></mrow></msup><mo>&#x2212;</mo><mi>g</mi><mrow intent=":fenced"><mo>(</mo><mi>h</mi><mrow intent=":fenced"><mo>(</mo><msup><mover accent="true"><mrow><mi>&#x1D431;</mi></mrow><mo>~</mo></mover><mrow intent=":fenced"><mo>(</mo><mi>n</mi><mo>)</mo></mrow></msup><mo>)</mo></mrow><mo>)</mo></mrow><mo fence="true">&#x2016;</mo></mrow><mn>2</mn></msup></mrow></math></div>

## Variational Autoencoder (VAE)

<p><strong>Key Idea</strong> latent space에서의 확률분포를 학습하여 samlping과 generation</p>

<p>실제 분포 계산 어려워서 근사해서 씀 <math xmlns="http://www.w3.org/1998/Math/MathML" display="inline"><msub><mrow><mi>q</mi></mrow><mrow><mi>&#x1D719;</mi></mrow></msub><mrow intent=":fenced"><mo>(</mo><mi>z</mi><mo fence="false">|</mo><mi>x</mi><mo>)</mo></mrow><mo>&#x2248;</mo><msub><mrow><mi>p</mi></mrow><mrow><mi>&#x1D703;</mi></mrow></msub><mrow intent=":fenced"><mo>(</mo><mi>z</mi><mo fence="false">|</mo><mi>x</mi><mo>)</mo></mrow></math></p>

<figure class="exam-figure"><button type="button" aria-label="26쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-54.png?v=7f7a0e370daa" alt="26쪽 그림" loading="lazy" width="1600" height="337" style="width:602px;max-width:100%;height:auto"></button></figure>

<p><strong>Encoder</strong> input x의 평균과 표준편차 출력 <math xmlns="http://www.w3.org/1998/Math/MathML" display="inline"><msub><mrow><mi>q</mi></mrow><mrow><mi>&#x1D719;</mi></mrow></msub><mrow intent=":fenced"><mo>(</mo><mi>z</mi><mo>&#x2223;</mo><mi>x</mi><mo>)</mo></mrow><mo>=</mo><mi>&#x1D4A9;</mi><mrow intent=":fenced"><mo>(</mo><mi>&#x1D707;</mi><mrow intent=":fenced"><mo>(</mo><mi>x</mi><mo>)</mo></mrow><mo>,</mo><msup><mrow><mi>&#x1D70E;</mi></mrow><mn>2</mn></msup><mrow intent=":fenced"><mo>(</mo><mi>x</mi><mo>)</mo></mrow><mo>)</mo></mrow></math></p>

<p>입력 데이터마다 서로 다른 평균과 분산을 갖는 분포가 만들어짐</p>

<p><strong>Prior</strong> <math xmlns="http://www.w3.org/1998/Math/MathML" display="inline"><mi>p</mi><mrow intent=":fenced"><mo>(</mo><mi>z</mi><mo>)</mo></mrow><mo>=</mo><mi>&#x1D4A9;</mi><mrow intent=":fenced"><mo>(</mo><mn>0</mn><mo>,</mo><mi>I</mi><mo>)</mo></mrow></math> 데이터와 무관한 표준정규분포</p>

<figure class="exam-figure"><button type="button" aria-label="26쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-55.png?v=11d5dc590051" alt="26쪽 그림" loading="lazy" width="1759" height="844" style="width:602px;max-width:100%;height:auto"></button></figure>

<p><strong>Objective</strong> 직접 계산할 수 없으므로 하한선을 만들어 그 값을 키우는 형식</p>

<div class="exam-formula"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><mi>log</mi><mo>⁡</mo><msub><mi>p</mi><mi>θ</mi></msub><mo stretchy="false">(</mo><mi mathvariant="bold">x</mi><mo stretchy="false">)</mo><mo>≥</mo><munder><munder><mrow><msub><mi mathvariant="double-struck">E</mi><mrow><mi mathvariant="bold">z</mi><mo>∼</mo><msub><mi>q</mi><mi>ϕ</mi></msub><mo stretchy="false">(</mo><mi mathvariant="bold">z</mi><mo>∣</mo><mi mathvariant="bold">x</mi><mo stretchy="false">)</mo></mrow></msub><mo stretchy="false">[</mo><mi>log</mi><mo>⁡</mo><msub><mi>p</mi><mi>θ</mi></msub><mo stretchy="false">(</mo><mi mathvariant="bold">x</mi><mo>∣</mo><mi mathvariant="bold">z</mi><mo stretchy="false">)</mo><mo stretchy="false">]</mo></mrow><mo stretchy="true">⏟</mo></munder><mtext>Reconstruction</mtext></munder><mo>−</mo><munder><munder><mrow><msub><mi>D</mi><mrow><mi>K</mi><mi>L</mi></mrow></msub><mrow><mo fence="true">(</mo><msub><mi>q</mi><mi>ϕ</mi></msub><mo stretchy="false">(</mo><mi mathvariant="bold">z</mi><mo>∣</mo><mi mathvariant="bold">x</mi><mo stretchy="false">)</mo><mi mathvariant="normal">∥</mi><mi>p</mi><mo stretchy="false">(</mo><mi mathvariant="bold">z</mi><mo stretchy="false">)</mo><mo fence="true">)</mo></mrow></mrow><mo stretchy="true">⏟</mo></munder><mtext>Regularization</mtext></munder></mrow><annotation encoding="application/x-tex">\log p_{\theta}(\mathbf{x})\ge\underbrace{\mathbb{E}_{\mathbf{z}\sim q_{\phi}(\mathbf{z}\mid\mathbf{x})}[\log p_\theta(\mathbf{x}\mid\mathbf{z})]}_{\text{Reconstruction}}-\underbrace{D_{KL}\left(q_\phi(\mathbf{z}\mid\mathbf{x})\Vert p(\mathbf{z})\right)}_{\text{Regularization}}</annotation></semantics></math></span></div>

<p><math xmlns="http://www.w3.org/1998/Math/MathML" display="inline"><msub><mrow><mi>q</mi></mrow><mrow><mi>&#x1D719;</mi></mrow></msub><mrow intent=":fenced"><mo>(</mo><mi>z</mi><mo fence="false">|</mo><mi>x</mi><mo>)</mo></mrow></math> Encoder <math xmlns="http://www.w3.org/1998/Math/MathML" display="inline"><msub><mrow><mi>p</mi></mrow><mrow><mi>&#x1D703;</mi></mrow></msub><mrow intent=":fenced"><mo>(</mo><mi>x</mi><mo fence="false">|</mo><mi>z</mi><mo>)</mo></mrow></math> Decoder</p>

<p><strong>Reconstruction</strong> Decoder가 원본 데이터를 잘 복원하도록</p>

<p>가로(a), 세로(b), RGB(3), pixel intensity(256) -&gt; Cross-Entropy</p>

<p><strong>Regularization</strong> Encoder가 만드는 latent 분포가 표준정규분포에 가깝게</p>

### ❖ Loss Function

<div class="exam-formula"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><mi mathvariant="script">L</mi><mo stretchy="false">(</mo><mi>θ</mi><mo separator="true">,</mo><mi>ϕ</mi><mo stretchy="false">)</mo><mo>=</mo><mfrac><mn>1</mn><mi>N</mi></mfrac><munderover><mo>∑</mo><mrow><mi>n</mi><mo>=</mo><mn>1</mn></mrow><mi>N</mi></munderover><mrow><mo fence="true">[</mo><mo>−</mo><msub><mi mathvariant="double-struck">E</mi><mrow><mi mathvariant="bold">z</mi><mo>∼</mo><msub><mi>q</mi><mi>ϕ</mi></msub><mo stretchy="false">(</mo><mi mathvariant="bold">z</mi><mo>∣</mo><msup><mi mathvariant="bold">x</mi><mrow><mo stretchy="false">(</mo><mi>n</mi><mo stretchy="false">)</mo></mrow></msup><mo stretchy="false">)</mo></mrow></msub><mrow><mo fence="true">[</mo><mi>log</mi><mo>⁡</mo><msub><mi>p</mi><mi>θ</mi></msub><mo stretchy="false">(</mo><msup><mi mathvariant="bold">x</mi><mrow><mo stretchy="false">(</mo><mi>n</mi><mo stretchy="false">)</mo></mrow></msup><mo>∣</mo><mi mathvariant="bold">z</mi><mo stretchy="false">)</mo><mo fence="true">]</mo></mrow><mo>+</mo><msub><mi>D</mi><mrow><mi>K</mi><mi>L</mi></mrow></msub><mrow><mo fence="true">(</mo><msub><mi>q</mi><mi>ϕ</mi></msub><mo stretchy="false">(</mo><mi mathvariant="bold">z</mi><mo>∣</mo><msup><mi mathvariant="bold">x</mi><mrow><mo stretchy="false">(</mo><mi>n</mi><mo stretchy="false">)</mo></mrow></msup><mo stretchy="false">)</mo><mi mathvariant="normal">∥</mi><mi>p</mi><mo stretchy="false">(</mo><mi mathvariant="bold">z</mi><mo stretchy="false">)</mo><mo fence="true">)</mo></mrow><mo fence="true">]</mo></mrow></mrow><annotation encoding="application/x-tex">\mathcal L(\theta,\phi)=\frac{1}{N}\sum_{n=1}^{N}\left[-\mathbb{E}_{\mathbf z\sim q_\phi(\mathbf z\mid \mathbf x^{(n)})}\left[\log p_\theta(\mathbf x^{(n)}\mid\mathbf z)\right]+D_{KL}\left(q_\phi(\mathbf z\mid\mathbf x^{(n)})\Vert p(\mathbf z)\right)\right]</annotation></semantics></math></span></div>

<div class="exam-formula"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><msub><mi>q</mi><mi>ϕ</mi></msub><mo stretchy="false">(</mo><mi mathvariant="bold">z</mi><mo>∣</mo><msup><mi mathvariant="bold">x</mi><mrow><mo stretchy="false">(</mo><mi>n</mi><mo stretchy="false">)</mo></mrow></msup><mo stretchy="false">)</mo><mo>:</mo><mi mathvariant="script">N</mi><mrow><mo fence="true">(</mo><mi mathvariant="bold-italic">μ</mi><mo stretchy="false">(</mo><msup><mi mathvariant="bold">x</mi><mrow><mo stretchy="false">(</mo><mi>n</mi><mo stretchy="false">)</mo></mrow></msup><mo stretchy="false">)</mo><mo separator="true">,</mo><msup><mi mathvariant="bold-italic">σ</mi><mn>2</mn></msup><mo stretchy="false">(</mo><msup><mi mathvariant="bold">x</mi><mrow><mo stretchy="false">(</mo><mi>n</mi><mo stretchy="false">)</mo></mrow></msup><mo stretchy="false">)</mo><mi mathvariant="bold">I</mi><mo fence="true">)</mo></mrow><mspace width="2em"/><mi>p</mi><mo stretchy="false">(</mo><mi mathvariant="bold">z</mi><mo stretchy="false">)</mo><mo>:</mo><mi mathvariant="script">N</mi><mo stretchy="false">(</mo><mn mathvariant="bold">0</mn><mo separator="true">,</mo><mi mathvariant="bold">I</mi><mo stretchy="false">)</mo></mrow><annotation encoding="application/x-tex">q_\phi(\mathbf z\mid\mathbf x^{(n)}) : \mathcal{N}\left(\boldsymbol{\mu}(\mathbf x^{(n)}),\boldsymbol{\sigma}^{2}(\mathbf x^{(n)})\mathbf I\right)\qquad p(\mathbf z):\mathcal{N}(\mathbf 0,\mathbf I)</annotation></semantics></math></span></div>

<div class="exam-formula"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><mo>−</mo><munderover><mo>∑</mo><mrow><mi>i</mi><mo>=</mo><mn>1</mn></mrow><mi>a</mi></munderover><munderover><mo>∑</mo><mrow><mi>j</mi><mo>=</mo><mn>1</mn></mrow><mi>b</mi></munderover><munderover><mo>∑</mo><mrow><mi>k</mi><mo>=</mo><mn>1</mn></mrow><mn>3</mn></munderover><munderover><mo>∑</mo><mrow><mi>l</mi><mo>=</mo><mn>1</mn></mrow><mn>256</mn></munderover><msubsup><mi>x</mi><mrow><mi>i</mi><mi>j</mi><mi>k</mi><mi>l</mi></mrow><mrow><mo stretchy="false">(</mo><mi>n</mi><mo stretchy="false">)</mo></mrow></msubsup><mi>log</mi><mo>⁡</mo><msubsup><mover accent="true"><mi>x</mi><mo>^</mo></mover><mrow><mi>i</mi><mi>j</mi><mi>k</mi><mi>l</mi></mrow><mrow><mo stretchy="false">(</mo><mi>n</mi><mo stretchy="false">)</mo></mrow></msubsup></mrow><annotation encoding="application/x-tex">-\sum_{i=1}^{a}\sum_{j=1}^{b}\sum_{k=1}^{3}\sum_{l=1}^{256}x_{ijkl}^{(n)}\log\hat{x}_{ijkl}^{(n)}</annotation></semantics></math></span></div>

<div class="exam-formula"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><mfrac><mn>1</mn><mn>2</mn></mfrac><munderover><mo>∑</mo><mrow><mi>r</mi><mo>=</mo><mn>1</mn></mrow><mrow><mo stretchy="false">∣</mo><mi mathvariant="bold">z</mi><mo stretchy="false">∣</mo></mrow></munderover><mrow><mo fence="true">(</mo><msubsup><mi>μ</mi><mi>r</mi><mn>2</mn></msubsup><mo stretchy="false">(</mo><msup><mi mathvariant="bold">x</mi><mrow><mo stretchy="false">(</mo><mi>n</mi><mo stretchy="false">)</mo></mrow></msup><mo stretchy="false">)</mo><mo>+</mo><msubsup><mi>σ</mi><mi>r</mi><mn>2</mn></msubsup><mo stretchy="false">(</mo><msup><mi mathvariant="bold">x</mi><mrow><mo stretchy="false">(</mo><mi>n</mi><mo stretchy="false">)</mo></mrow></msup><mo stretchy="false">)</mo><mo>−</mo><mi>log</mi><mo>⁡</mo><msubsup><mi>σ</mi><mi>r</mi><mn>2</mn></msubsup><mo stretchy="false">(</mo><msup><mi mathvariant="bold">x</mi><mrow><mo stretchy="false">(</mo><mi>n</mi><mo stretchy="false">)</mo></mrow></msup><mo stretchy="false">)</mo><mo>−</mo><mn>1</mn><mo fence="true">)</mo></mrow></mrow><annotation encoding="application/x-tex">\frac{1}{2}\sum_{r=1}^{\lvert\mathbf z\rvert}\left(\mu_r^2(\mathbf x^{(n)})+\sigma_r^2(\mathbf x^{(n)})-\log\sigma_r^2(\mathbf x^{(n)})-1\right)</annotation></semantics></math></span></div>

<p><strong>Generative Process</strong> <math xmlns="http://www.w3.org/1998/Math/MathML" display="inline"><mi>&#x1D433;</mi><mo>&#x223C;</mo><mi>p</mi><mrow intent=":fenced"><mo>(</mo><mi>&#x1D433;</mi><mo>)</mo></mrow><mo>=</mo><mi>&#x1D4A9;</mi><mrow intent=":fenced"><mo>(</mo><mn>0</mn><mo>,</mo><mi>&#x1D408;</mi><mo>)</mo></mrow></math> / <math xmlns="http://www.w3.org/1998/Math/MathML" display="inline"><mi>&#x1D431;</mi><mo>&#x223C;</mo><msub><mrow><mi>p</mi></mrow><mrow><mi>&#x1D703;</mi></mrow></msub><mrow intent=":fenced"><mo>(</mo><mi>&#x1D431;</mi><mo fence="false">|</mo><mi>&#x1D433;</mi><mo>)</mo></mrow></math></p>

<p><strong>Works </strong>Encoder가 <math xmlns="http://www.w3.org/1998/Math/MathML" display="inline"><msub><mrow><mi>q</mi></mrow><mrow><mi>&#x1D719;</mi></mrow></msub><mrow intent=":fenced"><mo>(</mo><mi>z</mi><mo fence="false">|</mo><mi>x</mi><mo>)</mo></mrow></math>를 prior <math xmlns="http://www.w3.org/1998/Math/MathML" display="inline"><mi>p</mi><mrow intent=":fenced"><mo>(</mo><mi>z</mi><mo>)</mo></mrow></math>와 비슷해지도록 학습 -&gt; 의미있는 latent space</p>

<p>-&gt;학습 후 <math xmlns="http://www.w3.org/1998/Math/MathML" display="inline"><mi>p</mi><mrow intent=":fenced"><mo>(</mo><mi>z</mi><mo>)</mo></mrow></math> 에서 임의의 데이터를 뽑아도 decoder가 의미있는 데이터 생성 가능</p>

<p><strong>Posterior Collapse</strong> <math xmlns="http://www.w3.org/1998/Math/MathML" display="inline"><msub><mrow><mi>q</mi></mrow><mrow><mi>&#x1D719;</mi></mrow></msub><mrow intent=":fenced"><mo>(</mo><mi>z</mi><mo fence="false">|</mo><mi>x</mi><mo>)</mo></mrow></math>가 <math xmlns="http://www.w3.org/1998/Math/MathML" display="inline"><mi>p</mi><mrow intent=":fenced"><mo>(</mo><mi>z</mi><mo>)</mo></mrow></math>와 지나치게 같아지면 <math xmlns="http://www.w3.org/1998/Math/MathML" display="inline"><mi>z</mi></math>에 input data 영향이 없어짐</p>

<p>-&gt; decoder가 <math xmlns="http://www.w3.org/1998/Math/MathML" display="inline"><mi>z</mi></math>를 무시하게 되고, latent variable이 쓸모없어짐 ㅠ</p>

<p><strong>KL Annealing</strong> 학습 초반에 KL 항의 영향을 작게 두고 점차 늘림</p>

<p><math xmlns="http://www.w3.org/1998/Math/MathML" display="inline"><mi>&#x1D737;</mi></math><strong>-VAE</strong> KL 항의 가중치를 줄여 latent variable이 더 많은 정보를 담도록</p>

### Interpretable Latent Space

<p><strong>Interpolation</strong> 근처 latent vector들은 비슷한 output을 생성</p>

<p><strong>Attribute Control</strong> smile 방향으로 latent vector를 이동시키면 웃는 정도를 조절 가능</p>

## Metrics for Generative Models

### Inception Score (IS) ↑

<p>각 이미지가 특정 클래스로 높은 확률을 가져야함(Fidelity)</p>

<p>생성된 이미지들이 다양한 클래스를 포함해야함(Diversity)</p>

### Fréchet Inception Distance (FID) ↓

<p>real image와 synthetic image의 feature분포가 얼마나 비슷한지</p>

<div class="exam-formula"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><mtext>FID</mtext><mo>&#x2248;</mo><mtext>distance</mtext><mrow intent=":fenced"><mo>(</mo><mi>&#x1D719;</mi><mrow intent=":fenced"><mo>(</mo><msub><mrow><mi>x</mi></mrow><mrow><mtext>real</mtext></mrow></msub><mo>)</mo></mrow><mo>,</mo><mi>&#x1D719;</mi><mrow intent=":fenced"><mo>(</mo><msub><mrow><mi>x</mi></mrow><mrow><mtext>gen</mtext></mrow></msub><mo>)</mo></mrow><mo>)</mo></mrow></math></div>

### Precision &amp; Recall ↑

<p>Precision: 생성된 샘플이 실제 데이터처럼 보이는가? (Fidelity)</p>

<p>Recall: 생성된 샘플이 실제 데이터의 다양한 특성을 얼마나 잘 포함하는가? (Diversity)</p>

## Conditional VAE (CVAE)

<p><strong>Motivation</strong> 생성 과정에 제어 가능한 조건 추가 (e.g. lable, attribute, text)</p>

<p><strong>Key Idea</strong> Encoder &amp; Decoder 모두 Condition <math xmlns="http://www.w3.org/1998/Math/MathML" display="inline"><mi>y</mi></math> input</p>

<figure class="exam-figure"><button type="button" aria-label="28쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-58.png?v=132e4a1f9641" alt="28쪽 그림" loading="lazy" width="1201" height="648" style="width:268px;max-width:100%;height:auto"></button></figure>

<figure class="exam-figure"><button type="button" aria-label="28쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-59.png?v=5b64d2e0bf0e" alt="28쪽 그림" loading="lazy" width="823" height="337" style="width:251px;max-width:100%;height:auto"></button></figure>

<div class="exam-formula"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><msub><mrow><mi>&#x1D53C;</mi></mrow><mrow><mi>&#x1D433;</mi><mo>&#x223C;</mo><msub><mrow><mi>q</mi></mrow><mrow><mi>&#x1D719;</mi></mrow></msub><mrow intent=":fenced"><mo>(</mo><mi>&#x1D433;</mi><mo>&#x2223;</mo><mi>&#x1D431;</mi><mo>,</mo><mi>&#x1D432;</mi><mo>)</mo></mrow></mrow></msub><mrow intent=":fenced"><mo>[</mo><msub><mrow intent=":function"><mi>log</mi><mo>&#x2061;</mo><mrow><mi>p</mi></mrow></mrow><mrow><mi>&#x1D703;</mi></mrow></msub><mrow intent=":fenced"><mo>(</mo><mi>&#x1D431;</mi><mo>&#x2223;</mo><mi>&#x1D433;</mi><mo>,</mo><mi>&#x1D432;</mi><mo>)</mo></mrow><mo>]</mo></mrow><mo>&#x2212;</mo><msub><mrow><mi>D</mi></mrow><mrow><mi>K</mi><mi>L</mi></mrow></msub><mrow intent=":fenced"><mo>(</mo><msub><mrow><mi>q</mi></mrow><mrow><mi>&#x1D719;</mi></mrow></msub><mrow intent=":fenced"><mo>(</mo><mi>&#x1D433;</mi><mo>&#x2223;</mo><mi>&#x1D431;</mi><mo>,</mo><mi>&#x1D432;</mi><mo>)</mo></mrow><mo>&#x2009;</mo><mo fence="false">&#x2016;</mo><mo>&#x2009;</mo><mi>p</mi><mrow intent=":fenced"><mo>(</mo><mi>&#x1D433;</mi><mo>)</mo></mrow><mo>)</mo></mrow></math></div>

<p><strong>Sampling </strong><math xmlns="http://www.w3.org/1998/Math/MathML" display="inline"><mi>&#x1D433;</mi><mo>&#x223C;</mo><mi>p</mi><mrow intent=":fenced"><mo>(</mo><mi>&#x1D433;</mi><mo>)</mo></mrow><mo>=</mo><mi>&#x1D4A9;</mi><mrow intent=":fenced"><mo>(</mo><mn>0</mn><mo>,</mo><mi>&#x1D408;</mi><mo>)</mo></mrow></math>  <strong>Generate </strong><math xmlns="http://www.w3.org/1998/Math/MathML" display="inline"><mi>&#x1D431;</mi><mo>&#x223C;</mo><msub><mrow><mi>p</mi></mrow><mrow><mi>&#x1D703;</mi></mrow></msub><mrow intent=":fenced"><mo>(</mo><mi>&#x1D431;</mi><mo>&#x2223;</mo><mi>&#x1D433;</mi><mo>,</mo><mi>&#x1D432;</mi><mo>)</mo></mrow></math></p>

## PixelRNN &amp; PixelCNN

<p><strong>Main Points</strong> pixel을 순차적으로 하나씩 autoregressive / condition = previous pixels</p>

<p>pixel intensity 256 classes -&gt; classification</p>

### PixelRNN

<p><strong>Sequential Image Modeling</strong> LSTM-based, previous pixel과의 의존성 학습</p>

<div class="exam-formula"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><mi>p</mi><mrow intent=":fenced"><mo>(</mo><mi>&#x1D431;</mi><mo>)</mo></mrow><mo>=</mo><mrow intent=":nary"><munderover><mo stretchy="false">&#x220F;</mo><mrow><mi>i</mi><mo>=</mo><mn>1</mn></mrow><msup><mrow><mi>n</mi></mrow><mn>2</mn></msup></munderover><mrow><mi>p</mi></mrow></mrow><mrow intent=":fenced"><mo>(</mo><msub><mrow><mi>x</mi></mrow><mrow><mi>i</mi></mrow></msub><mo>&#x2223;</mo><msub><mrow><mi>x</mi></mrow><mn>1</mn></msub><mo>,</mo><mo>&#x2026;</mo><mo>,</mo><msub><mrow><mi>x</mi></mrow><mrow><mi>i</mi><mo>&#x2212;</mo><mn>1</mn></mrow></msub><mo>)</mo></mrow><mo>=</mo><mrow intent=":nary"><munderover><mo stretchy="false">&#x220F;</mo><mrow><mi>i</mi><mo>=</mo><mn>1</mn></mrow><msup><mrow><mi>n</mi></mrow><mn>2</mn></msup></munderover><mrow><mi>p</mi></mrow></mrow><mrow intent=":fenced"><mo>(</mo><msub><mrow><mi>x</mi></mrow><mrow><mi>i</mi></mrow></msub><mo>&#x2223;</mo><msub><mrow><mi>x</mi></mrow><mrow><mo>&#x3C;</mo><mi>i</mi></mrow></msub><mo>)</mo></mrow></math></div>

<div class="exam-formula"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><mi>p</mi><mrow intent=":fenced"><mo>(</mo><msub><mrow><mi>x</mi></mrow><mrow><mi>i</mi></mrow></msub><mo>&#x2223;</mo><msub><mrow><mi>x</mi></mrow><mrow><mo>&#x3C;</mo><mi>i</mi></mrow></msub><mo>)</mo></mrow><mo>=</mo><mi>p</mi><mrow intent=":fenced"><mo>(</mo><msub><mrow><mi>x</mi></mrow><mrow><mi>i</mi><mo>,</mo><mi>R</mi></mrow></msub><mo>&#x2223;</mo><msub><mrow><mi>x</mi></mrow><mrow><mo>&#x3C;</mo><mi>i</mi></mrow></msub><mo>)</mo></mrow><mi>p</mi><mrow intent=":fenced"><mo>(</mo><msub><mrow><mi>x</mi></mrow><mrow><mi>i</mi><mo>,</mo><mi>G</mi></mrow></msub><mo>&#x2223;</mo><msub><mrow><mi>x</mi></mrow><mrow><mo>&#x3C;</mo><mi>i</mi></mrow></msub><mo>,</mo><msub><mrow><mi>x</mi></mrow><mrow><mi>i</mi><mo>,</mo><mi>R</mi></mrow></msub><mo>)</mo></mrow><mi>p</mi><mrow intent=":fenced"><mo>(</mo><msub><mrow><mi>x</mi></mrow><mrow><mi>i</mi><mo>,</mo><mi>B</mi></mrow></msub><mo>&#x2223;</mo><msub><mrow><mi>x</mi></mrow><mrow><mo>&#x3C;</mo><mi>i</mi></mrow></msub><mo>,</mo><msub><mrow><mi>x</mi></mrow><mrow><mi>i</mi><mo>,</mo><mi>R</mi></mrow></msub><mo>,</mo><msub><mrow><mi>x</mi></mrow><mrow><mi>i</mi><mo>,</mo><mi>G</mi></mrow></msub><mo>)</mo></mrow></math></div>

<p><strong>Limit</strong> previous pixel이 계산되어야 다음 픽셀 계산 가능 -&gt; Sampling 느림</p>

<figure class="exam-figure"><button type="button" aria-label="29쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-60.png?v=a4d2d706f623" alt="29쪽 그림" loading="lazy" width="1465" height="891" style="width:473px;max-width:100%;height:auto"></button></figure>

### Row LSTM

<p><strong>Key Features</strong> ConvLSTM-based: * denotes convolution</p>

<p>같은 행에 있는 pixel들에 대해서 Conv -&gt; 병렬 연산 가능</p>

<p>Previous Rows + Left Pixels(Current Row) -&gt; Current Pixel</p>

<p><strong>Limit </strong>Triangular receptive field: cannot access all past pixels</p>

<figure class="exam-figure"><button type="button" aria-label="29쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-61.png?v=83062ed47ec1" alt="29쪽 그림" loading="lazy" width="885" height="423" style="width:385px;max-width:100%;height:auto"></button></figure>

### Diagonal BiLSTM

<p><strong>Key Features</strong> Computed in 2 diagonal directions -&gt; 병렬 연산 가능</p>

<p>Global receptive field</p>

<figure class="exam-figure"><button type="button" aria-label="29쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-62.png?v=685cf45ecb1c" alt="29쪽 그림" loading="lazy" width="1998" height="487" style="width:430px;max-width:100%;height:auto"></button></figure>

### PixelCNN

<p><strong>Key features </strong>Autoregressive But Masked Conv -&gt; 미래 정보 숨김</p>

<p>모든 pixel의 조건부 확률을 한 번에 계산 가능</p>

<figure class="exam-figure"><button type="button" aria-label="30쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-63.png?v=ac231ed3afe4" alt="30쪽 그림" loading="lazy" width="2341" height="600" style="width:602px;max-width:100%;height:auto"></button></figure>

## Generative Adversarial Networks (GANs)

<p><strong>Generator </strong><math xmlns="http://www.w3.org/1998/Math/MathML" display="inline"><msub><mrow><mi>G</mi></mrow><mrow><mi>&#x1D719;</mi></mrow></msub></math> generates samples from latent vector <math xmlns="http://www.w3.org/1998/Math/MathML" display="inline"><mi>z</mi></math></p>

<p><strong>Discriminator </strong><math xmlns="http://www.w3.org/1998/Math/MathML" display="inline"><msub><mrow><mi>D</mi></mrow><mrow><mi>&#x1D703;</mi></mrow></msub></math> 생성된 sample과 real image와 구별</p>

<div class="exam-formula"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><mrow intent=":function"><munder><mi>min</mi><mrow><mi>&#x1D719;</mi></mrow></munder><mo>&#x2061;</mo><mrow intent=":function"><munder><mi>max</mi><mrow><mi>&#x1D703;</mi></mrow></munder><mo>&#x2061;</mo><mrow intent=":fenced"><mo>[</mo><msub><mrow><mi>&#x1D53C;</mi></mrow><mrow><mi>&#x1D431;</mi><mo>&#x223C;</mo><msub><mrow><mi>p</mi></mrow><mrow><mtext>data</mtext></mrow></msub></mrow></msub><mrow intent=":fenced"><mo>[</mo><msub><mrow intent=":function"><mi>log</mi><mo>&#x2061;</mo><mrow><mi>D</mi></mrow></mrow><mrow><mi>&#x1D703;</mi></mrow></msub><mrow intent=":fenced"><mo>(</mo><mi>&#x1D431;</mi><mo>)</mo></mrow><mo>]</mo></mrow><mo>+</mo><msub><mrow><mi>&#x1D53C;</mi></mrow><mrow><mi>&#x1D433;</mi><mo>&#x223C;</mo><msub><mrow><mi>p</mi></mrow><mrow><mi>z</mi></mrow></msub></mrow></msub><mrow intent=":fenced"><mo>[</mo><mrow intent=":function"><mi>log</mi><mo>&#x2061;</mo><mrow intent=":fenced"><mo>(</mo><mn>1</mn><mo>&#x2212;</mo><msub><mrow><mi>D</mi></mrow><mrow><mi>&#x1D703;</mi></mrow></msub><mrow intent=":fenced"><mo>(</mo><msub><mrow><mi>G</mi></mrow><mrow><mi>&#x1D719;</mi></mrow></msub><mrow intent=":fenced"><mo>(</mo><mi>&#x1D433;</mi><mo>)</mo></mrow><mo>)</mo></mrow><mo>)</mo></mrow></mrow><mo>]</mo></mrow><mo>]</mo></mrow></mrow></mrow></math></div>

<p><math xmlns="http://www.w3.org/1998/Math/MathML" display="inline"><msub><mrow><mi>D</mi></mrow><mrow><mi>&#x1D703;</mi></mrow></msub></math> real = 1 / fake = 0으로 맞춰 수식을 크게 만들고</p>

<p><math xmlns="http://www.w3.org/1998/Math/MathML" display="inline"><msub><mrow><mi>G</mi></mrow><mrow><mi>&#x1D719;</mi></mrow></msub></math> 가짜를 1로 착각하게 만들어 수식을 작게 만들어버려</p>

<figure class="exam-figure"><button type="button" aria-label="30쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-64.png?v=75b333b8b439" alt="30쪽 그림" loading="lazy" width="806" height="327" style="width:351px;max-width:100%;height:auto"></button></figure>

<figure class="exam-figure"><button type="button" aria-label="30쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-65.png?v=dd5699e7c1f9" alt="30쪽 그림" loading="lazy" width="2419" height="1134" style="width:501px;max-width:100%;height:auto"></button></figure>

### Practical Generator Loss

<p><strong>Original</strong> 학습 초반에는 생성자가 초보라서 가짜 이미지 구분하기 쉬움</p>

<p>-&gt; 판별자가 쉽게 눈치 챔 -&gt; <math xmlns="http://www.w3.org/1998/Math/MathML" display="inline"><mi>D</mi><mrow intent=":fenced"><mo>(</mo><mi>G</mi><mrow intent=":fenced"><mo>(</mo><mi>z</mi><mo>)</mo></mrow><mo>)</mo></mrow><mo>&#x2248;</mo><mn>0</mn></math> -&gt; Gradient Saturation</p>

<div class="exam-formula"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><mrow intent=":function"><munder><mi>min</mi><mrow><mi>&#x1D719;</mi></mrow></munder><mo>&#x2061;</mo><msub><mrow><mi>&#x1D53C;</mi></mrow><mrow><mi>&#x1D433;</mi><mo>&#x223C;</mo><msub><mrow><mi>p</mi></mrow><mrow><mi>z</mi></mrow></msub></mrow></msub></mrow><mrow intent=":fenced"><mo>[</mo><mrow intent=":function"><mi>log</mi><mo>&#x2061;</mo><mrow intent=":fenced"><mo>(</mo><mn>1</mn><mo>&#x2212;</mo><msub><mrow><mi>D</mi></mrow><mrow><mi>&#x1D703;</mi></mrow></msub><mrow intent=":fenced"><mo>(</mo><msub><mrow><mi>G</mi></mrow><mrow><mi>&#x1D719;</mi></mrow></msub><mrow intent=":fenced"><mo>(</mo><mi>&#x1D433;</mi><mo>)</mo></mrow><mo>)</mo></mrow><mo>)</mo></mrow></mrow><mo>]</mo></mrow></math></div>

<figure class="exam-figure"><button type="button" aria-label="31쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-67.png?v=f6040324d487" alt="31쪽 그림" loading="lazy" width="537" height="429" style="width:270px;max-width:100%;height:auto"></button></figure>

<figure class="exam-figure"><button type="button" aria-label="31쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-66.png?v=0124c526ffa4" alt="31쪽 그림" loading="lazy" width="526" height="430" style="width:257px;max-width:100%;height:auto"></button></figure>

<p><strong>Non-Saturating</strong> Negative-log &amp; min -&gt; max -&gt; Fast Gradient Update</p>

### GAN – Training Challenges

<p><strong>Mode Collapse</strong> 한 종류의 sample만 생성 -&gt; High Fidelity But Low Diversity</p>

<p><strong>Instability</strong> Discriminator &amp; Generator가 비슷한 속도로 성장해야함</p>

<p><strong>Hyperparameter Sensitivity</strong> learning rate, architecture, optimization etc.</p>

## Deeper Convolution GAN (DCGAN)

<p><strong>Key Idea</strong> Strided Conv-based / Transposed Conv for upsampling latent representation</p>

<p><strong>Generator</strong> Upsample 100-dimensional vector to 64x64x3 image</p>

<figure class="exam-figure"><button type="button" aria-label="31쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-68.png?v=39f6e21a3168" alt="31쪽 그림" loading="lazy" width="1211" height="514" style="width:529px;max-width:100%;height:auto"></button></figure>

<p><strong>Discriminator</strong> Classify 64x64x3 images as real or fake using CNN</p>

<figure class="exam-figure"><button type="button" aria-label="32쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-69.png?v=653f47d484da" alt="32쪽 그림" loading="lazy" width="1993" height="1021" style="width:487px;max-width:100%;height:auto"></button></figure>

## ProGAN – High Resolution Image Generation

<p><strong>Progressive Growing</strong> Start low-resolution -&gt; Gradullay add layers for high resolution</p>

<figure class="exam-figure"><button type="button" aria-label="32쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-70.png?v=597f7d891d73" alt="32쪽 그림" loading="lazy" width="1137" height="679" style="width:249px;max-width:100%;height:auto"></button></figure>

<p><strong>Fade-In</strong> <math xmlns="http://www.w3.org/1998/Math/MathML" display="inline" mathcolor="#000000"><mtext>Output</mtext><mo>=</mo><mrow intent=":fenced"><mo>(</mo><mn>1</mn><mo>&#x2212;</mo><mi>&#x1D6FC;</mi><mo>)</mo></mrow><mtext>old&#xA0;path</mtext><mo>+</mo><mi>&#x1D6FC;</mi><mo>&#x2009;</mo><mtext>new&#xA0;path</mtext><mo>&#x2003;</mo><mrow intent=":fenced"><mo>(</mo><mi>&#x1D6FC;</mi><mo>:</mo><mn>0</mn><mo>&#x2192;</mo><mn>1</mn><mo>)</mo></mrow></math></p>

<figure class="exam-figure"><button type="button" aria-label="32쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-71.png?v=e8ef390cfc83" alt="32쪽 그림" loading="lazy" width="1737" height="495" style="width:398px;max-width:100%;height:auto"></button></figure>

<p><strong>Encouraging Diversity</strong> mini-batch내 sample사이의 feature 변화량 측정</p>

<p>-&gt; 변화량이 작으면 유사한 sample임 -&gt; Discriminator에 추가적인 feature map 입력</p>

<p>-&gt; Generator가 더 다양한 샘플을 생성하도록 유도 / Mode collapse 완화</p>

## StyleGAN

<p><strong>Motivation</strong> 여러 속성이 하나의 축에 얽혀있다면 원하는대로 변형이 어려움</p>

<p><strong>Key Idea</strong> 중간 latent space로 Mapping</p>

<figure class="exam-figure"><button type="button" aria-label="33쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-72.png?v=5af8d108a6bd" alt="33쪽 그림" loading="lazy" width="716" height="644" style="width:312px;max-width:100%;height:auto"></button></figure>

<p><strong>Mapping Network</strong> <math xmlns="http://www.w3.org/1998/Math/MathML" display="inline" mathcolor="#000000"><mi>z</mi><mo>&#xA0;</mo></math>~<math xmlns="http://www.w3.org/1998/Math/MathML" display="inline" mathcolor="#000000"><mi>w</mi></math>, Each layer Affine transform <math xmlns="http://www.w3.org/1998/Math/MathML" display="inline" mathcolor="#000000"><mi>A</mi></math> : w -&gt; <math xmlns="http://www.w3.org/1998/Math/MathML" display="inline" mathcolor="#000000"><mi>y</mi><mo>=</mo><mrow intent=":fenced"><mo>(</mo><msub><mrow><mi>y</mi></mrow><mrow><mi>s</mi></mrow></msub><mo>,</mo><msub><mrow><mi>y</mi></mrow><mrow><mi>b</mi></mrow></msub><mo>)</mo></mrow></math> (scale, bias)</p>

<p><strong>Synthetic Network</strong> <math xmlns="http://www.w3.org/1998/Math/MathML" display="inline" mathcolor="#000000"><mtext>AdaIN</mtext><mrow intent=":fenced"><mo>(</mo><msub><mrow><mi>&#x1D431;</mi></mrow><mrow><mi>i</mi></mrow></msub><mo>,</mo><mi>&#x1D432;</mi><mo>)</mo></mrow><mo>=</mo><msub><mrow><mi>&#x1D432;</mi></mrow><mrow><mi>s</mi></mrow></msub><mfrac><mrow><msub><mrow><mi>&#x1D431;</mi></mrow><mrow><mi>i</mi></mrow></msub><mo>&#x2212;</mo><mi>&#x1D707;</mi><mrow intent=":fenced"><mo>(</mo><msub><mrow><mi>&#x1D431;</mi></mrow><mrow><mi>i</mi></mrow></msub><mo>)</mo></mrow></mrow><mrow><mi>&#x1D70E;</mi><mrow intent=":fenced"><mo>(</mo><msub><mrow><mi>&#x1D431;</mi></mrow><mrow><mi>i</mi></mrow></msub><mo>)</mo></mrow></mrow></mfrac><mo>+</mo><msub><mrow><mi>&#x1D432;</mi></mrow><mrow><mi>b</mi></mrow></msub></math></p>

<p><strong>Noise Injection</strong> B는 각 채널별로 noise scaling / stochastic details</p>

## Vector Quantized VAE(VQ-VAE)

<p><strong>Main Points</strong> learnable codebook -&gt; discrete latent variable 표현</p>

<p>learned autogressive prior instead of a Gaussian Prior</p>

<figure class="exam-figure"><button type="button" aria-label="33쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-73.png?v=1724085c97ac" alt="33쪽 그림" loading="lazy" width="1876" height="628" style="width:471px;max-width:100%;height:auto"></button></figure>

<p><strong>Forward Pass</strong> Encoder output = 64D latent vector each location</p>

<p>vector -&gt; 512 code vector 중 가장 가까운 vector로 mapping(quantization)</p>

<p>-&gt; codebook index map each location</p>

<figure class="exam-figure"><button type="button" aria-label="34쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-74.png?v=5b9263edc894" alt="34쪽 그림" loading="lazy" width="2161" height="688" style="width:602px;max-width:100%;height:auto"></button></figure>

### Backward Pass

<p>Decoder : Reconsturction Loss / Encoder : Reconstruction gradients + Commitment Loss</p>

<p>Codebook : Codebook Loss</p>

<div class="exam-formula"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><mi>&#x2112;</mi><mo>=</mo><munder><munder accentunder="false"><mrow><mo>&#x2212;</mo><mrow intent=":function"><mi>log</mi><mo>&#x2061;</mo><mrow><mi>p</mi></mrow></mrow><mrow intent=":fenced"><mo>(</mo><mi>&#x1D431;</mi><mo>&#x2223;</mo><msub><mrow><mi>&#x1D433;</mi></mrow><mrow><mi>q</mi></mrow></msub><mrow intent=":fenced"><mo>(</mo><mi>&#x1D431;</mi><mo>)</mo></mrow><mo>)</mo></mrow></mrow><mo stretchy="true">&#x23DF;</mo></munder><mrow><mtext>Reconstruction&#xA0;Loss</mtext></mrow></munder><mo>+</mo><munder><munder accentunder="false"><msubsup><mrow intent=":fenced"><mo fence="true">&#x2016;</mo><mtext>sg</mtext><mrow intent=":fenced"><mo>[</mo><msub><mrow><mi>&#x1D433;</mi></mrow><mrow><mi>e</mi></mrow></msub><mrow intent=":fenced"><mo>(</mo><mi>&#x1D431;</mi><mo>)</mo></mrow><mo>]</mo></mrow><mo>&#x2212;</mo><msub><mrow><mi>&#x1D433;</mi></mrow><mrow><mi>q</mi></mrow></msub><mrow intent=":fenced"><mo>(</mo><mi>&#x1D431;</mi><mo>)</mo></mrow><mo fence="true">&#x2016;</mo></mrow><mn>2</mn><mn>2</mn></msubsup><mo stretchy="true">&#x23DF;</mo></munder><mrow><mtext>Codebook&#xA0;Loss</mtext></mrow></munder><mo>+</mo><munder><munder accentunder="false"><mrow><mi>&#x1D6FD;</mi><msubsup><mrow intent=":fenced"><mo fence="true">&#x2016;</mo><msub><mrow><mi>&#x1D433;</mi></mrow><mrow><mi>e</mi></mrow></msub><mrow intent=":fenced"><mo>(</mo><mi>&#x1D431;</mi><mo>)</mo></mrow><mo>&#x2212;</mo><mtext>sg</mtext><mrow intent=":fenced"><mo>[</mo><msub><mrow><mi>&#x1D433;</mi></mrow><mrow><mi>q</mi></mrow></msub><mrow intent=":fenced"><mo>(</mo><mi>&#x1D431;</mi><mo>)</mo></mrow><mo>]</mo></mrow><mo fence="true">&#x2016;</mo></mrow><mn>2</mn><mn>2</mn></msubsup></mrow><mo stretchy="true">&#x23DF;</mo></munder><mrow><mtext>Commitment&#xA0;Loss</mtext></mrow></munder><mo fence="false">}</mo></math></div>

<figure class="exam-figure"><button type="button" aria-label="34쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-75.png?v=56041aff1c94" alt="34쪽 그림" loading="lazy" width="1857" height="499" style="width:602px;max-width:100%;height:auto"></button></figure>

### Two-Stage Training

<p><strong>Stage 1: Train VQ-VAE</strong> image -&gt; codebook index map</p>

<p><strong>Stage 2: Train PixelCNN Prior</strong> Encoder, Decoder, Codebook params are frozen</p>

<p>Stage1의 codebook index map을 이용해 학습(원본 필요없음)</p>

<div class="exam-formula"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><mi>p</mi><mrow intent=":fenced"><mo>(</mo><mi>&#x1D433;</mi><mo>)</mo></mrow><mo>=</mo><mrow intent=":nary"><munder><mo stretchy="false">&#x220F;</mo><mrow><mi>i</mi><mo>,</mo><mi>j</mi></mrow></munder><mrow><mi>p</mi></mrow></mrow><mrow intent=":fenced"><mo>(</mo><msub><mrow><mi>z</mi></mrow><mrow><mi>i</mi><mo>,</mo><mi>j</mi></mrow></msub><mo>&#x2223;</mo><msub><mrow><mi>z</mi></mrow><mrow><mo>&#x3C;</mo><mi>i</mi><mo>,</mo><mi>j</mi></mrow></msub><mo>)</mo></mrow></math></div>

### Generation

<p><strong>Step 1: Sample a Codebook Index Map</strong> autoregressive (previous-conditioned)</p>

<p><strong>Step 2:</strong> <strong>Convert Codes to Embeddings</strong> index <math xmlns="http://www.w3.org/1998/Math/MathML" display="inline"><msub><mrow><mi>z</mi></mrow><mrow><mi>i</mi><mo>,</mo><mi>j</mi></mrow></msub></math> to codebook vector <math xmlns="http://www.w3.org/1998/Math/MathML" display="inline"><msub><mrow><mi>&#x1D41E;</mi></mrow><msub><mrow><mi>z</mi></mrow><mrow><mi>i</mi><mo>,</mo><mi>j</mi></mrow></msub></msub></math></p>

<p><strong>Step 3: Decode to Generate Image</strong> codebook map <math xmlns="http://www.w3.org/1998/Math/MathML" display="inline"><msub><mrow><mi>&#x1D433;</mi></mrow><mrow><mi>q</mi></mrow></msub></math> to decoder for image</p>

### Sampling Strategies

<p><strong>Uniform Prior</strong> codebook index를 독립적으로 sampling</p>

<p>spatial한 구조를 고려하지 않으므로 비현실적인 이미지 생성</p>

<p><strong>PixelCNN Prior</strong> codebook index를 previous index-conditioned로 sampling</p>

<p>이 놈은 공간적 구조 학습한다네요</p>

<p><strong>Code Space &amp; Sampling Complexity</strong> <math xmlns="http://www.w3.org/1998/Math/MathML" display="inline"><msup><mn>512</mn><mrow intent=":fenced"><mo>(</mo><mn>32</mn><mi>x</mi><mn>32</mn><mo>)</mo></mrow></msup></math> = 존나 많음 걱정 ㄴㄴ</p>

## Vector Quantized GAN (VQGAN)

<p><strong>Key Concept</strong> VQ-VQE + adversarial training -&gt; high-quality image</p>

<p>Encoding Image into 2D codebook index map</p>

<p><strong>Transformer Prior</strong> 2D image token map -&gt; (flatten) -&gt; 1D image token sequence</p>

### Two-Stage Training

<p><strong>Stage 1: VQGAN</strong> Encoder, Decoder, Codebook, Discriminator 다 학습</p>

<p>Encoding all training images into Codebook index map Using final weights</p>

<div class="exam-formula"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><msub><mi>&#x2112;</mi><mrow><mi>V</mi><mi>Q</mi></mrow></msub><mrow intent=":fenced"><mo>(</mo><mi>E</mi><mo>,</mo><mi>G</mi><mo>,</mo><mi>&#x1D4B5;</mi><mo>)</mo></mrow><mo>=</mo><mrow intent=":nary"><munder><mo stretchy="false">&#x2211;</mo><mi>&#x2113;</mi></munder><msubsup><mrow intent=":fenced"><mo fence="true">&#x2016;</mo><msup><mrow><mi>&#x1D719;</mi></mrow><mrow intent=":fenced"><mo>(</mo><mi>&#x2113;</mi><mo>)</mo></mrow></msup><mrow intent=":fenced"><mo>(</mo><mi>&#x1D431;</mi><mo>)</mo></mrow><mo>&#x2212;</mo><msup><mrow><mi>&#x1D719;</mi></mrow><mrow intent=":fenced"><mo>(</mo><mi>&#x2113;</mi><mo>)</mo></mrow></msup><mrow intent=":fenced"><mo>(</mo><mover accent="true"><mrow><mi>&#x1D431;</mi></mrow><mo>^</mo></mover><mo>)</mo></mrow><mo fence="true">&#x2016;</mo></mrow><mn>2</mn><mn>2</mn></msubsup></mrow><mo>+</mo><msubsup><mrow intent=":fenced"><mo fence="true">&#x2016;</mo><mtext>sg</mtext><mrow intent=":fenced"><mo>[</mo><mi>E</mi><mrow intent=":fenced"><mo>(</mo><mi>&#x1D431;</mi><mo>)</mo></mrow><mo>]</mo></mrow><mo>&#x2212;</mo><msub><mrow><mi>&#x1D433;</mi></mrow><mrow><mi>q</mi></mrow></msub><mrow intent=":fenced"><mo>(</mo><mi>&#x1D431;</mi><mo>)</mo></mrow><mo fence="true">&#x2016;</mo></mrow><mn>2</mn><mn>2</mn></msubsup><mo>+</mo><mi>&#x1D6FD;</mi><msubsup><mrow intent=":fenced"><mo fence="true">&#x2016;</mo><mi>E</mi><mrow intent=":fenced"><mo>(</mo><mi>&#x1D431;</mi><mo>)</mo></mrow><mo>&#x2212;</mo><mtext>sg</mtext><mrow intent=":fenced"><mo>[</mo><msub><mrow><mi>&#x1D433;</mi></mrow><mrow><mi>q</mi></mrow></msub><mrow intent=":fenced"><mo>(</mo><mi>&#x1D431;</mi><mo>)</mo></mrow><mo>]</mo></mrow><mo fence="true">&#x2016;</mo></mrow><mn>2</mn><mn>2</mn></msubsup></math></div>

<p>Perceptual Loss(첫 항) = middle layer feature Loss / Codebook Loss / Commitment Loss</p>

<div class="exam-formula"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><msub><mi>&#x2112;</mi><mrow><mi>G</mi><mi>A</mi><mi>N</mi></mrow></msub><mrow intent=":fenced"><mo>(</mo><mrow intent=":fenced"><mo>{</mo><mi>E</mi><mo>,</mo><mi>G</mi><mo>,</mo><mi>&#x1D4B5;</mi><mo>}</mo></mrow><mo>,</mo><mi>D</mi><mo>)</mo></mrow><mo>=</mo><mrow intent=":function"><mi>log</mi><mo>&#x2061;</mo><mrow><mi>D</mi></mrow></mrow><mrow intent=":fenced"><mo>(</mo><mi>&#x1D431;</mi><mo>)</mo></mrow><mo>+</mo><mrow intent=":function"><mi>log</mi><mo>&#x2061;</mo><mrow intent=":fenced"><mo>(</mo><mn>1</mn><mo>&#x2212;</mo><mi>D</mi><mrow intent=":fenced"><mo>(</mo><mover accent="true"><mrow><mi>&#x1D431;</mi></mrow><mo>^</mo></mover><mo>)</mo></mrow><mo fence="false">)</mo><mo>)</mo></mrow></mrow></math></div>

<p>Discriminator <math xmlns="http://www.w3.org/1998/Math/MathML" display="inline"><mi>D</mi></math> 가 Generator가 얼마나 잘 만드는지</p>

<div class="exam-formula"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><mrow intent=":function"><munder><mi>min</mi><mrow><mi>E</mi><mo>,</mo><mi>G</mi><mo>,</mo><mi>&#x1D4B5;</mi></mrow></munder><mo>&#x2061;</mo><mrow intent=":function"><munder><mi>max</mi><mrow><mi>D</mi></mrow></munder><mo>&#x2061;</mo><msub><mrow><mi>&#x1D53C;</mi></mrow><mrow><mi>&#x1D431;</mi><mo>&#x223C;</mo><mi>p</mi><mrow intent=":fenced"><mo>(</mo><mi>&#x1D431;</mi><mo>)</mo></mrow></mrow></msub></mrow></mrow><mrow intent=":fenced"><mo>[</mo><msub><mi>&#x2112;</mi><mrow><mi>V</mi><mi>Q</mi></mrow></msub><mrow intent=":fenced"><mo>(</mo><mi>E</mi><mo>,</mo><mi>G</mi><mo>,</mo><mi>&#x1D4B5;</mi><mo>)</mo></mrow><mo>+</mo><mi>&#x1D706;</mi><msub><mi>&#x2112;</mi><mrow><mi>G</mi><mi>A</mi><mi>N</mi></mrow></msub><mrow intent=":fenced"><mo>(</mo><mrow intent=":fenced"><mo>{</mo><mi>E</mi><mo>,</mo><mi>G</mi><mo>,</mo><mi>&#x1D4B5;</mi><mo>}</mo></mrow><mo>,</mo><mi>D</mi><mo>)</mo></mrow><mo>]</mo></mrow><mo>,</mo><mo>&#x2003;</mo><mi>&#x1D706;</mi><mo>=</mo><mfrac><mrow intent=":fenced"><mo fence="true">&#x2016;</mo><msub><mrow><mi>&#x1D6FB;</mi></mrow><msub><mrow><mi>G</mi></mrow><mrow><mi>L</mi></mrow></msub></msub><mrow intent=":fenced"><mo>[</mo><msub><mi>&#x2112;</mi><mrow><mi>p</mi><mi>e</mi><mi>r</mi><mi>c</mi></mrow></msub><mo>]</mo></mrow><mo fence="true">&#x2016;</mo></mrow><mrow><mrow intent=":fenced"><mo fence="true">&#x2016;</mo><msub><mrow><mi>&#x1D6FB;</mi></mrow><msub><mrow><mi>G</mi></mrow><mrow><mi>L</mi></mrow></msub></msub><mrow intent=":fenced"><mo>[</mo><msub><mi>&#x2112;</mi><mrow><mi>G</mi><mi>A</mi><mi>N</mi></mrow></msub><mo>]</mo></mrow><mo fence="true">&#x2016;</mo></mrow><mo>+</mo><mi>&#x1D6FF;</mi></mrow></mfrac></math></div>

<p>Generator는 Loss 줄이려고, Discriminator는 늘리려고 적대적 학습(람다는 대충 그냥)</p>

<figure class="exam-figure"><button type="button" aria-label="35쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-76.png?v=d6d30a30e34a" alt="35쪽 그림" loading="lazy" width="1744" height="708" style="width:435px;max-width:100%;height:auto"></button></figure>

<p><strong>Stage 2: Transformer Prior</strong> Image token sequence로 학습 (원본 필요없음)</p>

<p>autoregressive / Teacher Forcing / Cross-Entropy Loss</p>

<figure class="exam-figure"><button type="button" aria-label="36쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-77.png?v=042d010abfeb" alt="36쪽 그림" loading="lazy" width="1735" height="493" style="width:356px;max-width:100%;height:auto"></button></figure>

### Image-Conditioned Autogressive Prior

<figure class="exam-figure"><button type="button" aria-label="36쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-78.png?v=4dbef51f01e4" alt="36쪽 그림" loading="lazy" width="1555" height="313" style="width:602px;max-width:100%;height:auto"></button></figure>

<p><strong>Pre-encode</strong> Image1(Condition), Image2(GT) -&gt; Encoding -&gt; Concated-Token Sequence</p>

<div class="exam-formula"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><mi>p</mi><mrow intent=":fenced"><mo>(</mo><mi mathvariant="normal">s</mi><mo>)</mo></mrow><mo>=</mo><mrow intent=":nary"><munder><mo stretchy="false">&#x220F;</mo><mrow><mi>i</mi></mrow></munder><mrow><mi>p</mi></mrow></mrow><mrow intent=":fenced"><mo>(</mo><msub><mi mathvariant="normal">s</mi><mrow><mi>i</mi></mrow></msub><mo>&#x2223;</mo><msub><mi mathvariant="normal">s</mi><mrow><mo>&#x3C;</mo><mi>i</mi></mrow></msub><mo>)</mo></mrow></math></div>

<p><strong>Inference</strong> image1 token은 고정input (prefix), 이를 조건으로 image2 token 생성</p>

<p>image2의 첫번째 token은 image1 token을 보고 예측</p>

### Text-Conditioned Autogressive Prior

<figure class="exam-figure"><button type="button" aria-label="36쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-79.png?v=dfbb3ce1ee53" alt="36쪽 그림" loading="lazy" width="1753" height="391" style="width:602px;max-width:100%;height:auto"></button></figure>

<p><strong>Pre-encode</strong> Text(Condition), Image(GT) -&gt; Encoding -&gt; Concated-Token Sequence</p>

<div class="exam-formula"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><mi>p</mi><mrow intent=":fenced"><mo>(</mo><mi mathvariant="normal">s</mi><mo>)</mo></mrow><mo>=</mo><mrow intent=":nary"><munder><mo stretchy="false">&#x220F;</mo><mrow><mi>i</mi></mrow></munder><mrow><mi>p</mi></mrow></mrow><mrow intent=":fenced"><mo>(</mo><msub><mi mathvariant="normal">s</mi><mrow><mi>i</mi></mrow></msub><mo>&#x2223;</mo><msub><mi mathvariant="normal">s</mi><mrow><mo>&#x3C;</mo><mi>i</mi></mrow></msub><mo>)</mo></mrow></math></div>

<p><strong>Inference</strong> Text token은 고정 input(prefix), 이를 조건으로 image token 생성</p>

<p>image의 첫번째 token은 text token을 보고 예측</p>

<figure class="exam-figure"><button type="button" aria-label="37쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-80.png?v=b790a0746666" alt="37쪽 그림" loading="lazy" width="2143" height="1080" style="width:508px;max-width:100%;height:auto"></button></figure>

<figure class="exam-figure"><button type="button" aria-label="37쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-81.png?v=4dbb9f94a3ac" alt="37쪽 그림" loading="lazy" width="1522" height="966" style="width:437px;max-width:100%;height:auto"></button></figure>

## DALL-E

<p><strong>Main Points</strong> Generate images directly from natural language / image-text pair dataset</p>

<p>tokenize Images into Discrete image token Using dVAE</p>

<p>Transfomer-based Autoregressive model</p>

### Two-Stage Training

<p><strong>Stage 1: dVAE</strong> image -&gt; Sequence of Codebook indices</p>

<p>Encoder, Decoder, Codebook 다 같이 학습</p>

<p>256x256 image -&gt; 32x32 grid (8192 codebooks) -&gt; codebook vecotr 32x32 latent map</p>

<p>Decoder가 latent map으로 복원</p>

<figure class="exam-figure"><button type="button" aria-label="38쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-82.png?v=092adab0a6f1" alt="38쪽 그림" loading="lazy" width="1554" height="382" style="width:548px;max-width:100%;height:auto"></button></figure>

<p><strong>Stage 2: Transformer Prior</strong> Using text-token &amp; image-token</p>

<p>Text-condtioned Generating image tokens / Teacher Forcing -&gt; autoregressive predict</p>

<figure class="exam-figure"><button type="button" aria-label="38쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-83.png?v=6741cbf065fd" alt="38쪽 그림" loading="lazy" width="1786" height="814" style="width:427px;max-width:100%;height:auto"></button></figure>

<figure class="exam-figure"><button type="button" aria-label="38쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-84.png?v=4a7ae2b6c77b" alt="38쪽 그림" loading="lazy" width="1834" height="877" style="width:457px;max-width:100%;height:auto"></button></figure>

<figure class="exam-figure"><button type="button" aria-label="38쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-85.png?v=80a0a6208c67" alt="38쪽 그림" loading="lazy" width="1459" height="880" style="width:411px;max-width:100%;height:auto"></button></figure>

## Craiyon

<p><strong>Architecture</strong> Image Tokenizer = VQGAN / Output = Text -&gt; Image (256x256)</p>

<p>Text-to-Image Generator = Text Encoder &amp; Image-Token Decoder</p>

<p><strong>Key Diff</strong> 각 Decoding 단계에서 전체 text 표현을 보기 위해서 Cross-Attention</p>

<p>DALL-E는 그냥 text token을 concat해서 쓰지만 Craiyon은 Text Encoder로 인코딩하여 Context 표현을 생성하여 사용한다</p>

<figure class="exam-figure"><button type="button" aria-label="39쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-86.png?v=d88b0fac1b34" alt="39쪽 그림" loading="lazy" width="1860" height="970" style="width:535px;max-width:100%;height:auto"></button></figure>

<figure class="exam-figure"><button type="button" aria-label="39쪽 그림 원본 보기"><img src="/assets/2026-fall-ai-programming-final-exam/figures/figure-87.png?v=6eea0daa8e0d" alt="39쪽 그림" loading="lazy" width="1729" height="1002" style="width:466px;max-width:100%;height:auto"></button></figure>
{% endraw %}
