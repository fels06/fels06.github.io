---
layout: post
title: "2026 Fall AI-Programming Final Exam"
date: 2026-12-06 00:00:00 +0900
categories: [AI Programming]
permalink: /2026-fall-ai-programming-final-exam/
description: "AI 프로그래밍 기말 지식 지도 · 6개 주제 · 66개 개념 · 원문 39쪽"
---

{% raw %}
# 지식 지도

AI Atlas · AI 프로그래밍 / 기말 학습 지도

6개 주제 · 66개 개념 · 원문 39쪽

강의 노트

## AI 프로그래밍 기말

[원문 39쪽](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=1)

### 주제별 개념 분포

총 66개

### 주제별 탐색

- [CNN &amp; 비디오](#chapter-1) · CNN & VIDEO · 8개
- [NLP &amp; 시퀀스](#chapter-2) · SEQUENCE MODELS · 8개
- [Transformer &amp; LLM](#chapter-3) · LANGUAGE MODELS · 14개
- [ViT &amp; 자기지도학습](#chapter-4) · VISUAL REPRESENTATION · 10개
- [멀티모달 &amp; VLM](#chapter-5) · VISION–LANGUAGE · 5개
- [생성 모델](#chapter-6) · GENERATIVE MODELS · 21개

### 연결해서 읽기

깊은 모델은 기울기를 어떻게 보존할까?

[RNN Gradient Flow](#concept-gradient) · [ResNet](#concept-resnet) · [LSTM](#concept-lstm) · [Transformer](#concept-transformer)

[수식 모아보기](#formula-index) · [비교표 모아보기](#table-index)

<a id="chapter-1"></a>

## CNN &amp; 비디오

CNN & VIDEO

합성곱 · 수용 영역 · 잔차 연결

원문 1–2쪽 · 8개 개념

- [LeNet-5](#concept-lenet) · 국소 수용 영역과 가중치 공유 · p. 1
- [AlexNet](#concept-alex) · 깊은 CNN의 학습 · p. 1
- [ZFNet](#concept-zf) · 활성화에서 입력으로 역추적 · p. 1
- [VGGNet](#concept-vgg) · 작은 필터를 쌓는 이유 · p. 1
- [GoogLeNet](#concept-inception) · 병렬 다중 스케일 Inception · p. 1
- [ResNet](#concept-resnet) · 잔차와 항등 지름길 · p. 1
- [EfficientNet](#concept-efficient) · 깊이·너비·해상도의 균형 · p. 2
- [3D Convolution](#concept-conv3) · 시간까지 포함한 수용 영역 · p. 2

<a id="concept-lenet"></a>

### LeNet-5

#### 국소 수용 영역과 가중치 공유

원문 [p. 1](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=1)

국소 수용 영역(local receptive field)을 통해 가까운 픽셀의 공간 패턴을 읽는다. 학습 가능한 한 필터를 이미지 전체에 슬라이딩해 같은 특징을 서로 다른 위치에서 검출한다.

##### 특징 추출

입력 영상  
↓  
국소 영역  
↓  
공유 필터 합성곱  
↓  
특징 맵

##### 강의 원문 대조 · 1개 구간

![원문 1쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p01-82-167.png)

[p. 1 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=1)

##### 연결 탐색

###### 파생된 다음 개념

- [AlexNet](#concept-alex) · 진화 계보 · 공유 필터에서 깊은 CNN으로
- [3D Convolution](#concept-conv3) · 진화 계보 · 공간 필터를 시간 축으로 확장

<a id="concept-alex"></a>

### AlexNet

#### 깊은 CNN의 학습

원문 [p. 1](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=1)

5개 합성곱층과 3개 완전연결층을 GPU의 CUDA 코드로 학습한다. 양의 입력에서 기울기 1인 ReLU는 포화 활성화보다 기울기 전달에 유리하다.

훈련 중 무작위 자르기(Random Crop), 좌우 반전(Flip), RGB Jitter를 적용해 같은 이미지에서 다양한 학습 예시를 만든다.

##### 분류

실시간 데이터 증강  
↓  
5 Conv + ReLU  
↓  
3 FC  
↓  
클래스 예측

##### 강의 원문 대조 · 1개 구간

![원문 1쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p01-167-304.png)

[p. 1 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=1)

##### 연결 탐색

###### 연결된 이전 개념

- [LeNet-5](#concept-lenet) · 진화 계보 · 공유 필터에서 깊은 CNN으로

###### 파생된 다음 개념

- [ZFNet](#concept-zf) · 진화 계보 · 첫 층의 특징 시각화

<a id="concept-zf"></a>

### ZFNet

#### 활성화에서 입력으로 역추적

원문 [p. 1](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=1)

DeConvNet으로 특정 뉴런을 활성화한 입력 위치와 패턴을 시각화한다. 첫 층이 세밀한 정보를 놓치는 현상을 관찰한 뒤 필터와 보폭을 줄인다.

##### 구조 개선

특징 활성화 선택  
↓  
입력 공간으로 역투영  
↓  
첫 층 11×11 → 7×7  
↓  
stride 4 → 2

##### 강의 원문 대조 · 1개 구간

![원문 1쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p01-304-404.png)

[p. 1 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=1)

##### 연결 탐색

###### 연결된 이전 개념

- [AlexNet](#concept-alex) · 진화 계보 · 첫 층의 특징 시각화

###### 파생된 다음 개념

- [VGGNet](#concept-vgg) · 진화 계보 · 작은 필터를 쌓아 깊이 확장

<a id="concept-vgg"></a>

### VGGNet

#### 작은 필터를 쌓는 이유

원문 [p. 1](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=1)

stride 1로 3×3 필터를 두 번 쌓으면 5×5 수용 영역을 얻는다. 입력·중간·출력 채널 수가 같고 bias를 제외할 때 작은 필터의 매개변수가 더 적다. 매 층 뒤 ReLU를 넣으므로 비선형 변환도 늘어난다.

<a id="vgg-2"></a>

##### 필터 가중치 수

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><mn>25</mn><msup><mi>C</mi><mn>2</mn></msup><mspace width="1em"/><mtext>vs.</mtext><mspace width="1em"/><mn>2</mn><mo stretchy="false">(</mo><msup><mn>3</mn><mn>2</mn></msup><msup><mi>C</mi><mn>2</mn></msup><mo stretchy="false">)</mo><mo>=</mo><mn>18</mn><msup><mi>C</mi><mn>2</mn></msup></mrow><annotation encoding="application/x-tex">25C^2\quad\text{vs.}\quad 2(3^2C^2)=18C^2</annotation></semantics></math></span></div>

<a id="vgg-3"></a>

| 구조 | 수용 영역 | 채널 쌍당 가중치 | ReLU |
| --- | --- | --- | --- |
| 5×5 한 층 | 5×5 | 25 | 1회 |
| 3×3 두 층 | 5×5 | 18 | 2회 |

##### 강의 원문 대조 · 1개 구간

![원문 1쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p01-404-512.png)

[p. 1 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=1)

##### 연결 탐색

###### 연결된 이전 개념

- [ZFNet](#concept-zf) · 진화 계보 · 작은 필터를 쌓아 깊이 확장

###### 파생된 다음 개념

- [GoogLeNet](#concept-inception) · 진화 계보 · 여러 수용 영역을 병렬 결합

<a id="concept-inception"></a>

### GoogLeNet

#### 병렬 다중 스케일 Inception

원문 [p. 1](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=1)

한 모듈이 서로 다른 크기의 필터와 풀링을 병렬 적용한다. 경로별 특징을 채널 축으로 이어 붙여 국소 패턴과 넓은 패턴을 함께 보존한다. 큰 합성곱 앞의 1×1 Conv는 같은 위치의 채널을 혼합하고 채널 수를 줄여 연산량과 메모리를 절약한다.

##### 병렬 분기

입력 특징 맵  
↓  
1×1 ∥ 1×1→3×3 ∥ 1×1→5×5 ∥ Pool→1×1  
↓  
채널 축 Concat

##### 강의 원문 대조 · 1개 구간

![원문 1쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p01-512-593.png)

[p. 1 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=1)

##### 연결 탐색

###### 연결된 이전 개념

- [VGGNet](#concept-vgg) · 진화 계보 · 여러 수용 영역을 병렬 결합

###### 파생된 다음 개념

- [ResNet](#concept-resnet) · 진화 계보 · 잔차 연결로 깊은 층 학습

<a id="concept-resnet"></a>

### ResNet

#### 잔차와 항등 지름길

원문 [p. 1](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=1)

층이 출력 전체 H(x)를 새로 만들도록 하는 대신, 입력에서 바뀔 부분 F(x)를 학습한다. 추가 변환이 필요 없는 층은 F(x)=0으로 항등 사상을 구현할 수 있다. 역전파에서 항등 경로가 미분의 곱을 우회한다.

<a id="resnet-2"></a>

##### 잔차 학습

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><mi>F</mi><mo stretchy="false">(</mo><mi>x</mi><mo stretchy="false">)</mo><mo>=</mo><mi>H</mi><mo stretchy="false">(</mo><mi>x</mi><mo stretchy="false">)</mo><mo>−</mo><mi>x</mi><mo separator="true">,</mo><mspace width="2em"/><mi>H</mi><mo stretchy="false">(</mo><mi>x</mi><mo stretchy="false">)</mo><mo>=</mo><mi>F</mi><mo stretchy="false">(</mo><mi>x</mi><mo stretchy="false">)</mo><mo>+</mo><mi>x</mi></mrow><annotation encoding="application/x-tex">F(x)=H(x)-x,\qquad H(x)=F(x)+x</annotation></semantics></math></span></div>

<a id="resnet-3"></a>

##### 항등 경로의 미분

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><mfrac><mrow><mi mathvariant="normal">∂</mi><mi>H</mi></mrow><mrow><mi mathvariant="normal">∂</mi><mi>x</mi></mrow></mfrac><mo>=</mo><mfrac><mrow><mi mathvariant="normal">∂</mi><mi>F</mi></mrow><mrow><mi mathvariant="normal">∂</mi><mi>x</mi></mrow></mfrac><mo>+</mo><mi>I</mi></mrow><annotation encoding="application/x-tex">\frac{\partial H}{\partial x}=\frac{\partial F}{\partial x}+I</annotation></semantics></math></span></div>

##### 두 경로의 합

입력 x  
↓  
잔차 F(x) ∥ 지름길 x  
↓  
원소별 덧셈  
↓  
출력 H(x)

공간 크기와 채널 수가 맞아야 두 경로를 더할 수 있다. 차원이 바뀌면 1×1 합성곱으로 투영하며 필요에 따라 stride도 맞춘다.

<a id="resnet-6"></a>

##### Projection shortcut

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><mi>H</mi><mo stretchy="false">(</mo><mi>x</mi><mo stretchy="false">)</mo><mo>=</mo><mi>F</mi><mo stretchy="false">(</mo><mi>x</mi><mo stretchy="false">)</mo><mo>+</mo><msub><mi>W</mi><mi>s</mi></msub><mi>x</mi></mrow><annotation encoding="application/x-tex">H(x)=F(x)+W_s x</annotation></semantics></math></span></div>

##### 강의 원문 대조 · 1개 구간

![원문 1쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p01-593-778.png)

[p. 1 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=1)

##### 연결 탐색

###### 연결된 이전 개념

- [GoogLeNet](#concept-inception) · 진화 계보 · 잔차 연결로 깊은 층 학습
- [RNN Gradient Flow](#concept-gradient) · 문제 → 해결 · 깊이 축의 기울기 소실 → 항등 지름길

###### 파생된 다음 개념

- [EfficientNet](#concept-efficient) · 진화 계보 · 깊이·너비·해상도 균형

###### 공유 기법

- [FFN &amp; LayerNorm](#concept-ffn) · 공유 기법 · 잔차 연결

<a id="concept-efficient"></a>

### EfficientNet

#### 깊이·너비·해상도의 균형

원문 [p. 2](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=2)

연산 예산을 늘릴 때 층 수만 키우면 다른 축이 병목이 된다. Compound Scaling은 하나의 계수 φ로 네트워크 깊이 d, 채널 너비 w, 입력 해상도 r을 함께 조정한다.

<a id="efficient-2"></a>

##### 복합 스케일링

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><mi>d</mi><mo>=</mo><msup><mi>α</mi><mi>ϕ</mi></msup><mo separator="true">,</mo><mspace width="1em"/><mi>w</mi><mo>=</mo><msup><mi>β</mi><mi>ϕ</mi></msup><mo separator="true">,</mo><mspace width="1em"/><mi>r</mi><mo>=</mo><msup><mi>γ</mi><mi>ϕ</mi></msup></mrow><annotation encoding="application/x-tex">d=\alpha^\phi,\quad w=\beta^\phi,\quad r=\gamma^\phi</annotation></semantics></math></span></div>

##### 강의 원문 대조 · 1개 구간

![원문 2쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p02-82-165.png)

[p. 2 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=2)

##### 연결 탐색

###### 연결된 이전 개념

- [ResNet](#concept-resnet) · 진화 계보 · 깊이·너비·해상도 균형

<a id="concept-conv3"></a>

### 3D Convolution

#### 시간까지 포함한 수용 영역

원문 [p. 2](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=2)

RGB 비디오에서 시간·높이·너비 세 축으로 커널을 이동한다. 입력 채널 3개를 모두 합산하는 커널 하나가 출력 채널 하나를 만든다. stride 1, padding 0인 예에서 시간은 5−3+1=3, 공간은 각각 32−3+1=30이다.

##### 비디오 텐서 · T × H × W × C

5×32×32×3 입력  
↓  
3×3×3×3 필터 4개  
↓  
3×30×30×4 출력

행동을 분류하는 데서 출발해 사건이 왜 일어나는지, 다음에 무엇이 일어날지 추론하는 비디오 이해의 입력 표현으로 쓸 수 있다.

##### 강의 원문 대조 · 1개 구간

![원문 2쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p02-165-358.png)

[p. 2 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=2)

##### 연결 탐색

###### 연결된 이전 개념

- [LeNet-5](#concept-lenet) · 진화 계보 · 공간 필터를 시간 축으로 확장

<a id="chapter-2"></a>

## NLP &amp; 시퀀스

SEQUENCE MODELS

토큰 임베딩 · RNN · LSTM

원문 2–6쪽 · 8개 개념

- [NLP 패러다임](#concept-nlp) · 규칙에서 데이터 학습으로 · p. 2
- [Text Vectorization](#concept-vector) · 문자열을 임베딩으로 · p. 2
- [Sequence Model](#concept-seq) · 입력과 출력의 네 가지 대응 · p. 3
- [RNN](#concept-rnn) · 시간에 걸쳐 공유되는 은닉 상태 · p. 3–4
- [RNN Gradient Flow](#concept-gradient) · 장기 의존성과 기울기 소실·폭발 · p. 3–4
- [Teacher Forcing](#concept-teacher) · 학습 입력과 추론 입력의 차이 · p. 4, 6, 12
- [LSTM](#concept-lstm) · 세 게이트로 읽고 쓰는 기억 · p. 5–6
- [Seq2Seq](#concept-seq2seq) · 고정 길이 문맥 벡터의 병목 · p. 6–7

<a id="concept-nlp"></a>

### NLP 패러다임

#### 규칙에서 데이터 학습으로

원문 [p. 2](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=2)

과거에는 언어학자와 엔지니어가 if–then–else 규칙을 직접 설계해 패턴을 매칭했다. 데이터 기반 모델은 예시에서 표현과 예측 함수를 학습한다.

##### 문맥 처리의 변화

Hand-crafted Rules  
↓  
Pattern Matching  
↓  
RNN  
↓  
LSTM  
↓  
Transformer

##### 강의 원문 대조 · 1개 구간

![원문 2쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p02-358-466.png)

[p. 2 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=2)

##### 연결 탐색

###### 파생된 다음 개념

- [Text Vectorization](#concept-vector) · 진화 계보 · 규칙에서 토큰 표현 학습으로

<a id="concept-vector"></a>

### Text Vectorization

#### 문자열을 임베딩으로

원문 [p. 2](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=2)

“Cary Grant is an American actor.”를 소문자로 바꾸고 특수문자와 공백을 정리한다. 토큰별 정수 ID는 어휘표의 위치이며 수의 크기에 의미적 순서가 있는 것은 아니다.

##### 5단계

① 표준화 · cary grant is an american actor  
↓  
② 토큰화 · cary / grant / is / an / american / actor  
↓  
③ 인덱싱 · 1, 2, 3, 4, 5, 6  
↓  
④ 원-핫 · ID 위치만 1  
↓  
⑤ 임베딩 · 정수 ID로 행 조회

그림의 3차원 벡터는 차례로 (0.1,0.3,−0.2), (0.5,−0.1,0.2), (−0.1,0.7,0.2), (0.1,0.2,0.4), (0.3,−0.1,0.1), (0.6,0.2,0.1)이다. 학습된 공간에서는 의미가 비슷한 토큰이 가까워질 수 있다. 고정된 단어별 조회만으로 순서와 문맥은 구별하기 어렵다.

<a id="vector-4"></a>

| 특수 토큰 | 쓰임 |
| --- | --- |
| \[PAD\] | 배치 길이를 맞추는 빈 위치 |
| \[UNK\] | 어휘표에 없는 토큰 |
| \[BOS\] | 시퀀스 시작 |
| \[EOS\] | 시퀀스 종료 |

##### 강의 원문 대조 · 1개 구간

![원문 2쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p02-466-778.png)

[p. 2 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=2)

##### 연결 탐색

###### 연결된 이전 개념

- [NLP 패러다임](#concept-nlp) · 진화 계보 · 규칙에서 토큰 표현 학습으로

###### 파생된 다음 개념

- [Sequence Model](#concept-seq) · 진화 계보 · 벡터에 순서 도입

<a id="concept-seq"></a>

### Sequence Model

#### 입력과 출력의 네 가지 대응

원문 [p. 3](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=3)

텍스트·오디오·비디오·시계열·행동 데이터는 순서가 의미를 가진다. 같은 임베딩도 앞선 입력에 따라 다른 은닉 상태로 읽힌다.

<a id="seq-2"></a>

| 대응 | 입력 → 출력 | 강의 예시 |
| --- | --- | --- |
| One-to-One | 1 → 1 | 이미지 분류 |
| Many-to-One | 시퀀스 → 1 | 문장 분류 |
| One-to-Many | 1 → 시퀀스 | 이미지 캡셔닝 |
| Many-to-Many | 시퀀스 → 시퀀스 | 위치별 다음 토큰 예측 |

##### 강의 원문 대조 · 1개 구간

![원문 3쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p03-82-287.png)

[p. 3 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=3)

##### 연결 탐색

###### 연결된 이전 개념

- [Text Vectorization](#concept-vector) · 진화 계보 · 벡터에 순서 도입

###### 파생된 다음 개념

- [RNN](#concept-rnn) · 진화 계보 · 상태를 시간에 걸쳐 전달

<a id="concept-rnn"></a>

### RNN

#### 시간에 걸쳐 공유되는 은닉 상태

원문 [p. 3](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=3)

Feedforward는 현재 입력만 본다. 순환 신경망은 같은 가중치로 직전 상태와 현재 입력을 결합한다. 문장 분류는 마지막 상태를, 다음 토큰 예측은 매 위치의 상태를 읽는다.

<a id="rnn-2"></a>

##### Feedforward와 recurrent

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><msub><mi>h</mi><mi>t</mi></msub><mo>=</mo><mi>f</mi><mo stretchy="false">(</mo><msub><mi>W</mi><mrow><mi>x</mi><mi>h</mi></mrow></msub><msub><mi>x</mi><mi>t</mi></msub><mo stretchy="false">)</mo><mo separator="true">,</mo><mspace width="2em"/><msub><mi>h</mi><mi>t</mi></msub><mo>=</mo><mi>f</mi><mo stretchy="false">(</mo><msub><mi>W</mi><mrow><mi>x</mi><mi>h</mi></mrow></msub><msub><mi>x</mi><mi>t</mi></msub><mo>+</mo><msub><mi>W</mi><mrow><mi>h</mi><mi>h</mi></mrow></msub><msub><mi>h</mi><mrow><mi>t</mi><mo>−</mo><mn>1</mn></mrow></msub><mo stretchy="false">)</mo></mrow><annotation encoding="application/x-tex">h_t=f(W_{xh}x_t),\qquad h_t=f(W_{xh}x_t+W_{hh}h_{t-1})</annotation></semantics></math></span></div>

<a id="rnn-3"></a>

##### 출력 헤드

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><mover accent="true"><mi>y</mi><mo>^</mo></mover><mo>=</mo><mi>g</mi><mo stretchy="false">(</mo><msub><mi>W</mi><mrow><mi>h</mi><mi>y</mi></mrow></msub><msub><mi>h</mi><mi>T</mi></msub><mo stretchy="false">)</mo><mo separator="true">,</mo><mspace width="2em"/><msub><mover accent="true"><mi>y</mi><mo>^</mo></mover><mi>t</mi></msub><mo>=</mo><mi>g</mi><mo stretchy="false">(</mo><msub><mi>W</mi><mrow><mi>h</mi><mi>y</mi></mrow></msub><msub><mi>h</mi><mi>t</mi></msub><mo stretchy="false">)</mo></mrow><annotation encoding="application/x-tex">\hat y=g(W_{hy}h_T),\qquad \hat y_t=g(W_{hy}h_t)</annotation></semantics></math></span></div>

<a id="rnn-4"></a>

| 출력 함수 g | 용도 |
| --- | --- |
| softmax | 다중 클래스 확률 |
| sigmoid | 이진 분류 확률 |
| identity | 연속값 회귀 |

##### Many-to-Many

I → love 예측  
↓  
love → this 예측  
↓  
this → class 예측  
↓  
각 위치의 원-핫 정답과 교차 엔트로피

##### 강의 원문 대조 · 1개 구간

![원문 3쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p03-287-778.png)

[p. 3 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=3)

##### 연결 탐색

###### 연결된 이전 개념

- [Sequence Model](#concept-seq) · 진화 계보 · 상태를 시간에 걸쳐 전달

###### 파생된 다음 개념

- [LSTM](#concept-lstm) · 진화 계보 · 게이트로 긴 기억 보존
- [RNN Gradient Flow](#concept-gradient) · 진화 계보 · 시간 축 오차 역전파

<a id="concept-gradient"></a>

### RNN Gradient Flow

#### 장기 의존성과 기울기 소실·폭발

원문 [p. 3](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=3) · [p. 4](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=4)

tanh 순환에서 여러 시점을 거슬러 올라가면 같은 순환 가중치와 활성화 미분이 반복해서 곱해진다. 오래된 입력일수록 곱셈 경로가 길다. 반복되는 야코비안의 크기와 방향에 따라 신호가 줄거나 커지며, tanh 포화도 소실에 기여한다.

<a id="gradient-2"></a>

##### 상태 갱신

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><msub><mi>h</mi><mi>t</mi></msub><mo>=</mo><mi>tanh</mi><mo>⁡</mo><mo stretchy="false">(</mo><msub><mi>W</mi><mrow><mi>h</mi><mi>h</mi></mrow></msub><msub><mi>h</mi><mrow><mi>t</mi><mo>−</mo><mn>1</mn></mrow></msub><mo>+</mo><msub><mi>W</mi><mrow><mi>x</mi><mi>h</mi></mrow></msub><msub><mi>x</mi><mi>t</mi></msub><mo stretchy="false">)</mo></mrow><annotation encoding="application/x-tex">h_t=\tanh(W_{hh}h_{t-1}+W_{xh}x_t)</annotation></semantics></math></span></div>

<a id="gradient-3"></a>

##### 국소 야코비안

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><msub><mi>J</mi><mi>t</mi></msub><mo>=</mo><mfrac><mrow><mi mathvariant="normal">∂</mi><msub><mi>h</mi><mi>t</mi></msub></mrow><mrow><mi mathvariant="normal">∂</mi><msub><mi>h</mi><mrow><mi>t</mi><mo>−</mo><mn>1</mn></mrow></msub></mrow></mfrac><mo>=</mo><mi mathvariant="normal">diag</mi><mo>⁡</mo><mo stretchy="false">(</mo><mn>1</mn><mo>−</mo><msubsup><mi>h</mi><mi>t</mi><mn>2</mn></msubsup><mo stretchy="false">)</mo><msub><mi>W</mi><mrow><mi>h</mi><mi>h</mi></mrow></msub><mo separator="true">,</mo><mspace width="1em"/><msubsup><mi>h</mi><mi>t</mi><mn>2</mn></msubsup><mo>=</mo><msub><mi>h</mi><mi>t</mi></msub><mo>⊙</mo><msub><mi>h</mi><mi>t</mi></msub></mrow><annotation encoding="application/x-tex">J_t=\frac{\partial h_t}{\partial h_{t-1}}=\operatorname{diag}(1-h_t^2)W_{hh},\quad h_t^2=h_t\odot h_t</annotation></semantics></math></span></div>

<a id="gradient-4"></a>

##### 전치와 역전파

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><msub><mi mathvariant="normal">∇</mi><msub><mi>h</mi><mrow><mi>t</mi><mo>−</mo><mn>1</mn></mrow></msub></msub><msub><mi>L</mi><mi>t</mi></msub><mo>=</mo><msubsup><mi>J</mi><mi>t</mi><mi mathvariant="normal">⊤</mi></msubsup><msub><mi mathvariant="normal">∇</mi><msub><mi>h</mi><mi>t</mi></msub></msub><msub><mi>L</mi><mi>t</mi></msub><mo>=</mo><msubsup><mi>W</mi><mrow><mi>h</mi><mi>h</mi></mrow><mi mathvariant="normal">⊤</mi></msubsup><mi mathvariant="normal">diag</mi><mo>⁡</mo><mo stretchy="false">(</mo><mn>1</mn><mo>−</mo><msubsup><mi>h</mi><mi>t</mi><mn>2</mn></msubsup><mo stretchy="false">)</mo><msub><mi mathvariant="normal">∇</mi><msub><mi>h</mi><mi>t</mi></msub></msub><msub><mi>L</mi><mi>t</mi></msub></mrow><annotation encoding="application/x-tex">\nabla_{h_{t-1}} L_t=J_t^\top\nabla_{h_t}L_t=W_{hh}^\top\operatorname{diag}(1-h_t^2)\nabla_{h_t}L_t</annotation></semantics></math></span></div>

<a id="gradient-5"></a>

##### 초기 시점의 기여

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><msub><mrow><msub><mi mathvariant="normal">∇</mi><msub><mi>W</mi><mrow><mi>h</mi><mi>h</mi></mrow></msub></msub><msub><mi>L</mi><mi>t</mi></msub><mo fence="true">∣</mo></mrow><mn>1</mn></msub><mo>=</mo><mrow><mo fence="true">[</mo><msub><mi>D</mi><mn>1</mn></msub><msubsup><mi>W</mi><mrow><mi>h</mi><mi>h</mi></mrow><mi mathvariant="normal">⊤</mi></msubsup><msub><mi>D</mi><mn>2</mn></msub><mo>⋯</mo><msubsup><mi>W</mi><mrow><mi>h</mi><mi>h</mi></mrow><mi mathvariant="normal">⊤</mi></msubsup><msub><mi>D</mi><mi>t</mi></msub><msub><mi mathvariant="normal">∇</mi><msub><mi>h</mi><mi>t</mi></msub></msub><msub><mi>L</mi><mi>t</mi></msub><mo fence="true">]</mo></mrow><msubsup><mi>h</mi><mn>0</mn><mi mathvariant="normal">⊤</mi></msubsup><mo separator="true">,</mo><mspace width="1em"/><msub><mi>D</mi><mi>i</mi></msub><mo>=</mo><mi mathvariant="normal">diag</mi><mo>⁡</mo><mo stretchy="false">(</mo><mn>1</mn><mo>−</mo><msubsup><mi>h</mi><mi>i</mi><mn>2</mn></msubsup><mo stretchy="false">)</mo></mrow><annotation encoding="application/x-tex">\left.\nabla_{W_{hh}}L_t\right|_{1}=\left[D_1W_{hh}^{\top}D_2\cdots W_{hh}^{\top}D_t\nabla_{h_t}L_t\right]h_0^\top,\quad D_i=\operatorname{diag}(1-h_i^2)</annotation></semantics></math></span></div>

<a id="gradient-6"></a>

##### 누적 크기의 상계

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><mi mathvariant="normal">∥</mi><msub><mi mathvariant="normal">∇</mi><msub><mi>W</mi><mrow><mi>h</mi><mi>h</mi></mrow></msub></msub><msub><mi>L</mi><mi>t</mi></msub><mi mathvariant="normal">∥</mi><mo>≤</mo><mi>C</mi><munderover><mo>∑</mo><mrow><mi>k</mi><mo>=</mo><mn>1</mn></mrow><mi>t</mi></munderover><msup><mi>a</mi><mrow><mi>t</mi><mo>−</mo><mi>k</mi></mrow></msup><mo>=</mo><mi>C</mi><mfrac><mrow><mn>1</mn><mo>−</mo><msup><mi>a</mi><mi>t</mi></msup></mrow><mrow><mn>1</mn><mo>−</mo><mi>a</mi></mrow></mfrac><mo separator="true">,</mo><mspace width="1em"/><mi>a</mi><mo>=</mo><mi mathvariant="normal">∥</mi><msub><mi>W</mi><mrow><mi>h</mi><mi>h</mi></mrow></msub><mi mathvariant="normal">∥</mi><mo mathvariant="normal">≠</mo><mn>1</mn></mrow><annotation encoding="application/x-tex">\|\nabla_{W_{hh}} L_t\|\le C\sum_{k=1}^{t}a^{t-k}=C\frac{1-a^t}{1-a},\quad a=\|W_{hh}\|\ne1</annotation></semantics></math></span></div>

a=1이면 합은 t이다. a&gt;1은 폭발 가능성을 뜻한다. ResNet은 깊이 축에 지름길을, LSTM은 시간 축에 셀 경로를 만들며 Self-Attention은 먼 위치를 직접 연결한다.

##### 강의 원문 대조 · 2개 구간

![원문 3쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p03-550-610.png)

[p. 3 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=3)

![원문 4쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p04-401-778.png)

[p. 4 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=4)

##### 연결 탐색

###### 연결된 이전 개념

- [RNN](#concept-rnn) · 진화 계보 · 시간 축 오차 역전파

###### 파생된 다음 개념

- [ResNet](#concept-resnet) · 문제 → 해결 · 깊이 축의 기울기 소실 → 항등 지름길
- [LSTM](#concept-lstm) · 문제 → 해결 · 장기 의존성 → 셀 상태의 덧셈 경로
- [Transformer](#concept-transformer) · 문제 → 해결 · 긴 순환 경로 → 위치 간 직접 어텐션

<a id="concept-teacher"></a>

### Teacher Forcing

#### 학습 입력과 추론 입력의 차이

원문 [p. 4](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=4) · [p. 6](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=6) · [p. 12](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=12)

자기회귀 모델의 현재 출력은 이전 토큰에 조건을 둔다. 학습 중에는 정답 시퀀스를 오른쪽으로 한 칸 옮겨 입력하고 매 위치의 예측과 정답으로 손실을 계산한다. 추론에서는 모델이 실제 선택한 토큰이 다음 입력이 되어 초기 오차가 이어질 수 있다.

##### 학습

\[BOS\]와 정답 접두사  
↓  
다음 단어 분포  
↓  
정답과 교차 엔트로피  
↓  
위치별 손실 합산

##### 생성

\[BOS\]  
↓  
다음 토큰 선택  
↓  
임베딩해 재입력  
↓  
\[EOS\] 또는 최대 길이

##### 강의 원문 대조 · 3개 구간

![원문 4쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p04-82-401.png)

[p. 4 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=4)

![원문 6쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p06-369-550.png)

[p. 6 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=6)

![원문 12쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p12-83-317.png)

[p. 12 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=12)

##### 연결 탐색

###### 연결된 이전 개념

- [Seq2Seq](#concept-seq2seq) · 진화 계보 · 이전 정답 토큰 입력

###### 파생된 다음 개념

- [Autoregressive Decoding](#concept-decoding) · 진화 계보 · 추론 시 직접 다음 토큰 선택

###### 공유 기법

- [Transformer Prior](#concept-vqstage) · 공유 기법 · 정답 접두사로 다음 토큰 학습

<a id="concept-lstm"></a>

### LSTM

#### 세 게이트로 읽고 쓰는 기억

원문 [p. 5](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=5) · [p. 6](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=6)

##### 셀 상태와 게이트의 신호 흐름

![셀 상태와 게이트의 신호 흐름](/assets/2026-fall-ai-programming-final-exam/lstm.svg)

장기 기억 c와 단기 은닉 상태 h를 분리한다. 이전 셀에 forget gate를 곱하고 새로운 후보를 input gate로 조절해 더한다. ⊙는 원소별 곱이다.

<a id="lstm-2"></a>

##### ① Forget · 1에 가까우면 보존

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><msub><mi>f</mi><mi>t</mi></msub><mo>=</mo><mi>σ</mi><mo stretchy="false">(</mo><msub><mi>U</mi><mi>f</mi></msub><msub><mi>h</mi><mrow><mi>t</mi><mo>−</mo><mn>1</mn></mrow></msub><mo>+</mo><msub><mi>W</mi><mi>f</mi></msub><msub><mi>x</mi><mi>t</mi></msub><mo>+</mo><msub><mi>b</mi><mi>f</mi></msub><mo stretchy="false">)</mo></mrow><annotation encoding="application/x-tex">f_t=\sigma(U_fh_{t-1}+W_fx_t+b_f)</annotation></semantics></math></span></div>

<a id="lstm-3"></a>

##### ② Input · 1에 가까우면 기록

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><msub><mi>i</mi><mi>t</mi></msub><mo>=</mo><mi>σ</mi><mo stretchy="false">(</mo><msub><mi>U</mi><mi>i</mi></msub><msub><mi>h</mi><mrow><mi>t</mi><mo>−</mo><mn>1</mn></mrow></msub><mo>+</mo><msub><mi>W</mi><mi>i</mi></msub><msub><mi>x</mi><mi>t</mi></msub><mo>+</mo><msub><mi>b</mi><mi>i</mi></msub><mo stretchy="false">)</mo></mrow><annotation encoding="application/x-tex">i_t=\sigma(U_ih_{t-1}+W_ix_t+b_i)</annotation></semantics></math></span></div>

<a id="lstm-4"></a>

##### ③ Output · 1에 가까우면 노출

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><msub><mi>o</mi><mi>t</mi></msub><mo>=</mo><mi>σ</mi><mo stretchy="false">(</mo><msub><mi>U</mi><mi>o</mi></msub><msub><mi>h</mi><mrow><mi>t</mi><mo>−</mo><mn>1</mn></mrow></msub><mo>+</mo><msub><mi>W</mi><mi>o</mi></msub><msub><mi>x</mi><mi>t</mi></msub><mo>+</mo><msub><mi>b</mi><mi>o</mi></msub><mo stretchy="false">)</mo></mrow><annotation encoding="application/x-tex">o_t=\sigma(U_oh_{t-1}+W_ox_t+b_o)</annotation></semantics></math></span></div>

<a id="lstm-5"></a>

##### ④ 셀 상태 갱신

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><msub><mi>c</mi><mi>t</mi></msub><mo>=</mo><msub><mi>f</mi><mi>t</mi></msub><mo>⊙</mo><msub><mi>c</mi><mrow><mi>t</mi><mo>−</mo><mn>1</mn></mrow></msub><mo>+</mo><msub><mi>i</mi><mi>t</mi></msub><mo>⊙</mo><mi>tanh</mi><mo>⁡</mo><mo stretchy="false">(</mo><msub><mi>U</mi><mi>c</mi></msub><msub><mi>h</mi><mrow><mi>t</mi><mo>−</mo><mn>1</mn></mrow></msub><mo>+</mo><msub><mi>W</mi><mi>c</mi></msub><msub><mi>x</mi><mi>t</mi></msub><mo>+</mo><msub><mi>b</mi><mi>c</mi></msub><mo stretchy="false">)</mo></mrow><annotation encoding="application/x-tex">c_t=f_t\odot c_{t-1}+i_t\odot\tanh(U_ch_{t-1}+W_cx_t+b_c)</annotation></semantics></math></span></div>

<a id="lstm-6"></a>

##### ⑤ 은닉 상태 읽기

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><msub><mi>h</mi><mi>t</mi></msub><mo>=</mo><msub><mi>o</mi><mi>t</mi></msub><mo>⊙</mo><mi>tanh</mi><mo>⁡</mo><mo stretchy="false">(</mo><msub><mi>c</mi><mi>t</mi></msub><mo stretchy="false">)</mo></mrow><annotation encoding="application/x-tex">h_t=o_t\odot\tanh(c_t)</annotation></semantics></math></span></div>

##### 장기 기억 경로

이전 c  
↓  
forget × c ∥ input × 후보  
↓  
두 경로 더하기  
↓  
새 c

##### 단기 출력 경로

새 c  
↓  
tanh  
↓  
output gate로 선택  
↓  
새 h

##### 강의 원문 대조 · 2개 구간

![원문 5쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p05-82-778.png)

[p. 5 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=5)

![원문 6쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p06-80-163.png)

[p. 6 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=6)

##### 연결 탐색

###### 연결된 이전 개념

- [RNN](#concept-rnn) · 진화 계보 · 게이트로 긴 기억 보존
- [RNN Gradient Flow](#concept-gradient) · 문제 → 해결 · 장기 의존성 → 셀 상태의 덧셈 경로

###### 파생된 다음 개념

- [Seq2Seq](#concept-seq2seq) · 진화 계보 · 입력과 출력의 역할 분리

<a id="concept-seq2seq"></a>

### Seq2Seq

#### 고정 길이 문맥 벡터의 병목

원문 [p. 6](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=6)

입력을 읽고 요약하는 인코더와 출력 문장을 쓰는 디코더의 역할을 분리한다. 0으로 시작한 인코더가 “keep learning until you succeed”를 순서대로 읽으면 마지막 상태가 전체 문맥 벡터다. 긴 문장의 세부 정보가 한 벡터에 몰린다.

##### Encoder → Decoder

h₀ = 0  
↓  
토큰별 h₁ … h₅  
↓  
최종 hT → 초기 s₀  
↓  
\[BOS\]  
↓  
출력 토큰 임베딩 재입력  
↓  
\[EOS\]

그림에서 분포 \[0.10, 0.75, 0.08, 0.07\]에서 선택한 토큰은 \[0,1,0,0\]이고 임베딩은 \[1.27,−0.74,1.09\]이다. 훈련에는 정답 토큰을 쓴다.

##### 강의 원문 대조 · 1개 구간

![원문 6쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p06-163-552.png)

[p. 6 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=6)

##### 연결 탐색

###### 연결된 이전 개념

- [LSTM](#concept-lstm) · 진화 계보 · 입력과 출력의 역할 분리

###### 파생된 다음 개념

- [Attention](#concept-attention) · 진화 계보 · 출력마다 입력에 재접근
- [Teacher Forcing](#concept-teacher) · 진화 계보 · 이전 정답 토큰 입력
- [Attention](#concept-attention) · 문제 → 해결 · 고정 문맥 벡터 병목 → 전체 상태 참조

<a id="chapter-3"></a>

## Transformer &amp; LLM

LANGUAGE MODELS

Attention · 디코딩 · 미세조정

원문 6–14쪽 · 14개 개념

- [Attention](#concept-attention) · 매 출력 시점에 입력을 다시 읽기 · p. 6–7
- [Transformer](#concept-transformer) · 순환을 대체하는 세 가지 어텐션 · p. 7–12
- [Scaled Dot-Product](#concept-qkv) · Q·K·V 행렬의 차원 추적 · p. 7–9
- [Multi-Head Attention](#concept-multi) · 서로 다른 투영을 병렬 학습 · p. 9
- [FFN &amp; LayerNorm](#concept-ffn) · 문맥을 섞은 뒤 위치별 변환 · p. 8–11
- [Positional Encoding](#concept-pos) · 토큰 순서를 표현하는 방법 · p. 7, 10
- [Encoder 응용](#concept-encuse) · 토큰 표현에서 문장 표현으로 · p. 8, 10
- [Autoregressive Decoding](#concept-decoding) · 확률을 다음 토큰으로 바꾸기 · p. 4, 11–13
- [Decoder-only &amp; KV cache](#concept-decoder) · 접두사 조건과 인과 마스크 · p. 11–13
- [BERT](#concept-bert) · 양방향 문맥으로 빈칸 복원 · p. 13
- [GPT](#concept-gpt) · 접두사로 다음 토큰 예측 · p. 12–13
- [LLM Fine-Tuning](#concept-tuning) · 전체 미세조정·선호 학습·PEFT · p. 13–14
- [LoRA](#concept-lora) · 가중치 변화의 저랭크 분해 · p. 14
- [Adapter Tuning](#concept-adapter) · 잔차 경로의 병목 모듈 · p. 14

<a id="concept-attention"></a>

### Attention

#### 매 출력 시점에 입력을 다시 읽기

원문 [p. 6](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=6) · [p. 7](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=7)

Seq2Seq의 정보 병목을 줄이기 위해 디코더가 모든 인코더 은닉 상태에 접근한다. Query는 지금 필요한 정보, Key는 비교할 표지, Value는 그 위치에서 가져올 정보다.

<a id="attention-2"></a>

##### 정합 점수

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><msub><mi>e</mi><mrow><mi>t</mi><mi>i</mi></mrow></msub><mo>=</mo><mi mathvariant="normal">score</mi><mo>⁡</mo><mo stretchy="false">(</mo><msub><mi>q</mi><mi>t</mi></msub><mo separator="true">,</mo><msub><mi>k</mi><mi>i</mi></msub><mo stretchy="false">)</mo></mrow><annotation encoding="application/x-tex">e_{ti}=\operatorname{score}(q_t,k_i)</annotation></semantics></math></span></div>

<a id="attention-3"></a>

##### 가중치와 문맥

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><msub><mi>α</mi><mrow><mi>t</mi><mi>i</mi></mrow></msub><mo>=</mo><mfrac><mrow><mi>exp</mi><mo>⁡</mo><mo stretchy="false">(</mo><msub><mi>e</mi><mrow><mi>t</mi><mi>i</mi></mrow></msub><mo stretchy="false">)</mo></mrow><mrow><munder><mo>∑</mo><mi>j</mi></munder><mi>exp</mi><mo>⁡</mo><mo stretchy="false">(</mo><msub><mi>e</mi><mrow><mi>t</mi><mi>j</mi></mrow></msub><mo stretchy="false">)</mo></mrow></mfrac><mo separator="true">,</mo><mspace width="2em"/><msub><mi>a</mi><mi>t</mi></msub><mo>=</mo><munder><mo>∑</mo><mi>i</mi></munder><msub><mi>α</mi><mrow><mi>t</mi><mi>i</mi></mrow></msub><msub><mi>v</mi><mi>i</mi></msub></mrow><annotation encoding="application/x-tex">\alpha_{ti}=\frac{\exp(e_{ti})}{\sum_j\exp(e_{tj})},\qquad a_t=\sum_i\alpha_{ti}v_i</annotation></semantics></math></span></div>

##### 번역 예시

stay / with / me → K,V  
↓  
이전 디코더 상태 → Q  
↓  
각 단어의 점수 → softmax  
↓  
가중합 aₜ  
↓  
이전 단어와 aₜ → 다음 상태

첫 시점에는 s₁=g(s₀,\[BOS; a₁\]). “내 / 곁에 / 있어”를 생성할 때마다 입력 세 위치의 가중치가 바뀐다.

##### 강의 원문 대조 · 2개 구간

![원문 6쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p06-552-778.png)

[p. 6 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=6)

![원문 7쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p07-80-510.png)

[p. 7 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=7)

##### 연결 탐색

###### 연결된 이전 개념

- [Seq2Seq](#concept-seq2seq) · 진화 계보 · 출력마다 입력에 재접근
- [Seq2Seq](#concept-seq2seq) · 문제 → 해결 · 고정 문맥 벡터 병목 → 전체 상태 참조

###### 파생된 다음 개념

- [Transformer](#concept-transformer) · 진화 계보 · 어텐션 중심 구조

###### 공유 기법

- [Craiyon](#concept-craiyon) · 공유 기법 · Encoder–Decoder cross-attention

<a id="concept-transformer"></a>

### Transformer

#### 순환을 대체하는 세 가지 어텐션

원문 [p. 7](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=7) · [p. 11](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=11)

인코더는 순환 없이 모든 입력 위치를 병렬 처리한다. 디코더 학습도 causal mask와 정답 입력으로 병렬화할 수 있다. 생성된 토큰을 다시 넣는 추론은 순차적이다. 위치 정보를 임베딩에 더해 순서를 구별한다.

<a id="transformer-2"></a>

| 연산 | Query | Key / Value | 참조 가능 위치 |
| --- | --- | --- | --- |
| Encoder self-attention | 입력 | 같은 입력 | 유효한 입력 전체 |
| Decoder masked self-attention | 출력 접두사 | 같은 접두사 | 현재와 과거 |
| Decoder cross-attention | 디코더 상태 | 최종 인코더 상태 | 패딩을 제외한 입력 전체 |

##### Encoder

토큰 + 위치  
↓  
Multi-Head Self-Attention  
↓  
Add &amp; Norm  
↓  
FFN  
↓  
Add &amp; Norm  
↓  
다음 블록

##### Decoder

한 칸 이동한 출력  
↓  
Masked Self-Attention  
↓  
Cross-Attention  
↓  
FFN  
↓  
어휘 로짓

##### 강의 원문 대조 · 2개 구간

![원문 7쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p07-510-778.png)

[p. 7 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=7)

![원문 11쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p11-249-438.png)

[p. 11 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=11)

##### 연결 탐색

###### 연결된 이전 개념

- [Attention](#concept-attention) · 진화 계보 · 어텐션 중심 구조
- [RNN Gradient Flow](#concept-gradient) · 문제 → 해결 · 긴 순환 경로 → 위치 간 직접 어텐션

###### 파생된 다음 개념

- [Scaled Dot-Product](#concept-qkv) · 진화 계보 · 문맥 결합을 행렬로 계산
- [Decoder-only &amp; KV cache](#concept-decoder) · 진화 계보 · 인과 디코더 활용
- [BERT](#concept-bert) · 진화 계보 · 양방향 인코더 사전학습
- [Positional Encoding](#concept-pos) · 진화 계보 · 토큰에 위치 부여
- [Vision Transformer](#concept-vit) · 진화 계보 · 패치를 토큰으로 처리

<a id="concept-qkv"></a>

### Scaled Dot-Product

#### Q·K·V 행렬의 차원 추적

원문 [p. 8](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=8) · [p. 7](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=7)

##### Q와 K가 가중치를 만들고 V가 값을 제공한다

![Q와 K가 가중치를 만들고 V가 값을 제공한다](/assets/2026-fall-ai-programming-final-exam/qkv.svg)

같은 입력 X를 서로 다른 학습 행렬로 투영한다. 각 query가 모든 key와 내적하고 √dₖ로 나눠 큰 차원에서 점수가 과도하게 커지는 현상을 줄인다. softmax는 key 축에서 합이 1이 되도록 적용한다.

<a id="qkv-2"></a>

##### 선형 투영

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><mi>Q</mi><mo>=</mo><mi>X</mi><msup><mi>W</mi><mi>Q</mi></msup><mo separator="true">,</mo><mspace width="1em"/><mi>K</mi><mo>=</mo><mi>X</mi><msup><mi>W</mi><mi>K</mi></msup><mo separator="true">,</mo><mspace width="1em"/><mi>V</mi><mo>=</mo><mi>X</mi><msup><mi>W</mi><mi>V</mi></msup></mrow><annotation encoding="application/x-tex">Q=XW^Q,\quad K=XW^K,\quad V=XW^V</annotation></semantics></math></span></div>

<a id="qkv-3"></a>

##### 차원 예시

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><msub><mi>X</mi><mrow><mi>n</mi><mo>×</mo><mi>m</mi></mrow></msub><msubsup><mi>W</mi><mrow><mi>m</mi><mo>×</mo><mi>p</mi></mrow><mi>Q</mi></msubsup><mo>=</mo><msub><mi>Q</mi><mrow><mi>n</mi><mo>×</mo><mi>p</mi></mrow></msub></mrow><annotation encoding="application/x-tex">X_{n\times m}W^Q_{m\times p}=Q_{n\times p}</annotation></semantics></math></span></div>

<a id="qkv-4"></a>

##### Scaled dot-product attention

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><mi>A</mi><mo>=</mo><mi mathvariant="normal">softmax</mi><mo>⁡</mo><mtext> ⁣</mtext><mrow><mo fence="true">(</mo><mfrac><mrow><mi>Q</mi><msup><mi>K</mi><mi mathvariant="normal">⊤</mi></msup></mrow><msqrt><msub><mi>d</mi><mi>k</mi></msub></msqrt></mfrac><mo>+</mo><mi>M</mi><mo fence="true">)</mo></mrow><mi>V</mi></mrow><annotation encoding="application/x-tex">A=\operatorname{softmax}\!\left(\frac{QK^\top}{\sqrt{d_k}}+M\right)V</annotation></semantics></math></span></div>

##### 행렬 곱

Q (n×dₖ) · Kᵀ (dₖ×n)  
↓  
점수 (n×n)  
↓  
스케일·마스크·행 softmax  
↓  
V (n×dᵥ)와 곱  
↓  
문맥 (n×dᵥ)

<a id="qkv-6"></a>

##### 3개 입력의 첫 출력

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><msub><mi>a</mi><mn>1</mn></msub><mo>=</mo><mn>0.95</mn><msub><mi>v</mi><mn>1</mn></msub><mo>+</mo><mn>0.02</mn><msub><mi>v</mi><mn>2</mn></msub><mo>+</mo><mn>0.03</mn><msub><mi>v</mi><mn>3</mn></msub></mrow><annotation encoding="application/x-tex">a_1=0.95v_1+0.02v_2+0.03v_3</annotation></semantics></math></span></div>

##### 강의 원문 대조 · 2개 구간

![원문 8쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p08-82-673.png)

[p. 8 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=8)

![원문 7쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p07-82-505.png)

[p. 7 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=7)

##### 연결 탐색

###### 연결된 이전 개념

- [Transformer](#concept-transformer) · 진화 계보 · 문맥 결합을 행렬로 계산

###### 파생된 다음 개념

- [Multi-Head Attention](#concept-multi) · 진화 계보 · 여러 투영으로 병렬화

###### 공유 기법

- [Vision Transformer](#concept-vit) · 공유 기법 · 패치 self-attention

<a id="concept-multi"></a>

### Multi-Head Attention

#### 서로 다른 투영을 병렬 학습

원문 [p. 9](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=9)

각 head는 독립적인 Q/K/V 투영으로 문법이나 의미처럼 서로 다른 관계를 학습할 수 있다. 그림에서는 0\~7의 여덟 출력을 채널 방향으로 이어 붙인 뒤 Wᴼ로 원래 모델 폭에 투영한다. 다른 블록은 따로 학습한 가중치를 쓴다.

<a id="multi-2"></a>

##### 각 head

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><msub><mi>Z</mi><mi>j</mi></msub><mo>=</mo><mi mathvariant="normal">Attn</mi><mo>⁡</mo><mo stretchy="false">(</mo><mi>X</mi><msubsup><mi>W</mi><mi>j</mi><mi>Q</mi></msubsup><mo separator="true">,</mo><mi>X</mi><msubsup><mi>W</mi><mi>j</mi><mi>K</mi></msubsup><mo separator="true">,</mo><mi>X</mi><msubsup><mi>W</mi><mi>j</mi><mi>V</mi></msubsup><mo stretchy="false">)</mo></mrow><annotation encoding="application/x-tex">Z_j=\operatorname{Attn}(XW_j^Q,XW_j^K,XW_j^V)</annotation></semantics></math></span></div>

<a id="multi-3"></a>

##### 출력 결합

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><mi>H</mi><mo>=</mo><mi mathvariant="normal">Concat</mi><mo>⁡</mo><mo stretchy="false">(</mo><msub><mi>Z</mi><mn>0</mn></msub><mo separator="true">,</mo><mo>…</mo><mo separator="true">,</mo><msub><mi>Z</mi><mrow><mi>h</mi><mo>−</mo><mn>1</mn></mrow></msub><mo stretchy="false">)</mo><msup><mi>W</mi><mi>O</mi></msup></mrow><annotation encoding="application/x-tex">H=\operatorname{Concat}(Z_0,\ldots,Z_{h-1})W^O</annotation></semantics></math></span></div>

<a id="multi-4"></a>

| 방식 | 계산량 · 시퀀스 길이 n 기준 | 방식의 차이 |
| --- | --- | --- |
| Full | O(n²) | 모든 query–key 쌍 |
| Sparse | O(n) 또는 O(n log n) | 지역·전역 연결 중 일부만 선택 |
| Linear | O(n) · 특징 차원 고정 | 커널 특징과 곱셈 순서 변경, 정규화 방식에 따라 근사 |

##### 강의 원문 대조 · 1개 구간

![원문 9쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p09-82-553.png)

[p. 9 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=9)

##### 연결 탐색

###### 연결된 이전 개념

- [Scaled Dot-Product](#concept-qkv) · 진화 계보 · 여러 투영으로 병렬화

###### 파생된 다음 개념

- [FFN &amp; LayerNorm](#concept-ffn) · 진화 계보 · 토큰별 비선형 변환

<a id="concept-ffn"></a>

### FFN &amp; LayerNorm

#### 문맥을 섞은 뒤 위치별 변환

원문 [p. 9](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=9) · [p. 10](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=10) · [p. 8](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=8)

어텐션은 토큰 간 정보를 섞는다. Position-wise FFN은 같은 가중치로 각 행을 독립적으로 변환한다. 잔차와 LayerNorm이 깊은 모델의 기울기 흐름과 학습 안정성을 돕는다.

<a id="ffn-2"></a>

##### 위치별 MLP

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><mrow><mi mathvariant="normal">F</mi><mi mathvariant="normal">F</mi><mi mathvariant="normal">N</mi></mrow><mo stretchy="false">(</mo><msub><mover accent="true"><mi>h</mi><mo>~</mo></mover><mi>i</mi></msub><mo stretchy="false">)</mo><mo>=</mo><mi mathvariant="normal">ReLU</mi><mo>⁡</mo><mo stretchy="false">(</mo><msub><mover accent="true"><mi>h</mi><mo>~</mo></mover><mi>i</mi></msub><msub><mi>W</mi><mn>1</mn></msub><mo>+</mo><msub><mi>b</mi><mn>1</mn></msub><mo stretchy="false">)</mo><msub><mi>W</mi><mn>2</mn></msub><mo>+</mo><msub><mi>b</mi><mn>2</mn></msub></mrow><annotation encoding="application/x-tex">\mathrm{FFN}(\tilde h_i)=\operatorname{ReLU}(\tilde h_iW_1+b_1)W_2+b_2</annotation></semantics></math></span></div>

<a id="ffn-3"></a>

##### 강의의 post-norm 표기

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><mi>H</mi><mo>=</mo><mi mathvariant="normal">LayerNorm</mi><mo>⁡</mo><mo stretchy="false">(</mo><mover accent="true"><mi>H</mi><mo>~</mo></mover><mo>+</mo><mrow><mi mathvariant="normal">F</mi><mi mathvariant="normal">F</mi><mi mathvariant="normal">N</mi></mrow><mo stretchy="false">(</mo><mover accent="true"><mi>H</mi><mo>~</mo></mover><mo stretchy="false">)</mo><mo stretchy="false">)</mo></mrow><annotation encoding="application/x-tex">H=\operatorname{LayerNorm}(\tilde H+\mathrm{FFN}(\tilde H))</annotation></semantics></math></span></div>

##### 차원 보존

n×m 입력  
↓  
W₁ (m×r)  
↓  
n×r 활성화  
↓  
W₂ (r×m)  
↓  
n×m 출력

“the train left the station”의 다섯 위치는 블록을 쌓아도 유지된다. 다음 블록은 이전 블록의 출력을 받아 문맥 표현을 정교화한다. “dreams make everything possible”의 원-핫 토큰 tᵢ는 어휘 크기 \|V\|, 임베딩 xᵢ와 블록 출력 hᵢ는 d\_model 차원이다. 입력 임베딩은 학습하거나 고정할 수 있다.

##### 강의 원문 대조 · 3개 구간

![원문 9쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p09-553-778.png)

[p. 9 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=9)

![원문 10쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p10-80-400.png)

[p. 10 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=10)

![원문 8쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p08-515-670.png)

[p. 8 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=8)

##### 연결 탐색

###### 연결된 이전 개념

- [Multi-Head Attention](#concept-multi) · 진화 계보 · 토큰별 비선형 변환

###### 파생된 다음 개념

- [Encoder 응용](#concept-encuse) · 진화 계보 · 블록 출력으로 하위 과제 수행

###### 공유 기법

- [ResNet](#concept-resnet) · 공유 기법 · 잔차 연결

<a id="concept-pos"></a>

### Positional Encoding

#### 토큰 순서를 표현하는 방법

원문 [p. 10](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=10)

토큰 임베딩에 위치 벡터를 더한다. pos는 위치, i는 차원 쌍의 인덱스, d\_model은 임베딩 폭이다. 차원별 주파수가 달라 여러 거리 척도의 위치를 나타낸다.

<a id="pos-2"></a>

##### 짝수 차원

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><mi>P</mi><msub><mi>E</mi><mrow><mi>p</mi><mi>o</mi><mi>s</mi><mo separator="true">,</mo><mn>2</mn><mi>i</mi></mrow></msub><mo>=</mo><mi>sin</mi><mo>⁡</mo><mtext> ⁣</mtext><mrow><mo fence="true">(</mo><mfrac><mrow><mi>p</mi><mi>o</mi><mi>s</mi></mrow><msup><mn>10000</mn><mrow><mn>2</mn><mi>i</mi><mi mathvariant="normal">/</mi><msub><mi>d</mi><mrow><mi mathvariant="normal">m</mi><mi mathvariant="normal">o</mi><mi mathvariant="normal">d</mi><mi mathvariant="normal">e</mi><mi mathvariant="normal">l</mi></mrow></msub></mrow></msup></mfrac><mo fence="true">)</mo></mrow></mrow><annotation encoding="application/x-tex">PE_{pos,2i}=\sin\!\left(\frac{pos}{10000^{2i/d_{\rm model}}}\right)</annotation></semantics></math></span></div>

<a id="pos-3"></a>

##### 홀수 차원

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><mi>P</mi><msub><mi>E</mi><mrow><mi>p</mi><mi>o</mi><mi>s</mi><mo separator="true">,</mo><mn>2</mn><mi>i</mi><mo>+</mo><mn>1</mn></mrow></msub><mo>=</mo><mi>cos</mi><mo>⁡</mo><mtext> ⁣</mtext><mrow><mo fence="true">(</mo><mfrac><mrow><mi>p</mi><mi>o</mi><mi>s</mi></mrow><msup><mn>10000</mn><mrow><mn>2</mn><mi>i</mi><mi mathvariant="normal">/</mi><msub><mi>d</mi><mrow><mi mathvariant="normal">m</mi><mi mathvariant="normal">o</mi><mi mathvariant="normal">d</mi><mi mathvariant="normal">e</mi><mi mathvariant="normal">l</mi></mrow></msub></mrow></msup></mfrac><mo fence="true">)</mo></mrow></mrow><annotation encoding="application/x-tex">PE_{pos,2i+1}=\cos\!\left(\frac{pos}{10000^{2i/d_{\rm model}}}\right)</annotation></semantics></math></span></div>

<a id="pos-4"></a>

| 표현 | 장점 | 제약·기제 |
| --- | --- | --- |
| Fixed sin/cos | 추가 파라미터 없이 새 위치 계산 | 태스크별로 위치 벡터를 학습하지 않음 |
| Learnable absolute | 구현이 간단하고 태스크에 맞춰 최적화 | 학습된 위치표의 길이 제약 |
| Relative | 상대 거리 반영 | 위치 간 차이를 사용 |
| RoPE | 상대 위치를 내적에 반영 | Q와 K를 위치에 따라 회전 |
| ALiBi | 거리 편향을 직접 부여 | 어텐션 점수에 선형 편향 추가 |

##### 강의 원문 대조 · 1개 구간

![원문 10쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p10-400-778.png)

[p. 10 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=10)

##### 연결 탐색

###### 연결된 이전 개념

- [Transformer](#concept-transformer) · 진화 계보 · 토큰에 위치 부여

###### 공유 기법

- [Vision Transformer](#concept-vit) · 공유 기법 · 위치 임베딩

<a id="concept-encuse"></a>

### Encoder 응용

#### 토큰 표현에서 문장 표현으로

원문 [p. 8](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=8)

\[CLS\]를 앞에 붙여 마지막 블록의 해당 상태를 시퀀스 분류에 사용한다. Mean Pooling은 유효 토큰들의 은닉 상태를 평균해 문장 벡터를 만든다. \[PAD\]는 길이를 통일하며 마스크로 어텐션과 평균에서 제외한다. 위치별 헤드로 토큰 수준 분류나 회귀도 가능하다.

<a id="encuse-2"></a>

##### 마스크 평균

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><mover accent="true"><mi>h</mi><mo>ˉ</mo></mover><mo>=</mo><mfrac><mrow><munder><mo>∑</mo><mi>i</mi></munder><msub><mi>m</mi><mi>i</mi></msub><msub><mi>h</mi><mi>i</mi></msub></mrow><mrow><munder><mo>∑</mo><mi>i</mi></munder><msub><mi>m</mi><mi>i</mi></msub></mrow></mfrac><mo separator="true">,</mo><mspace width="1em"/><msub><mi>m</mi><mi>i</mi></msub><mo>=</mo><mn mathvariant="bold">1</mn><mo stretchy="false">[</mo><msub><mi>x</mi><mi>i</mi></msub><mo mathvariant="normal">≠</mo><mtext>[PAD]</mtext><mo stretchy="false">]</mo></mrow><annotation encoding="application/x-tex">\bar h=\frac{\sum_i m_i h_i}{\sum_i m_i},\quad m_i=\mathbf1[x_i\ne\text{[PAD]}]</annotation></semantics></math></span></div>

##### 강의 원문 대조 · 1개 구간

![원문 8쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p08-673-778.png)

[p. 8 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=8)

##### 연결 탐색

###### 연결된 이전 개념

- [FFN &amp; LayerNorm](#concept-ffn) · 진화 계보 · 블록 출력으로 하위 과제 수행

<a id="concept-decoding"></a>

### Autoregressive Decoding

#### 확률을 다음 토큰으로 바꾸기

원문 [p. 11](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=11) · [p. 13](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=13)

선형 헤드는 최종 상태를 어휘 크기의 로짓으로 바꾼다. 입력 임베딩과 출력 행렬을 공유할 수 있다. 소프트맥스로 확률을 계산하고 학습에서는 관측된 시퀀스의 우도를 최대화한다.

<a id="decoding-2"></a>

##### 조건부 우도

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><mover accent="true"><mi>W</mi><mo>^</mo></mover><mo>=</mo><mi>arg</mi><mo>⁡</mo><munder><mrow><mi>max</mi><mo>⁡</mo></mrow><mi>W</mi></munder><munderover><mo>∏</mo><mrow><mi>t</mi><mo>=</mo><mn>1</mn></mrow><mi>T</mi></munderover><mi>p</mi><mo stretchy="false">(</mo><msub><mi>y</mi><mi>t</mi></msub><mo>∣</mo><msub><mi>y</mi><mrow><mo>&lt;</mo><mi>t</mi></mrow></msub><mo separator="true">,</mo><msub><mi>h</mi><mrow><mn>1</mn><mo>:</mo><mi>n</mi></mrow></msub><mo separator="true">;</mo><mi>W</mi><mo stretchy="false">)</mo></mrow><annotation encoding="application/x-tex">\hat W=\arg\max_W\prod_{t=1}^T p(y_t\mid y_{&lt;t},h_{1:n};W)</annotation></semantics></math></span></div>

<a id="decoding-3"></a>

##### 교차 엔트로피 · NLL

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><mi mathvariant="script">L</mi><mo>=</mo><mo>−</mo><munderover><mo>∑</mo><mrow><mi>t</mi><mo>=</mo><mn>1</mn></mrow><mi>T</mi></munderover><mi>log</mi><mo>⁡</mo><mi>p</mi><mo stretchy="false">(</mo><msub><mi>y</mi><mi>t</mi></msub><mo>∣</mo><msub><mi>y</mi><mrow><mo>&lt;</mo><mi>t</mi></mrow></msub><mo separator="true">,</mo><msub><mi>h</mi><mrow><mn>1</mn><mo>:</mo><mi>n</mi></mrow></msub><mo separator="true">;</mo><mi>W</mi><mo stretchy="false">)</mo></mrow><annotation encoding="application/x-tex">\mathcal L=-\sum_{t=1}^T\log p(y_t\mid y_{&lt;t},h_{1:n};W)</annotation></semantics></math></span></div>

<a id="decoding-4"></a>

##### Weight tying

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><msub><mi>W</mi><mrow><mi mathvariant="normal">o</mi><mi mathvariant="normal">u</mi><mi mathvariant="normal">t</mi></mrow></msub><mo>=</mo><msup><mi>E</mi><mi mathvariant="normal">⊤</mi></msup></mrow><annotation encoding="application/x-tex">W_{\rm out}=E^\top</annotation></semantics></math></span></div>

<a id="decoding-5"></a>

##### Temperature scaling

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><msub><mi>p</mi><mi>k</mi></msub><mo stretchy="false">(</mo><mi>τ</mi><mo stretchy="false">)</mo><mo>=</mo><mfrac><mrow><mi>exp</mi><mo>⁡</mo><mo stretchy="false">(</mo><msub><mi>z</mi><mi>k</mi></msub><mi mathvariant="normal">/</mi><mi>τ</mi><mo stretchy="false">)</mo></mrow><mrow><munder><mo>∑</mo><mi>i</mi></munder><mi>exp</mi><mo>⁡</mo><mo stretchy="false">(</mo><msub><mi>z</mi><mi>i</mi></msub><mi mathvariant="normal">/</mi><mi>τ</mi><mo stretchy="false">)</mo></mrow></mfrac></mrow><annotation encoding="application/x-tex">p_k(\tau)=\frac{\exp(z_k/\tau)}{\sum_i\exp(z_i/\tau)}</annotation></semantics></math></span></div>

<a id="decoding-6"></a>

| 전략 | 선택 규칙 | 결과 |
| --- | --- | --- |
| Greedy | 매 시점 argmax | 결정적, 전역 최적 보장 없음 |
| Temperature | τ&gt;1이면 평탄, 0&lt;τ&lt;1이면 뾰족 | 높을수록 다양성, 낮을수록 고확률 토큰 집중 |
| Top-k sampling | 상위 k개만 남겨 재정규화 후 표본 추출 | 극저확률 후보 제거 |
| Beam Search | 각 접두사를 확장해 누적 로그확률 상위 K개 유지 | 문장 단위 후보를 비교, 탐색 비용 증가 |

##### 강의 원문 대조 · 3개 구간

![원문 11쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p11-82-249.png)

[p. 11 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=11)

![원문 11쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p11-438-778.png)

[p. 11 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=11)

![원문 13쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p13-386-483.png)

[p. 13 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=13)

##### 연결 탐색

###### 연결된 이전 개념

- [Teacher Forcing](#concept-teacher) · 진화 계보 · 추론 시 직접 다음 토큰 선택

<a id="concept-decoder"></a>

### Decoder-only &amp; KV cache

#### 접두사 조건과 인과 마스크

원문 [p. 12](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=12) · [p. 13](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=13)

##### 5개 출력 위치의 인과 마스크

0　−∞　−∞　−∞　−∞  
0　0　−∞　−∞　−∞  
0　0　0　−∞　−∞  
0　0　0　0　−∞  
0　0　0　0　0

행은 예측 위치, 열은 디코더 입력 위치다. −∞에 해당하는 softmax 가중치는 0이다.

Encoder–Decoder는 입력을 한 번 인코딩하고 디코더 각 층에서 그 출력에 별도 K/V 투영을 적용한다. Decoder-only는 입력을 같은 시퀀스의 prefix로 붙이고 causal self-attention으로 조건을 읽는다. 생성 시 층별로 지난 토큰의 K/V를 저장해 새 토큰의 Q·K·V만 계산한다. 새 Q는 캐시 전체에 어텐션하므로 캐시 메모리는 길이와 함께 증가한다.

<a id="decoder-2"></a>

##### 미래 위치 차단

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><msub><mi>M</mi><mrow><mi>i</mi><mi>j</mi></mrow></msub><mo>=</mo><mrow><mo fence="true">{</mo><mtable rowspacing="0.36em" columnalign="left left" columnspacing="1em"><mtr><mtd><mstyle scriptlevel="0" displaystyle="false"><mn>0</mn></mstyle></mtd><mtd><mstyle scriptlevel="0" displaystyle="false"><mrow><mi>j</mi><mo>≤</mo><mi>i</mi></mrow></mstyle></mtd></mtr><mtr><mtd><mstyle scriptlevel="0" displaystyle="false"><mrow><mo>−</mo><mi mathvariant="normal">∞</mi></mrow></mstyle></mtd><mtd><mstyle scriptlevel="0" displaystyle="false"><mrow><mi>j</mi><mo>&gt;</mo><mi>i</mi></mrow></mstyle></mtd></mtr></mtable></mrow></mrow><annotation encoding="application/x-tex">M_{ij}=\begin{cases}0&amp;j\le i\\-\infty&amp;j&gt;i\end{cases}</annotation></semantics></math></span></div>

##### 학습 예

dreams make everything possible  
↓  
\[BOS\] 꿈은 무엇이든 가능케 해  
↓  
목표 · 꿈은 / 무엇이든 / 가능케 / 해 / \[EOS\]  
↓  
5개 교차 엔트로피의 합

<a id="decoder-4"></a>

| 예측 대상 | 볼 수 있는 목표측 입력 | 가리는 정답 입력 |
| --- | --- | --- |
| y₁ | \[BOS\] | y₁\~y₄ |
| y₂ | \[BOS\], y₁ | y₂\~y₄ |
| y₃ | \[BOS\], y₁, y₂ | y₃\~y₄ |
| y₄ | \[BOS\], y₁, y₂, y₃ | y₄ |
| \[EOS\] | \[BOS\], y₁\~y₄ | 없음 |

예시 추론은 “learn deeply think independently”를 조건으로 “깊이 / 배우고 / 스스로 / 생각하라 / \[EOS\]”를 차례로 선택한다. encoder–decoder는 입력·출력 어휘가 다를 수 있고, 강의의 decoder-only 예시는 하나의 어휘를 쓴다.

##### 강의 원문 대조 · 2개 구간

![원문 12쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p12-82-778.png)

[p. 12 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=12)

![원문 13쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p13-80-285.png)

[p. 13 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=13)

##### 연결 탐색

###### 연결된 이전 개념

- [Transformer](#concept-transformer) · 진화 계보 · 인과 디코더 활용

###### 파생된 다음 개념

- [GPT](#concept-gpt) · 진화 계보 · 다음 토큰 사전학습

###### 공유 기법

- [GPT](#concept-gpt) · 공유 기법 · 자기회귀 · 학습 시 정답 접두사, 추론 시 이전 표본
- [PixelCNN](#concept-pixelcnn) · 공유 기법 · 자기회귀 · 학습 시 정답 접두사, 추론 시 이전 표본
- [Transformer Prior](#concept-vqstage) · 공유 기법 · 자기회귀 · 학습 시 정답 접두사, 추론 시 이전 표본
- [DALL-E](#concept-dalle) · 공유 기법 · 자기회귀 · 학습 시 정답 접두사, 추론 시 이전 표본
- [Craiyon](#concept-craiyon) · 공유 기법 · 자기회귀 · 학습 시 정답 접두사, 추론 시 이전 표본

<a id="concept-bert"></a>

### BERT

#### 양방향 문맥으로 빈칸 복원

원문 [p. 13](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=13)

Encoder-only Transformer의 입력은 학습 가능한 token, segment, position embedding의 합이다. MLM은 가려진 토큰을 양쪽 문맥으로 예측한다. NSP는 문장 B가 문장 A 다음에 오는지 판별하는 이진 과제다. 사전학습한 문맥 의존 임베딩을 하위 과제에 사용한다.

<a id="bert-2"></a>

| 모델 | 가시 문맥 | 사전학습 목표 |
| --- | --- | --- |
| BERT | 좌우 문맥 | Masked Language Modeling + Next Sentence Prediction |
| GPT | 앞선 토큰 | Next-Token Prediction |

##### 강의 원문 대조 · 1개 구간

![원문 13쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p13-483-645.png)

[p. 13 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=13)

##### 연결 탐색

###### 연결된 이전 개념

- [Transformer](#concept-transformer) · 진화 계보 · 양방향 인코더 사전학습

###### 파생된 다음 개념

- [LLM Fine-Tuning](#concept-tuning) · 진화 계보 · 사전학습 표현 적응

<a id="concept-gpt"></a>

### GPT

#### 접두사로 다음 토큰 예측

원문 [p. 13](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=13)

Decoder-only Transformer에서 한 칸 앞선 입력을 보고 각 위치의 다음 토큰을 예측한다. “나보기가 / 역겨워”로 “가실”을 예측할 때 뒤의 “때에는”은 볼 수 없다. BERT의 빈칸 예측은 이 뒤 문맥도 활용할 수 있다.

<a id="gpt-2"></a>

##### 다음 토큰 학습

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><msub><mi mathvariant="script">L</mi><mrow><mi mathvariant="normal">N</mi><mi mathvariant="normal">T</mi><mi mathvariant="normal">P</mi></mrow></msub><mo>=</mo><mo>−</mo><munder><mo>∑</mo><mi>t</mi></munder><mi>log</mi><mo>⁡</mo><msub><mi>p</mi><mi>θ</mi></msub><mo stretchy="false">(</mo><msub><mi>x</mi><mi>t</mi></msub><mo>∣</mo><msub><mi>x</mi><mrow><mo>&lt;</mo><mi>t</mi></mrow></msub><mo stretchy="false">)</mo></mrow><annotation encoding="application/x-tex">\mathcal L_{\rm NTP}=-\sum_t\log p_\theta(x_t\mid x_{&lt;t})</annotation></semantics></math></span></div>

##### 강의 원문 대조 · 1개 구간

![원문 13쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p13-285-386.png)

[p. 13 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=13)

##### 연결 탐색

###### 연결된 이전 개념

- [Decoder-only &amp; KV cache](#concept-decoder) · 진화 계보 · 다음 토큰 사전학습

###### 파생된 다음 개념

- [LLM Fine-Tuning](#concept-tuning) · 진화 계보 · 학습한 모델을 과제에 맞춤

###### 공유 기법

- [Decoder-only &amp; KV cache](#concept-decoder) · 공유 기법 · 자기회귀 · 학습 시 정답 접두사, 추론 시 이전 표본
- [PixelCNN](#concept-pixelcnn) · 공유 기법 · 자기회귀 · 학습 시 정답 접두사, 추론 시 이전 표본
- [Transformer Prior](#concept-vqstage) · 공유 기법 · 자기회귀 · 학습 시 정답 접두사, 추론 시 이전 표본
- [DALL-E](#concept-dalle) · 공유 기법 · 자기회귀 · 학습 시 정답 접두사, 추론 시 이전 표본
- [Craiyon](#concept-craiyon) · 공유 기법 · 자기회귀 · 학습 시 정답 접두사, 추론 시 이전 표본

<a id="concept-tuning"></a>

### LLM Fine-Tuning

#### 전체 미세조정·선호 학습·PEFT

원문 [p. 13](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=13)

Full tuning은 모든 매개변수를 갱신하므로 메모리와 계산량이 크다. RLHF는 인간의 응답 선호를 수집하고 보상 모델을 학습한 뒤 그 보상을 이용해 언어 모델 정책을 강화학습한다. PEFT는 작은 매개변수 집합으로 조정 비용을 낮춘다. RLHF는 학습 신호에 관한 구분이며 전체 조정이나 PEFT와 결합할 수 있다.

##### RLHF

후보 응답  
↓  
사람의 선호 비교  
↓  
Reward Model 학습  
↓  
보상 기반 정책 조정

##### 강의 원문 대조 · 1개 구간

![원문 13쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p13-645-778.png)

[p. 13 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=13)

##### 연결 탐색

###### 연결된 이전 개념

- [GPT](#concept-gpt) · 진화 계보 · 학습한 모델을 과제에 맞춤
- [BERT](#concept-bert) · 진화 계보 · 사전학습 표현 적응

###### 파생된 다음 개념

- [LoRA](#concept-lora) · 진화 계보 · 저랭크 변화량 학습
- [Adapter Tuning](#concept-adapter) · 진화 계보 · 잔차 경로에 병목 삽입

<a id="concept-lora"></a>

### LoRA

#### 가중치 변화의 저랭크 분해

원문 [p. 14](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=14)

사전학습 가중치 W는 고정하고 작은 두 행렬 A, B를 학습한다. 그림에서는 A를 정규분포로, B를 0으로 초기화해 처음에는 기존 출력과 같다. 학습한 변화량은 추론 전에 W에 병합할 수 있다.

<a id="lora-2"></a>

##### 저랭크 갱신

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><mi>h</mi><mo>=</mo><mo stretchy="false">(</mo><mi>W</mi><mo>+</mo><mi>B</mi><mi>A</mi><mo stretchy="false">)</mo><mi>x</mi><mo separator="true">,</mo><mspace width="1em"/><mi>A</mi><mo>∈</mo><msup><mi mathvariant="double-struck">R</mi><mrow><mi>r</mi><mo>×</mo><mi>d</mi></mrow></msup><mo separator="true">,</mo><mspace width="1em"/><mi>B</mi><mo>∈</mo><msup><mi mathvariant="double-struck">R</mi><mrow><mi>d</mi><mo>×</mo><mi>r</mi></mrow></msup><mo separator="true">,</mo><mspace width="1em"/><mi>r</mi><mo>≪</mo><mi>d</mi></mrow><annotation encoding="application/x-tex">h=(W+BA)x,\quad A\in\mathbb R^{r\times d},\quad B\in\mathbb R^{d\times r},\quad r\ll d</annotation></semantics></math></span></div>

##### 두 경로

입력 x  
↓  
고정 W · x ∥ A로 축소 → B로 확대  
↓  
두 출력의 합

##### 강의 원문 대조 · 1개 구간

![원문 14쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p14-82-313.png)

[p. 14 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=14)

##### 연결 탐색

###### 연결된 이전 개념

- [LLM Fine-Tuning](#concept-tuning) · 진화 계보 · 저랭크 변화량 학습

<a id="concept-adapter"></a>

### Adapter Tuning

#### 잔차 경로의 병목 모듈

원문 [p. 14](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=14)

어텐션과 FFN 다음의 잔차 경로에 작은 모듈을 넣고 원래 가중치를 동결한다. 병목 차원은 추가 파라미터 수를 결정한다. 비선형성을 포함해 추론 시에도 모듈을 통과한다.

##### 강의의 병목 예시

4096차원  
↓  
64차원 down-project  
↓  
비선형 활성화  
↓  
4096차원 up-project  
↓  
잔차 더하기

<a id="adapter-3"></a>

| 기법 | 학습 대상 | 추론 시 |
| --- | --- | --- |
| LoRA | 저랭크 A, B | BA를 기존 W에 병합 가능 |
| Adapter | 삽입한 병목층 | 모듈 유지 |

##### 강의 원문 대조 · 1개 구간

![원문 14쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p14-313-602.png)

[p. 14 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=14)

##### 연결 탐색

###### 연결된 이전 개념

- [LLM Fine-Tuning](#concept-tuning) · 진화 계보 · 잔차 경로에 병목 삽입

<a id="chapter-4"></a>

## ViT &amp; 자기지도학습

VISUAL REPRESENTATION

패치 · 대조 학습 · 자기 증류

원문 14–20쪽 · 10개 개념

- [Vision Transformer](#concept-vit) · 이미지 패치를 토큰으로 · p. 14–15
- [Metric Learning](#concept-metric) · 거리로 학습하는 상대적 관계 · p. 15
- [Contrastive Loss](#concept-contrast) · 쌍별 거리와 절대 마진 · p. 15
- [Triplet Loss](#concept-triplet) · 기준 샘플에 대한 상대적 거리 · p. 16
- [SimCLR](#concept-simclr) · 배치 안의 두 뷰로 대조 학습 · p. 16–17
- [MoCo](#concept-moco) · 메모리 큐와 모멘텀 인코더 · p. 17
- [BYOL](#concept-byol) · 음성 샘플 없는 표현 예측 · p. 18
- [DINO](#concept-dino) · 전역 뷰의 분포를 부분 뷰로 예측 · p. 18–19
- [MAE](#concept-mae) · 가린 패치의 픽셀 복원 · p. 19–20
- [I-JEPA](#concept-jepa) · 픽셀에서 잠재 표현 예측으로 · p. 20

<a id="concept-vit"></a>

### Vision Transformer

#### 이미지 패치를 토큰으로

원문 [p. 14](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=14) · [p. 15](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=15)

##### 패치 격자에서 토큰열로

![패치 격자에서 토큰열로](/assets/2026-fall-ai-programming-final-exam/vit.svg)

이미지의 각 패치를 하나의 토큰으로 취급한다. 패치 크기 P×P와 채널 C가 주어지면 패치 하나는 P²C차원이다. 선형 투영과 학습 가능한 위치 임베딩을 거쳐 Encoder에 넣고 최종 \[CLS\]로 분류한다.

##### 6단계

① H×W×C를 N=HW/P²개 패치로 분할  
↓  
② 패치를 P²C 벡터로 펴기  
↓  
③ 아핀 변환으로 D차원 임베딩  
↓  
④ \[CLS\] 앞에 추가  
↓  
⑤ 위치 임베딩 더하기  
↓  
⑥ (N+1)×D를 Encoder로

##### 분류 경로

임베딩된 패치  
↓  
Norm → Multi-Head Attention → 잔차  
↓  
Norm → MLP → 잔차  
↓  
L개 블록 반복  
↓  
\[CLS\] → 분류 헤드

CNN의 locality와 평행이동 등변성(translation equivariance) 가정에 비해 ViT의 공간적 귀납 편향은 약하다. 첫 층부터 모든 패치를 참조할 수 있어 전역 관계에 유연하지만 충분한 데이터가 중요하다. 후속 설계는 지역성을 도입하기도 한다.

##### 강의 원문 대조 · 2개 구간

![원문 14쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p14-602-778.png)

[p. 14 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=14)

![원문 15쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p15-80-165.png)

[p. 15 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=15)

##### 연결 탐색

###### 연결된 이전 개념

- [Transformer](#concept-transformer) · 진화 계보 · 패치를 토큰으로 처리

###### 파생된 다음 개념

- [Metric Learning](#concept-metric) · 진화 계보 · 시각 표현의 거리 학습으로 연결
- [MAE](#concept-mae) · 진화 계보 · 패치를 가려 자기지도 학습

###### 공유 기법

- [CLIP](#concept-clip) · 공유 기법 · 패치와 \[CLS\]로 시각 표현 추출
- [Positional Encoding](#concept-pos) · 공유 기법 · 위치 임베딩
- [Scaled Dot-Product](#concept-qkv) · 공유 기법 · 패치 self-attention

<a id="concept-metric"></a>

### Metric Learning

#### 거리로 학습하는 상대적 관계

원문 [p. 15](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=15)

유사한 샘플의 거리를 줄이고 의미가 다른 샘플을 구분하는 임베딩을 학습한다. 강아지 둘이 가까이, 고양이와 사람이 더 멀리 있는 공간이 강의 예시다. 클래스 라벨 없이 같은 이미지의 flip·mask·color jitter·crop, 가까운 시각·장소 등의 단서로 positive를 만들 수 있다. 다른 이미지로 만든 negative에 실제로 같은 의미가 섞일 수도 있다.

<a id="metric-2"></a>

##### 유클리드 거리

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><msub><mi>D</mi><mi>E</mi></msub><mo stretchy="false">(</mo><msub><mi>x</mi><mi>i</mi></msub><mo separator="true">,</mo><msub><mi>x</mi><mi>k</mi></msub><mo stretchy="false">)</mo><mo>=</mo><mi mathvariant="normal">∥</mi><mi>f</mi><mo stretchy="false">(</mo><msub><mi>x</mi><mi>i</mi></msub><mo stretchy="false">)</mo><mo>−</mo><mi>f</mi><mo stretchy="false">(</mo><msub><mi>x</mi><mi>k</mi></msub><mo stretchy="false">)</mo><msub><mi mathvariant="normal">∥</mi><mn>2</mn></msub></mrow><annotation encoding="application/x-tex">D_E(x_i,x_k)=\|f(x_i)-f(x_k)\|_2</annotation></semantics></math></span></div>

<a id="metric-3"></a>

##### 코사인 거리

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><msub><mi>D</mi><mi>C</mi></msub><mo stretchy="false">(</mo><msub><mi>x</mi><mi>i</mi></msub><mo separator="true">,</mo><msub><mi>x</mi><mi>k</mi></msub><mo stretchy="false">)</mo><mo>=</mo><mn>1</mn><mo>−</mo><mfrac><mrow><mi>f</mi><mo stretchy="false">(</mo><msub><mi>x</mi><mi>i</mi></msub><msup><mo stretchy="false">)</mo><mi mathvariant="normal">⊤</mi></msup><mi>f</mi><mo stretchy="false">(</mo><msub><mi>x</mi><mi>k</mi></msub><mo stretchy="false">)</mo></mrow><mrow><mi mathvariant="normal">∥</mi><mi>f</mi><mo stretchy="false">(</mo><msub><mi>x</mi><mi>i</mi></msub><mo stretchy="false">)</mo><msub><mi mathvariant="normal">∥</mi><mn>2</mn></msub><mi mathvariant="normal">∥</mi><mi>f</mi><mo stretchy="false">(</mo><msub><mi>x</mi><mi>k</mi></msub><mo stretchy="false">)</mo><msub><mi mathvariant="normal">∥</mi><mn>2</mn></msub></mrow></mfrac></mrow><annotation encoding="application/x-tex">D_C(x_i,x_k)=1-\frac{f(x_i)^\top f(x_k)}{\|f(x_i)\|_2\|f(x_k)\|_2}</annotation></semantics></math></span></div>

##### 강의 원문 대조 · 1개 구간

![원문 15쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p15-165-552.png)

[p. 15 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=15)

##### 연결 탐색

###### 연결된 이전 개념

- [Vision Transformer](#concept-vit) · 진화 계보 · 시각 표현의 거리 학습으로 연결

###### 파생된 다음 개념

- [SimCLR](#concept-simclr) · 진화 계보 · 증강 뷰를 대조
- [Contrastive Loss](#concept-contrast) · 진화 계보 · 쌍의 거리 제약

<a id="concept-contrast"></a>

### Contrastive Loss

#### 쌍별 거리와 절대 마진

원문 [p. 15](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=15)

y=1인 positive는 거리 D를 0으로 줄인다. y=0인 negative는 거리가 마진 α보다 작을 때만 불이익을 받는다. 쌍별 제약만으로 전체 공간의 상대적인 순서를 직접 지정하기 어렵다.

<a id="contrast-2"></a>

##### 쌍별 목적함수

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><mi mathvariant="script">L</mi><mo>=</mo><mfrac><mn>1</mn><mi>N</mi></mfrac><munderover><mo>∑</mo><mrow><mi>i</mi><mo>=</mo><mn>1</mn></mrow><mi>N</mi></munderover><mrow><mo fence="true">[</mo><msub><mi>y</mi><mi>i</mi></msub><msubsup><mi>D</mi><mi>i</mi><mn>2</mn></msubsup><mo>+</mo><mo stretchy="false">(</mo><mn>1</mn><mo>−</mo><msub><mi>y</mi><mi>i</mi></msub><mo stretchy="false">)</mo><mi>max</mi><mo>⁡</mo><mo stretchy="false">(</mo><mn>0</mn><mo separator="true">,</mo><mi>α</mi><mo>−</mo><msub><mi>D</mi><mi>i</mi></msub><msup><mo stretchy="false">)</mo><mn>2</mn></msup><mo fence="true">]</mo></mrow></mrow><annotation encoding="application/x-tex">\mathcal L=\frac1N\sum_{i=1}^N\left[y_iD_i^2+(1-y_i)\max(0,\alpha-D_i)^2\right]</annotation></semantics></math></span></div>

##### 강의 원문 대조 · 1개 구간

![원문 15쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p15-552-778.png)

[p. 15 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=15)

##### 연결 탐색

###### 연결된 이전 개념

- [Metric Learning](#concept-metric) · 진화 계보 · 쌍의 거리 제약

###### 파생된 다음 개념

- [Triplet Loss](#concept-triplet) · 진화 계보 · 기준점 중심의 상대 거리

<a id="concept-triplet"></a>

### Triplet Loss

#### 기준 샘플에 대한 상대적 거리

원문 [p. 16](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=16)

Anchor A를 기준으로 같은 의미의 Positive P와 다른 의미의 Negative N을 동시에 비교한다. 양성 거리에 마진을 더한 값이 음성 거리보다 작으면 그 세 쌍의 손실은 0이다.

<a id="triplet-2"></a>

##### 세 샘플의 마진

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><mi mathvariant="script">L</mi><mo>=</mo><munder><mo>∑</mo><mi>i</mi></munder><mo stretchy="false">[</mo><mi mathvariant="normal">∥</mi><mi>f</mi><mo stretchy="false">(</mo><msub><mi>A</mi><mi>i</mi></msub><mo stretchy="false">)</mo><mo>−</mo><mi>f</mi><mo stretchy="false">(</mo><msub><mi>P</mi><mi>i</mi></msub><mo stretchy="false">)</mo><msubsup><mi mathvariant="normal">∥</mi><mn>2</mn><mn>2</mn></msubsup><mo>−</mo><mi mathvariant="normal">∥</mi><mi>f</mi><mo stretchy="false">(</mo><msub><mi>A</mi><mi>i</mi></msub><mo stretchy="false">)</mo><mo>−</mo><mi>f</mi><mo stretchy="false">(</mo><msub><mi>N</mi><mi>i</mi></msub><mo stretchy="false">)</mo><msubsup><mi mathvariant="normal">∥</mi><mn>2</mn><mn>2</mn></msubsup><mo>+</mo><mi>α</mi><msub><mo stretchy="false">]</mo><mo>+</mo></msub></mrow><annotation encoding="application/x-tex">\mathcal L=\sum_i[\|f(A_i)-f(P_i)\|_2^2-\|f(A_i)-f(N_i)\|_2^2+\alpha]_+</annotation></semantics></math></span></div>

<a id="triplet-3"></a>

##### 목표 관계

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><mi>d</mi><mo stretchy="false">(</mo><mi>A</mi><mo separator="true">,</mo><mi>P</mi><mo stretchy="false">)</mo><mo>+</mo><mi>α</mi><mo>≤</mo><mi>d</mi><mo stretchy="false">(</mo><mi>A</mi><mo separator="true">,</mo><mi>N</mi><mo stretchy="false">)</mo><mo separator="true">,</mo><mspace width="1em"/><mo stretchy="false">[</mo><mi>u</mi><msub><mo stretchy="false">]</mo><mo>+</mo></msub><mo>=</mo><mi>max</mi><mo>⁡</mo><mo stretchy="false">(</mo><mn>0</mn><mo separator="true">,</mo><mi>u</mi><mo stretchy="false">)</mo></mrow><annotation encoding="application/x-tex">d(A,P)+\alpha\le d(A,N),\quad [u]_+=\max(0,u)</annotation></semantics></math></span></div>

##### 강의 원문 대조 · 1개 구간

![원문 16쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p16-82-233.png)

[p. 16 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=16)

##### 연결 탐색

###### 연결된 이전 개념

- [Contrastive Loss](#concept-contrast) · 진화 계보 · 기준점 중심의 상대 거리

<a id="concept-simclr"></a>

### SimCLR

#### 배치 안의 두 뷰로 대조 학습

원문 [p. 16](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=16)

이미지 N장을 각각 두 번 독립적으로 증강해 2N개 뷰를 만든다. 같은 원본에서 나온 짝 하나는 positive, 자신을 제외한 나머지 2N−2개가 negative다. 양쪽 뷰에 증강을 적용하면 저수준의 동일한 픽셀만으로 푸는 지름길을 줄일 수 있다.

##### 두 경로 · 가중치 공유

동일 이미지 → 증강 i / j  
↓  
공유 Encoder f → hᵢ / hⱼ  
↓  
Projection Head g → zᵢ / zⱼ  
↓  
2N−1개 후보에서 짝 찾기

<a id="simclr-3"></a>

##### InfoNCE · 한 방향

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><mi mathvariant="normal">ℓ</mi><mo stretchy="false">(</mo><mi>i</mi><mo separator="true">,</mo><mi>j</mi><mo stretchy="false">)</mo><mo>=</mo><mo>−</mo><mi>log</mi><mo>⁡</mo><mfrac><mrow><mi>exp</mi><mo>⁡</mo><mo stretchy="false">(</mo><msub><mi>s</mi><mrow><mi>i</mi><mi>j</mi></mrow></msub><mi mathvariant="normal">/</mi><mi>τ</mi><mo stretchy="false">)</mo></mrow><mrow><munderover><mo>∑</mo><mrow><mi>k</mi><mo mathvariant="normal">≠</mo><mi>i</mi></mrow><mrow><mn>2</mn><mi>N</mi></mrow></munderover><mi>exp</mi><mo>⁡</mo><mo stretchy="false">(</mo><msub><mi>s</mi><mrow><mi>i</mi><mi>k</mi></mrow></msub><mi mathvariant="normal">/</mi><mi>τ</mi><mo stretchy="false">)</mo></mrow></mfrac><mo separator="true">,</mo><mspace width="1em"/><msub><mi>s</mi><mrow><mi>i</mi><mi>j</mi></mrow></msub><mo>=</mo><mi>cos</mi><mo>⁡</mo><mo stretchy="false">(</mo><msub><mi>z</mi><mi>i</mi></msub><mo separator="true">,</mo><msub><mi>z</mi><mi>j</mi></msub><mo stretchy="false">)</mo></mrow><annotation encoding="application/x-tex">\ell(i,j)=-\log\frac{\exp(s_{ij}/\tau)}{\sum_{k\ne i}^{2N}\exp(s_{ik}/\tau)},\quad s_{ij}=\cos(z_i,z_j)</annotation></semantics></math></span></div>

<a id="simclr-4"></a>

##### 모든 뷰의 대칭 평균

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><mi mathvariant="script">L</mi><mo>=</mo><mfrac><mn>1</mn><mrow><mn>2</mn><mi>N</mi></mrow></mfrac><munderover><mo>∑</mo><mrow><mi>k</mi><mo>=</mo><mn>1</mn></mrow><mi>N</mi></munderover><mo stretchy="false">[</mo><mi mathvariant="normal">ℓ</mi><mo stretchy="false">(</mo><mn>2</mn><mi>k</mi><mo>−</mo><mn>1</mn><mo separator="true">,</mo><mn>2</mn><mi>k</mi><mo stretchy="false">)</mo><mo>+</mo><mi mathvariant="normal">ℓ</mi><mo stretchy="false">(</mo><mn>2</mn><mi>k</mi><mo separator="true">,</mo><mn>2</mn><mi>k</mi><mo>−</mo><mn>1</mn><mo stretchy="false">)</mo><mo stretchy="false">]</mo></mrow><annotation encoding="application/x-tex">\mathcal L=\frac1{2N}\sum_{k=1}^N[\ell(2k-1,2k)+\ell(2k,2k-1)]</annotation></semantics></math></span></div>

<a id="simclr-5"></a>

| 평가 | 인코더 f | 분류 헤드 | 입력 |
| --- | --- | --- | --- |
| Linear Probe | 동결 | 선형층만 학습 | 단일 뷰 h |
| Fine-tuning | 함께 갱신 | 함께 학습 | 단일 뷰 h |

##### 강의 원문 대조 · 1개 구간

![원문 16쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p16-233-778.png)

[p. 16 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=16)

##### 연결 탐색

###### 연결된 이전 개념

- [Metric Learning](#concept-metric) · 진화 계보 · 증강 뷰를 대조

###### 파생된 다음 개념

- [MoCo](#concept-moco) · 진화 계보 · 과거 key 재사용
- [MoCo](#concept-moco) · 문제 → 해결 · 거대 배치 메모리 → 분리된 key 큐

###### 공유 기법

- [CLIP](#concept-clip) · 공유 기법 · InfoNCE 대조 손실

<a id="concept-moco"></a>

### MoCo

#### 메모리 큐와 모멘텀 인코더

원문 [p. 17](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=17)

현재 뷰를 query, 다른 증강 뷰를 positive key로 만든다. 과거의 key를 FIFO 큐에 보관해 배치 크기와 독립적으로 많은 negative를 확보한다. 새 key를 넣고 가장 오래된 key를 제거한다. key 인코더를 천천히 갱신해 서로 다른 시점의 표현이 비교 가능하도록 한다.

##### 대조

현재 뷰 → fθ → q  
↓  
다른 뷰 → fφ → k⁺  
↓  
k⁺와 큐의 k₁ … kK 비교  
↓  
InfoNCE  
↓  
새 key enqueue · 오래된 key dequeue

<a id="moco-3"></a>

##### Query · 역전파

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><mi>θ</mi><mo>←</mo><mi>θ</mi><mo>−</mo><mi>η</mi><msub><mi mathvariant="normal">∇</mi><mi>θ</mi></msub><mi mathvariant="script">L</mi></mrow><annotation encoding="application/x-tex">\theta\leftarrow\theta-\eta\nabla_\theta\mathcal L</annotation></semantics></math></span></div>

<a id="moco-4"></a>

##### Key · 지수이동평균

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><mi>ϕ</mi><mo>←</mo><mi>m</mi><mi>ϕ</mi><mo>+</mo><mo stretchy="false">(</mo><mn>1</mn><mo>−</mo><mi>m</mi><mo stretchy="false">)</mo><mi>θ</mi></mrow><annotation encoding="application/x-tex">\phi\leftarrow m\phi+(1-m)\theta</annotation></semantics></math></span></div>

<a id="moco-5"></a>

| 비교 | Large Batch · SimCLR | Queue · MoCo |
| --- | --- | --- |
| Negative 출처 | 현재 미니배치 | 이전 배치의 key |
| 연산 | 많은 뷰 순전파·역전파 | 저장한 key와 유사도 계산 |
| 메모리 | 역전파용 활성값 유지 | 큐에 분리된 특징 벡터만 저장 |

##### 강의 원문 대조 · 1개 구간

![원문 17쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p17-82-778.png)

[p. 17 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=17)

##### 연결 탐색

###### 연결된 이전 개념

- [SimCLR](#concept-simclr) · 진화 계보 · 과거 key 재사용
- [SimCLR](#concept-simclr) · 문제 → 해결 · 거대 배치 메모리 → 분리된 key 큐

###### 파생된 다음 개념

- [BYOL](#concept-byol) · 진화 계보 · negative 없는 표현 예측
- [BYOL](#concept-byol) · 문제 → 해결 · negative 저장 비용 → 비대칭 예측

###### 공유 기법

- [BYOL](#concept-byol) · 공유 기법 · EMA · 느리게 갱신하는 목표 인코더
- [DINO](#concept-dino) · 공유 기법 · EMA · 느리게 갱신하는 목표 인코더
- [I-JEPA](#concept-jepa) · 공유 기법 · EMA · 느리게 갱신하는 목표 인코더

<a id="concept-byol"></a>

### BYOL

#### 음성 샘플 없는 표현 예측

원문 [p. 18](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=18)

하나의 뷰에서 다른 뷰의 표현을 예측한다. Online(Student)은 encoder·projector·predictor를 역전파로 갱신하고, Target(Teacher)은 encoder·projector를 online의 EMA로 갱신한다. Target에는 predictor가 없고 stop-gradient를 건다. 이 비대칭 구조가 모든 입력이 같은 벡터가 되는 representation collapse를 피하는 데 기여한다.

##### 두 증강 뷰

뷰 1 → ResNet → MLP projection → MLP predictor u  
↓  
뷰 2 → EMA ResNet → MLP projection v  
↓  
정규화 후 MSE · 목표 분기 역전파 차단

<a id="byol-3"></a>

##### 정규화 벡터의 거리

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><mi mathvariant="script">L</mi><mo>=</mo><msubsup><mrow><mo fence="true">∥</mo><mfrac><mi>u</mi><mrow><mi mathvariant="normal">∥</mi><mi>u</mi><mi mathvariant="normal">∥</mi></mrow></mfrac><mo>−</mo><mfrac><mrow><mi mathvariant="normal">sg</mi><mo>⁡</mo><mo stretchy="false">(</mo><mi>v</mi><mo stretchy="false">)</mo></mrow><mrow><mi mathvariant="normal">∥</mi><mi>v</mi><mi mathvariant="normal">∥</mi></mrow></mfrac><mo fence="true">∥</mo></mrow><mn>2</mn><mn>2</mn></msubsup><mo>=</mo><mn>2</mn><mo>−</mo><mn>2</mn><mfrac><mrow><mo stretchy="false">⟨</mo><mi>u</mi><mo separator="true">,</mo><mi>v</mi><mo stretchy="false">⟩</mo></mrow><mrow><mi mathvariant="normal">∥</mi><mi>u</mi><mi mathvariant="normal">∥</mi><mi mathvariant="normal">∥</mi><mi>v</mi><mi mathvariant="normal">∥</mi></mrow></mfrac></mrow><annotation encoding="application/x-tex">\mathcal L=\left\|\frac{u}{\|u\|}-\frac{\operatorname{sg}(v)}{\|v\|}\right\|_2^2=2-2\frac{\langle u,v\rangle}{\|u\|\|v\|}</annotation></semantics></math></span></div>

##### 강의 원문 대조 · 1개 구간

![원문 18쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p18-82-378.png)

[p. 18 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=18)

##### 연결 탐색

###### 연결된 이전 개념

- [MoCo](#concept-moco) · 진화 계보 · negative 없는 표현 예측
- [MoCo](#concept-moco) · 문제 → 해결 · negative 저장 비용 → 비대칭 예측

###### 파생된 다음 개념

- [DINO](#concept-dino) · 진화 계보 · 벡터 대신 분포 증류

###### 공유 기법

- [MoCo](#concept-moco) · 공유 기법 · EMA · 느리게 갱신하는 목표 인코더
- [DINO](#concept-dino) · 공유 기법 · EMA · 느리게 갱신하는 목표 인코더
- [I-JEPA](#concept-jepa) · 공유 기법 · EMA · 느리게 갱신하는 목표 인코더

<a id="concept-dino"></a>

### DINO

#### 전역 뷰의 분포를 부분 뷰로 예측

원문 [p. 18](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=18) · [p. 19](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=19)

Self-distillation에서 Teacher는 global crop을, Student는 global·local crop을 본다. 같은 이미지의 서로 다른 crop에서 학생이 교사의 의사 라벨 분포를 맞추면서 부분에서 객체 전체를 추론한다. 음성 샘플과 수동 라벨이 필요 없다. 여러 crop의 계산 비용과 풍부한 감독 신호가 맞바뀐다.

##### 교사 목표

Global crop  
↓  
EMA Teacher logits  
↓  
이동평균 중심 빼기  
↓  
낮은 온도로 sharpening  
↓  
stop-gradient 목표 분포

##### 학생 경로

Global / local crops  
↓  
Student logits  
↓  
softmax  
↓  
교사 목표와 교차 엔트로피  
↓  
학생 역전파 → 교사 EMA

<a id="dino-4"></a>

##### 분포 일치

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><mi mathvariant="script">L</mi><mo>=</mo><mo>−</mo><munder><mo>∑</mo><mi>k</mi></munder><mi mathvariant="normal">sg</mi><mo>⁡</mo><mo stretchy="false">(</mo><msubsup><mi>p</mi><mi>t</mi><mi>k</mi></msubsup><mo stretchy="false">)</mo><mi>log</mi><mo>⁡</mo><msubsup><mi>p</mi><mi>s</mi><mi>k</mi></msubsup></mrow><annotation encoding="application/x-tex">\mathcal L=-\sum_k\operatorname{sg}(p_t^k)\log p_s^k</annotation></semantics></math></span></div>

<a id="dino-5"></a>

##### 교사 분포

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><msub><mi>p</mi><mi>t</mi></msub><mo>=</mo><mi mathvariant="normal">softmax</mi><mo>⁡</mo><mo stretchy="false">(</mo><mo stretchy="false">(</mo><msub><mi>u</mi><mi>t</mi></msub><mo>−</mo><mi>c</mi><mo stretchy="false">)</mo><mi mathvariant="normal">/</mi><msub><mi>τ</mi><mi>t</mi></msub><mo stretchy="false">)</mo></mrow><annotation encoding="application/x-tex">p_t=\operatorname{softmax}((u_t-c)/\tau_t)</annotation></semantics></math></span></div>

Centering은 특정 출력 차원이 지배하는 현상을 줄인다. Sharpening은 지나치게 평평한 분포를 피하고 교사가 확신 있는 표적을 주게 한다.

##### 강의 원문 대조 · 2개 구간

![원문 18쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p18-378-778.png)

[p. 18 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=18)

![원문 19쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p19-80-319.png)

[p. 19 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=19)

##### 연결 탐색

###### 연결된 이전 개념

- [BYOL](#concept-byol) · 진화 계보 · 벡터 대신 분포 증류

###### 공유 기법

- [MoCo](#concept-moco) · 공유 기법 · EMA · 느리게 갱신하는 목표 인코더
- [BYOL](#concept-byol) · 공유 기법 · EMA · 느리게 갱신하는 목표 인코더
- [I-JEPA](#concept-jepa) · 공유 기법 · EMA · 느리게 갱신하는 목표 인코더

<a id="concept-mae"></a>

### MAE

#### 가린 패치의 픽셀 복원

원문 [p. 19](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=19)

무작위로 패치를 가린 뒤 무거운 Encoder에는 보이는 패치만 보낸다. 가벼운 Decoder가 원래 위치에 mask token을 채우고 픽셀을 예측한다. 비대칭 구조가 인코더 계산량을 줄인다.

##### 비대칭 인코더–디코더

패치 분할  
↓  
무작위 마스킹  
↓  
Visible patch만 Encoder  
↓  
위치 복원 + mask token  
↓  
경량 Decoder  
↓  
가린 위치에서만 MSE

<a id="mae-3"></a>

##### 마스크 집합 M의 복원

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><mi mathvariant="script">L</mi><mo>=</mo><mfrac><mn>1</mn><mrow><mi mathvariant="normal">∣</mi><mi mathvariant="script">M</mi><mi mathvariant="normal">∣</mi></mrow></mfrac><munder><mo>∑</mo><mrow><mi>i</mi><mo>∈</mo><mi mathvariant="script">M</mi></mrow></munder><mi mathvariant="normal">∥</mi><msub><mi>x</mi><mi>i</mi></msub><mo>−</mo><msub><mover accent="true"><mi>x</mi><mo>^</mo></mover><mi>i</mi></msub><msubsup><mi mathvariant="normal">∥</mi><mn>2</mn><mn>2</mn></msubsup></mrow><annotation encoding="application/x-tex">\mathcal L=\frac1{|\mathcal M|}\sum_{i\in\mathcal M}\|x_i-\hat x_i\|_2^2</annotation></semantics></math></span></div>

##### 강의 원문 대조 · 1개 구간

![원문 19쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p19-319-778.png)

[p. 19 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=19)

##### 연결 탐색

###### 연결된 이전 개념

- [Vision Transformer](#concept-vit) · 진화 계보 · 패치를 가려 자기지도 학습

###### 파생된 다음 개념

- [I-JEPA](#concept-jepa) · 진화 계보 · 픽셀 복원에서 잠재 표적 예측
- [I-JEPA](#concept-jepa) · 문제 → 해결 · 픽셀 세부 편향 → 잠재 표현 예측

<a id="concept-jepa"></a>

### I-JEPA

#### 픽셀에서 잠재 표현 예측으로

원문 [p. 20](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=20)

Joint-Embedding Predictive Architecture는 가려진 영역의 색·질감 대신 의미적 표현을 표적으로 삼는다. Context Encoder는 보이는 패치만 처리한다. Target Encoder는 전체 이미지를 처리한 뒤 목표 위치의 표현만 꺼내며 EMA로 갱신한다.

##### 문맥 분기

Visible context → Context Encoder  
↓  
문맥 z + 공유 mask token 및 목표 위치 임베딩  
↓  
경량 ViT predictor  
↓  
목표별 예측 ẑ

##### 목표 분기

전체 이미지  
↓  
EMA Target Encoder  
↓  
목표 영역 벡터만 선택  
↓  
stop-gradient  
↓  
예측과 L₂ 거리

<a id="jepa-4"></a>

##### 표현 예측

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><msub><mover accent="true"><mi>z</mi><mo>^</mo></mover><mi>i</mi></msub><mo>=</mo><msub><mi>g</mi><mi>ϕ</mi></msub><mo stretchy="false">(</mo><msub><mi>z</mi><mrow><mi mathvariant="normal">c</mi><mi mathvariant="normal">o</mi><mi mathvariant="normal">n</mi><mi mathvariant="normal">t</mi><mi mathvariant="normal">e</mi><mi mathvariant="normal">x</mi><mi mathvariant="normal">t</mi></mrow></msub><mo separator="true">,</mo><msub><mi>m</mi><mi>i</mi></msub><mo stretchy="false">)</mo><mo separator="true">,</mo><mspace width="2em"/><mi mathvariant="script">L</mi><mo>=</mo><mfrac><mn>1</mn><mrow><mi mathvariant="normal">∣</mi><mi mathvariant="script">M</mi><mi mathvariant="normal">∣</mi></mrow></mfrac><munder><mo>∑</mo><mrow><mi>i</mi><mo>∈</mo><mi mathvariant="script">M</mi></mrow></munder><mi mathvariant="normal">∥</mi><msub><mover accent="true"><mi>z</mi><mo>^</mo></mover><mi>i</mi></msub><mo>−</mo><mi mathvariant="normal">sg</mi><mo>⁡</mo><mo stretchy="false">(</mo><msub><mi>z</mi><mi>i</mi></msub><mo stretchy="false">)</mo><msubsup><mi mathvariant="normal">∥</mi><mn>2</mn><mn>2</mn></msubsup></mrow><annotation encoding="application/x-tex">\hat z_i=g_\phi(z_{\rm context},m_i),\qquad \mathcal L=\frac1{|\mathcal M|}\sum_{i\in\mathcal M}\|\hat z_i-\operatorname{sg}(z_i)\|_2^2</annotation></semantics></math></span></div>

<a id="jepa-5"></a>

| 방법 | 표적 | 예측 공간 | 강조하는 정보 |
| --- | --- | --- | --- |
| MAE | 가린 패치 | Pixel space | 시각적 세부 |
| I-JEPA | 목표 영역 | Latent space | 의미 구조 |

##### 강의 원문 대조 · 1개 구간

![원문 20쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p20-82-778.png)

[p. 20 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=20)

##### 연결 탐색

###### 연결된 이전 개념

- [MAE](#concept-mae) · 진화 계보 · 픽셀 복원에서 잠재 표적 예측
- [MAE](#concept-mae) · 문제 → 해결 · 픽셀 세부 편향 → 잠재 표현 예측

###### 공유 기법

- [MoCo](#concept-moco) · 공유 기법 · EMA · 느리게 갱신하는 목표 인코더
- [BYOL](#concept-byol) · 공유 기법 · EMA · 느리게 갱신하는 목표 인코더
- [DINO](#concept-dino) · 공유 기법 · EMA · 느리게 갱신하는 목표 인코더

<a id="chapter-5"></a>

## 멀티모달 &amp; VLM

VISION–LANGUAGE

이미지–텍스트 정렬 · 생성

원문 21–24쪽 · 5개 개념

- [CLIP](#concept-clip) · 이미지와 문장을 같은 공간에 정렬 · p. 21–22
- [Zero-shot &amp; Prompts](#concept-prompt) · 학습 없이 클래스 이름으로 분류 · p. 22
- [SigLIP](#concept-siglip) · 각 이미지–문장 쌍을 독립 판별 · p. 23
- [BLIP](#concept-blip) · 웹 캡션 정제와 이해·생성 공동 학습 · p. 23–24
- [Florence-2](#concept-florence) · 여러 비전 과제를 하나의 생성 형식으로 · p. 24

<a id="concept-clip"></a>

### CLIP

#### 이미지와 문장을 같은 공간에 정렬

원문 [p. 21](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=21) · [p. 22](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=22)

이미지·텍스트 쌍 N개를 각자 인코딩하고 정규화해 N×N 유사도 행렬을 만든다. 대각선은 실제 짝, 나머지는 배치 내 다른 조합이다. 캡션·alt text·메타데이터·주변 문맥이 웹 학습 쌍의 출처다. 학습에는 둘 다 쓰고, 검색할 때는 한쪽 표현을 미리 계산해 둘 수 있다.

##### 이미지 인코더

바나나 이미지  
↓  
ViT-L/14 예시 · 16×16 = 256개 패치  
↓  
\[CLS\] + 위치 0, 패치 + 위치 1…256  
↓  
Transformer  
↓  
\[CLS\]의 이미지 임베딩

##### 텍스트 인코더

yellow / bunch / of / bananas  
↓  
위치 임베딩 + 종료 토큰  
↓  
Transformer · 최대 77토큰  
↓  
\[EOS\] 위치의 텍스트 임베딩

<a id="clip-4"></a>

##### 이미지 → 텍스트

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><msub><mi mathvariant="script">L</mi><mrow><mi>I</mi><mo>→</mo><mi>T</mi></mrow></msub><mo>=</mo><mo>−</mo><mfrac><mn>1</mn><mi>N</mi></mfrac><munder><mo>∑</mo><mi>i</mi></munder><mi>log</mi><mo>⁡</mo><mfrac><mrow><mi>exp</mi><mo>⁡</mo><mo stretchy="false">(</mo><msub><mi>s</mi><mrow><mi>i</mi><mi>i</mi></mrow></msub><mi mathvariant="normal">/</mi><mi>τ</mi><mo stretchy="false">)</mo></mrow><mrow><munder><mo>∑</mo><mi>j</mi></munder><mi>exp</mi><mo>⁡</mo><mo stretchy="false">(</mo><msub><mi>s</mi><mrow><mi>i</mi><mi>j</mi></mrow></msub><mi mathvariant="normal">/</mi><mi>τ</mi><mo stretchy="false">)</mo></mrow></mfrac></mrow><annotation encoding="application/x-tex">\mathcal L_{I\to T}=-\frac1N\sum_i\log\frac{\exp(s_{ii}/\tau)}{\sum_j\exp(s_{ij}/\tau)}</annotation></semantics></math></span></div>

<a id="clip-5"></a>

##### 텍스트 → 이미지

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><msub><mi mathvariant="script">L</mi><mrow><mi>T</mi><mo>→</mo><mi>I</mi></mrow></msub><mo>=</mo><mo>−</mo><mfrac><mn>1</mn><mi>N</mi></mfrac><munder><mo>∑</mo><mi>i</mi></munder><mi>log</mi><mo>⁡</mo><mfrac><mrow><mi>exp</mi><mo>⁡</mo><mo stretchy="false">(</mo><msub><mi>s</mi><mrow><mi>i</mi><mi>i</mi></mrow></msub><mi mathvariant="normal">/</mi><mi>τ</mi><mo stretchy="false">)</mo></mrow><mrow><munder><mo>∑</mo><mi>j</mi></munder><mi>exp</mi><mo>⁡</mo><mo stretchy="false">(</mo><msub><mi>s</mi><mrow><mi>j</mi><mi>i</mi></mrow></msub><mi mathvariant="normal">/</mi><mi>τ</mi><mo stretchy="false">)</mo></mrow></mfrac></mrow><annotation encoding="application/x-tex">\mathcal L_{T\to I}=-\frac1N\sum_i\log\frac{\exp(s_{ii}/\tau)}{\sum_j\exp(s_{ji}/\tau)}</annotation></semantics></math></span></div>

<a id="clip-6"></a>

##### 대칭 InfoNCE

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><msub><mi mathvariant="script">L</mi><mrow><mi mathvariant="normal">C</mi><mi mathvariant="normal">L</mi><mi mathvariant="normal">I</mi><mi mathvariant="normal">P</mi></mrow></msub><mo>=</mo><mstyle displaystyle="false" scriptlevel="0"><mfrac><mn>1</mn><mn>2</mn></mfrac></mstyle><mo stretchy="false">(</mo><msub><mi mathvariant="script">L</mi><mrow><mi>I</mi><mo>→</mo><mi>T</mi></mrow></msub><mo>+</mo><msub><mi mathvariant="script">L</mi><mrow><mi>T</mi><mo>→</mo><mi>I</mi></mrow></msub><mo stretchy="false">)</mo></mrow><annotation encoding="application/x-tex">\mathcal L_{\rm CLIP}=\tfrac12(\mathcal L_{I\to T}+\mathcal L_{T\to I})</annotation></semantics></math></span></div>

##### 강의 원문 대조 · 2개 구간

![원문 21쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p21-82-778.png)

[p. 21 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=21)

![원문 22쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p22-80-421.png)

[p. 22 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=22)

##### 연결 탐색

###### 파생된 다음 개념

- [SigLIP](#concept-siglip) · 진화 계보 · 쌍별 이진 정렬
- [BLIP](#concept-blip) · 진화 계보 · 정렬에 이해·생성 결합
- [Florence-2](#concept-florence) · 진화 계보 · 정렬에서 통합 과제 생성으로
- [Zero-shot &amp; Prompts](#concept-prompt) · 진화 계보 · 텍스트를 분류기처럼 사용
- [SigLIP](#concept-siglip) · 문제 → 해결 · 배치 softmax 의존 → 독립 sigmoid
- [BLIP](#concept-blip) · 문제 → 해결 · 웹 캡션 노이즈 → Captioner + Filter

###### 공유 기법

- [Vision Transformer](#concept-vit) · 공유 기법 · 패치와 \[CLS\]로 시각 표현 추출
- [SimCLR](#concept-simclr) · 공유 기법 · InfoNCE 대조 손실

<a id="concept-prompt"></a>

### Zero-shot &amp; Prompts

#### 학습 없이 클래스 이름으로 분류

원문 [p. 22](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=22)

후보 클래스 이름을 자연어 템플릿에 넣어 텍스트 임베딩을 만든다. 예시에서는 10개 레이블을 미리 인코딩한다. 새 이미지와 가장 비슷한 클래스 문장을 선택한다.

##### 프롬프트 앙상블

각 클래스의 여러 문장  
↓  
각 문장 임베딩 정규화  
↓  
클래스별 평균 후 정규화  
↓  
이미지와 코사인 유사도  
↓  
최댓값 클래스

“A photo of a dog, a type of pet.”처럼 단어에 문맥을 더한다. 강의는 프롬프트 앙상블 예에서 ImageNet Top-1이 약 3.5% 개선됐다고 기록한다. 이 수치는 해당 예시의 결과다.

##### 강의 원문 대조 · 1개 구간

![원문 22쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p22-421-778.png)

[p. 22 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=22)

##### 연결 탐색

###### 연결된 이전 개념

- [CLIP](#concept-clip) · 진화 계보 · 텍스트를 분류기처럼 사용

<a id="concept-siglip"></a>

### SigLIP

#### 각 이미지–문장 쌍을 독립 판별

원문 [p. 23](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=23)

CLIP의 이중 인코더를 유지하고 전체 배치의 softmax 분모를 없앤다. 대각선 짝은 +1, 다른 짝은 −1로 두고 각 쌍을 이진 분류한다. 로짓의 학습 가능한 스케일과 편향은 매칭 확률을 조정한다.

<a id="siglip-2"></a>

##### 유사도와 라벨

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><msub><mi>s</mi><mrow><mi>i</mi><mi>j</mi></mrow></msub><mo>=</mo><mi>α</mi><msubsup><mi>I</mi><mi>i</mi><mi mathvariant="normal">⊤</mi></msubsup><msub><mi>T</mi><mi>j</mi></msub><mo>+</mo><mi>b</mi><mo separator="true">,</mo><mspace width="2em"/><msub><mi>y</mi><mrow><mi>i</mi><mi>j</mi></mrow></msub><mo>=</mo><mn>21</mn><mo stretchy="false">[</mo><mi>i</mi><mo>=</mo><mi>j</mi><mo stretchy="false">]</mo><mo>−</mo><mn>1</mn></mrow><annotation encoding="application/x-tex">s_{ij}=\alpha I_i^\top T_j+b,\qquad y_{ij}=2\mathbf1[i=j]-1</annotation></semantics></math></span></div>

<a id="siglip-3"></a>

##### 한 쌍과 전체 손실

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><msub><mi mathvariant="normal">ℓ</mi><mrow><mi>i</mi><mi>j</mi></mrow></msub><mo>=</mo><mo>−</mo><mi>log</mi><mo>⁡</mo><mi>σ</mi><mo stretchy="false">(</mo><msub><mi>y</mi><mrow><mi>i</mi><mi>j</mi></mrow></msub><msub><mi>s</mi><mrow><mi>i</mi><mi>j</mi></mrow></msub><mo stretchy="false">)</mo><mo separator="true">,</mo><mspace width="2em"/><mi mathvariant="script">L</mi><mo>=</mo><mfrac><mn>1</mn><mi>N</mi></mfrac><munderover><mo>∑</mo><mrow><mi>i</mi><mo>=</mo><mn>1</mn></mrow><mi>N</mi></munderover><munderover><mo>∑</mo><mrow><mi>j</mi><mo>=</mo><mn>1</mn></mrow><mi>N</mi></munderover><msub><mi mathvariant="normal">ℓ</mi><mrow><mi>i</mi><mi>j</mi></mrow></msub></mrow><annotation encoding="application/x-tex">\ell_{ij}=-\log\sigma(y_{ij}s_{ij}),\qquad \mathcal L=\frac1N\sum_{i=1}^N\sum_{j=1}^N\ell_{ij}</annotation></semantics></math></span></div>

쌍별 손실을 블록 단위 또는 여러 장치에서 계산할 수 있어 메모리 효율과 소배치 학습에 유리하다. 모든 쌍을 평가하면 쌍의 개수는 여전히 N²이다.

##### 강의 원문 대조 · 1개 구간

![원문 23쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p23-82-393.png)

[p. 23 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=23)

##### 연결 탐색

###### 연결된 이전 개념

- [CLIP](#concept-clip) · 진화 계보 · 쌍별 이진 정렬
- [CLIP](#concept-clip) · 문제 → 해결 · 배치 softmax 의존 → 독립 sigmoid

<a id="concept-blip"></a>

### BLIP

#### 웹 캡션 정제와 이해·생성 공동 학습

원문 [p. 23](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=23) · [p. 24](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=24)

Captioner가 합성 캡션을 만들고 Filter가 이미지와 어울리지 않는 원문·합성 캡션을 제거한다. 더 깨끗한 쌍으로 이해와 생성 모델을 학습하는 bootstrapping이다.

##### 데이터 정제

노이즈가 있는 웹 이미지·문장  
↓  
Captioner가 후보 추가  
↓  
Filter가 불일치 제거  
↓  
정제된 감독 쌍

<a id="blip-3"></a>

| 학습 모드 | 텍스트 self-attention | 이미지 cross-attention | 과제 |
| --- | --- | --- | --- |
| Unimodal encoder | 양방향 | 없음 | ITC · 독립 인코딩 후 정렬 |
| Image-grounded text encoder | 양방향 | 있음 | ITM · 일치 판별/필터 |
| Image-grounded text decoder | Causal | 있음 | LM · 이미지 조건 캡션 생성 |

<a id="blip-4"></a>

##### ITC · 대조 정렬

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><msub><mi mathvariant="script">L</mi><mrow><mi mathvariant="normal">I</mi><mi mathvariant="normal">T</mi><mi mathvariant="normal">C</mi></mrow></msub><mo>=</mo><mstyle displaystyle="false" scriptlevel="0"><mfrac><mn>1</mn><mn>2</mn></mfrac></mstyle><mo stretchy="false">(</mo><msub><mi mathvariant="script">L</mi><mrow><mi>I</mi><mo>→</mo><mi>T</mi></mrow></msub><mo>+</mo><msub><mi mathvariant="script">L</mi><mrow><mi>T</mi><mo>→</mo><mi>I</mi></mrow></msub><mo stretchy="false">)</mo></mrow><annotation encoding="application/x-tex">\mathcal L_{\rm ITC}=\tfrac12(\mathcal L_{I\to T}+\mathcal L_{T\to I})</annotation></semantics></math></span></div>

<a id="blip-5"></a>

##### ITM · 이진 교차 엔트로피

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><msub><mi mathvariant="script">L</mi><mrow><mi mathvariant="normal">I</mi><mi mathvariant="normal">T</mi><mi mathvariant="normal">M</mi></mrow></msub><mo>=</mo><mo>−</mo><mo stretchy="false">[</mo><mi>y</mi><mi>log</mi><mo>⁡</mo><msub><mi>p</mi><mrow><mi mathvariant="normal">m</mi><mi mathvariant="normal">a</mi><mi mathvariant="normal">t</mi><mi mathvariant="normal">c</mi><mi mathvariant="normal">h</mi></mrow></msub><mo>+</mo><mo stretchy="false">(</mo><mn>1</mn><mo>−</mo><mi>y</mi><mo stretchy="false">)</mo><mi>log</mi><mo>⁡</mo><mo stretchy="false">(</mo><mn>1</mn><mo>−</mo><msub><mi>p</mi><mrow><mi mathvariant="normal">m</mi><mi mathvariant="normal">a</mi><mi mathvariant="normal">t</mi><mi mathvariant="normal">c</mi><mi mathvariant="normal">h</mi></mrow></msub><mo stretchy="false">)</mo><mo stretchy="false">]</mo></mrow><annotation encoding="application/x-tex">\mathcal L_{\rm ITM}=-[y\log p_{\rm match}+(1-y)\log(1-p_{\rm match})]</annotation></semantics></math></span></div>

<a id="blip-6"></a>

##### 캡션 확률

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><mi>p</mi><mo stretchy="false">(</mo><mi>T</mi><mo>∣</mo><mi>I</mi><mo stretchy="false">)</mo><mo>=</mo><munderover><mo>∏</mo><mrow><mi>t</mi><mo>=</mo><mn>1</mn></mrow><mi>L</mi></munderover><mi>p</mi><mo stretchy="false">(</mo><msub><mi>w</mi><mi>t</mi></msub><mo>∣</mo><msub><mi>w</mi><mrow><mo>&lt;</mo><mi>t</mi></mrow></msub><mo separator="true">,</mo><mi>I</mi><mo stretchy="false">)</mo></mrow><annotation encoding="application/x-tex">p(T\mid I)=\prod_{t=1}^L p(w_t\mid w_{&lt;t},I)</annotation></semantics></math></span></div>

<a id="blip-7"></a>

##### LM · 토큰 NLL

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><msub><mi mathvariant="script">L</mi><mrow><mi mathvariant="normal">L</mi><mi mathvariant="normal">M</mi></mrow></msub><mo>=</mo><mo>−</mo><munderover><mo>∑</mo><mrow><mi>t</mi><mo>=</mo><mn>1</mn></mrow><mi>L</mi></munderover><mi>log</mi><mo>⁡</mo><mi>p</mi><mo stretchy="false">(</mo><msub><mi>w</mi><mi>t</mi></msub><mo>∣</mo><msub><mi>w</mi><mrow><mo>&lt;</mo><mi>t</mi></mrow></msub><mo separator="true">,</mo><mi>I</mi><mo stretchy="false">)</mo></mrow><annotation encoding="application/x-tex">\mathcal L_{\rm LM}=-\sum_{t=1}^L\log p(w_t\mid w_{&lt;t},I)</annotation></semantics></math></span></div>

##### 강의 원문 대조 · 2개 구간

![원문 23쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p23-393-778.png)

[p. 23 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=23)

![원문 24쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p24-80-264.png)

[p. 24 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=24)

##### 연결 탐색

###### 연결된 이전 개념

- [CLIP](#concept-clip) · 진화 계보 · 정렬에 이해·생성 결합
- [CLIP](#concept-clip) · 문제 → 해결 · 웹 캡션 노이즈 → Captioner + Filter

###### 파생된 다음 개념

- [Florence-2](#concept-florence) · 진화 계보 · 여러 과제를 생성 형식으로

<a id="concept-florence"></a>

### Florence-2

#### 여러 비전 과제를 하나의 생성 형식으로

원문 [p. 24](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=24)

그림과 task prompt를 함께 주고 답을 시퀀스로 생성한다. 같은 두 남자 사진에도 요청에 따라 문장, 객체 이름과 좌표, 지정한 물체의 상자 또는 경계 다각형을 출력한다.

<a id="florence-2"></a>

##### 통합 모델

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><mi>y</mi><mo>=</mo><msub><mi>f</mi><mi>θ</mi></msub><mo stretchy="false">(</mo><mi>x</mi><mo separator="true">,</mo><mi>t</mi><mo stretchy="false">)</mo><mo separator="true">,</mo><mspace width="2em"/><mi>p</mi><mo stretchy="false">(</mo><mi>y</mi><mo>∣</mo><mi>x</mi><mo separator="true">,</mo><mi>t</mi><mo stretchy="false">)</mo><mo>=</mo><munderover><mo>∏</mo><mrow><mi>k</mi><mo>=</mo><mn>1</mn></mrow><mi>K</mi></munderover><mi>p</mi><mo stretchy="false">(</mo><msub><mi>y</mi><mi>k</mi></msub><mo>∣</mo><msub><mi>y</mi><mrow><mo>&lt;</mo><mi>k</mi></mrow></msub><mo separator="true">,</mo><mi>x</mi><mo separator="true">,</mo><mi>t</mi><mo stretchy="false">)</mo></mrow><annotation encoding="application/x-tex">y=f_\theta(x,t),\qquad p(y\mid x,t)=\prod_{k=1}^K p(y_k\mid y_{&lt;k},x,t)</annotation></semantics></math></span></div>

<a id="florence-3"></a>

##### 토큰 수준 NLL

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><mi mathvariant="script">L</mi><mo>=</mo><mo>−</mo><munderover><mo>∑</mo><mrow><mi>k</mi><mo>=</mo><mn>1</mn></mrow><mi>K</mi></munderover><mi>log</mi><mo>⁡</mo><mi>p</mi><mo stretchy="false">(</mo><msub><mi>y</mi><mi>k</mi></msub><mo>∣</mo><msub><mi>y</mi><mrow><mo>&lt;</mo><mi>k</mi></mrow></msub><mo separator="true">,</mo><mi>x</mi><mo separator="true">,</mo><mi>t</mi><mo stretchy="false">)</mo></mrow><annotation encoding="application/x-tex">\mathcal L=-\sum_{k=1}^K\log p(y_k\mid y_{&lt;k},x,t)</annotation></semantics></math></span></div>

<a id="florence-4"></a>

| 프롬프트 | 그림의 출력 예시 |
| --- | --- |
| Captioning | 명찰을 단 남자 두 명이 행사장에 앉아 있다는 문장 |
| Object detection | 사람 \[35,80,225,455\], \[230,80,410,455\], 가방 \[160,310,345,455\], 의자 \[40,160,440,455\] |
| Grounding · the white bag | \[160,310,345,455\] |
| Segmentation · the white bag | \[(x₀,y₀), (x₁,y₁), …, (xₙ,yₙ)\] 경계 좌표열 |

##### 강의 원문 대조 · 1개 구간

![원문 24쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p24-264-778.png)

[p. 24 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=24)

##### 연결 탐색

###### 연결된 이전 개념

- [BLIP](#concept-blip) · 진화 계보 · 여러 과제를 생성 형식으로
- [CLIP](#concept-clip) · 진화 계보 · 정렬에서 통합 과제 생성으로

<a id="chapter-6"></a>

## 생성 모델

GENERATIVE MODELS

VAE · GAN · 이산 토큰 생성

원문 25–39쪽 · 21개 개념

- [Generative Modeling](#concept-generative) · 분포를 학습하고 새 표본 만들기 · p. 25
- [Autoencoder](#concept-ae) · 압축과 복원의 공동 학습 · p. 25
- [Denoising Autoencoder](#concept-dae) · 손상된 입력에서 깨끗한 목표로 · p. 26
- [VAE](#concept-vae) · 연속 잠재 분포와 변분 하한 · p. 26–27
- [Posterior Collapse](#concept-collapse) · 입력 정보가 잠재 변수에서 사라질 때 · p. 27
- [KL Annealing &amp; β-VAE](#concept-kl) · 잠재 정보와 정규화의 균형 · p. 27
- [생성 모델 평가](#concept-metrics) · 충실도와 다양성을 구분하기 · p. 27–28
- [Conditional VAE](#concept-cvae) · 인코더와 디코더에 조건 주입 · p. 28
- [PixelRNN](#concept-pixelrnn) · 픽셀과 RGB의 조건부 분해 · p. 28–29
- [PixelCNN](#concept-pixelcnn) · 미래를 가리는 합성곱 · p. 30, 34–35
- [GAN](#concept-gan) · 생성자와 판별자의 교대 학습 · p. 30–31
- [Non-saturating Loss](#concept-nonsat) · 약한 생성자에 강한 학습 신호 · p. 31
- [DCGAN](#concept-dcgan) · 잠재 벡터를 합성곱으로 업샘플링 · p. 31–32
- [ProGAN](#concept-progan) · 저해상도부터 점진적으로 성장 · p. 32
- [StyleGAN](#concept-stylegan) · 스타일과 확률적 디테일 분리 · p. 33
- [VQ-VAE](#concept-vqvae) · 연속 특징을 이산 코드로 양자화 · p. 33–35
- [이산 잠재 Prior](#concept-vqprior) · 코드 격자의 공간 구조 학습 · p. 34–35
- [VQGAN](#concept-vqgan) · 지각 손실과 패치 판별을 더한 토크나이저 · p. 35–36
- [Transformer Prior](#concept-vqstage) · 이미지 또는 텍스트를 조건으로 코드 생성 · p. 36–37
- [DALL-E](#concept-dalle) · 텍스트와 이미지 ID를 한 시퀀스로 · p. 37–38
- [Craiyon](#concept-craiyon) · 생성 중 전체 텍스트 표현에 접근 · p. 39

<a id="concept-generative"></a>

### Generative Modeling

#### 분포를 학습하고 새 표본 만들기

원문 [p. 25](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=25)

실제 분포 p(x)는 알 수 없지만 관측 표본으로 경험분포를 만든다. 모델 분포가 이를 잘 근사하면 학습에 쓰지 않은 새 데이터를 샘플링할 수 있다.

<a id="generative-2"></a>

##### 분포와 표본

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><mo stretchy="false">{</mo><msup><mi>x</mi><mrow><mo stretchy="false">(</mo><mn>1</mn><mo stretchy="false">)</mo></mrow></msup><mo separator="true">,</mo><mo>…</mo><mo separator="true">,</mo><msup><mi>x</mi><mrow><mo stretchy="false">(</mo><mi>n</mi><mo stretchy="false">)</mo></mrow></msup><mo stretchy="false">}</mo><mo>∼</mo><mi>p</mi><mo stretchy="false">(</mo><mi>x</mi><mo stretchy="false">)</mo><mo separator="true">,</mo><mspace width="2em"/><msub><mi>p</mi><mi>θ</mi></msub><mo stretchy="false">(</mo><mi>x</mi><mo stretchy="false">)</mo><mo>≈</mo><msub><mi>p</mi><mrow><mi mathvariant="normal">d</mi><mi mathvariant="normal">a</mi><mi mathvariant="normal">t</mi><mi mathvariant="normal">a</mi></mrow></msub><mo stretchy="false">(</mo><mi>x</mi><mo stretchy="false">)</mo><mo separator="true">,</mo><mspace width="2em"/><msub><mi>x</mi><mrow><mi mathvariant="normal">n</mi><mi mathvariant="normal">e</mi><mi mathvariant="normal">w</mi></mrow></msub><mo>∼</mo><msub><mi>p</mi><mi>θ</mi></msub></mrow><annotation encoding="application/x-tex">\{x^{(1)},\ldots,x^{(n)}\}\sim p(x),\qquad p_\theta(x)\approx p_{\rm data}(x),\qquad x_{\rm new}\sim p_\theta</annotation></semantics></math></span></div>

<a id="generative-3"></a>

| 접근 | 학습하는 표현 | 예 |
| --- | --- | --- |
| Explicit | 우도 또는 그 하한 등 분포를 명시적으로 다룸 | PixelCNN, VAE |
| Implicit | 밀도값 없이도 생성기로 샘플을 얻음 | GAN |

##### 강의 원문 대조 · 1개 구간

![원문 25쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p25-82-340.png)

[p. 25 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=25)

##### 연결 탐색

###### 파생된 다음 개념

- [Autoencoder](#concept-ae) · 진화 계보 · 압축과 복원
- [PixelRNN](#concept-pixelrnn) · 진화 계보 · 픽셀 확률 직접 모델링
- [GAN](#concept-gan) · 진화 계보 · 암묵적 생성분포 학습

<a id="concept-ae"></a>

### Autoencoder

#### 압축과 복원의 공동 학습

원문 [p. 25](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=25)

인코더 h가 고차원 입력을 잠재 벡터 z로 압축하고 디코더 g가 이를 원래 입력으로 복원한다. 이미지·오디오·텍스트 등에서 특징을 학습한다. 표현 추출 목적이라면 훈련 뒤 디코더를 떼고 인코더만 사용할 수 있다.

##### 복원

원본 x · a×b×3  
↓  
Encoder h(x)  
↓  
잠재 z  
↓  
Decoder g(z)  
↓  
복원 x̂

<a id="ae-3"></a>

##### MSE · 샘플 평균

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><mi mathvariant="script">L</mi><mo>=</mo><mfrac><mn>1</mn><mi>N</mi></mfrac><munder><mo>∑</mo><mi>n</mi></munder><mi mathvariant="normal">∥</mi><msup><mi>x</mi><mrow><mo stretchy="false">(</mo><mi>n</mi><mo stretchy="false">)</mo></mrow></msup><mo>−</mo><msup><mover accent="true"><mi>x</mi><mo>^</mo></mover><mrow><mo stretchy="false">(</mo><mi>n</mi><mo stretchy="false">)</mo></mrow></msup><msubsup><mi mathvariant="normal">∥</mi><mn>2</mn><mn>2</mn></msubsup><mo>=</mo><mfrac><mn>1</mn><mi>N</mi></mfrac><munder><mo>∑</mo><mrow><mi>n</mi><mo separator="true">,</mo><mi>i</mi><mo separator="true">,</mo><mi>j</mi><mo separator="true">,</mo><mi>k</mi></mrow></munder><mo stretchy="false">(</mo><msubsup><mi>x</mi><mrow><mi>i</mi><mi>j</mi><mi>k</mi></mrow><mrow><mo stretchy="false">(</mo><mi>n</mi><mo stretchy="false">)</mo></mrow></msubsup><mo>−</mo><msubsup><mover accent="true"><mi>x</mi><mo>^</mo></mover><mrow><mi>i</mi><mi>j</mi><mi>k</mi></mrow><mrow><mo stretchy="false">(</mo><mi>n</mi><mo stretchy="false">)</mo></mrow></msubsup><msup><mo stretchy="false">)</mo><mn>2</mn></msup></mrow><annotation encoding="application/x-tex">\mathcal L=\frac1N\sum_n\|x^{(n)}-\hat x^{(n)}\|_2^2=\frac1N\sum_{n,i,j,k}(x_{ijk}^{(n)}-\hat x_{ijk}^{(n)})^2</annotation></semantics></math></span></div>

<a id="ae-4"></a>

##### 일반 교차 엔트로피

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><mi mathvariant="script">L</mi><mo>=</mo><mo>−</mo><mfrac><mn>1</mn><mi>N</mi></mfrac><munderover><mo>∑</mo><mrow><mi>n</mi><mo>=</mo><mn>1</mn></mrow><mi>N</mi></munderover><munderover><mo>∑</mo><mrow><mi>c</mi><mo>=</mo><mn>1</mn></mrow><mi>C</mi></munderover><msubsup><mi>x</mi><mi>c</mi><mrow><mo stretchy="false">(</mo><mi>n</mi><mo stretchy="false">)</mo></mrow></msubsup><mi>log</mi><mo>⁡</mo><msubsup><mover accent="true"><mi>x</mi><mo>^</mo></mover><mi>c</mi><mrow><mo stretchy="false">(</mo><mi>n</mi><mo stretchy="false">)</mo></mrow></msubsup></mrow><annotation encoding="application/x-tex">\mathcal L=-\frac1N\sum_{n=1}^N\sum_{c=1}^C x_c^{(n)}\log\hat x_c^{(n)}</annotation></semantics></math></span></div>

<a id="ae-5"></a>

##### 픽셀 채널별 256단계 분류

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><mi mathvariant="script">L</mi><mo>=</mo><mo>−</mo><mfrac><mn>1</mn><mi>N</mi></mfrac><munderover><mo>∑</mo><mrow><mi>n</mi><mo>=</mo><mn>1</mn></mrow><mi>N</mi></munderover><munderover><mo>∑</mo><mrow><mi>i</mi><mo>=</mo><mn>1</mn></mrow><mi>a</mi></munderover><munderover><mo>∑</mo><mrow><mi>j</mi><mo>=</mo><mn>1</mn></mrow><mi>b</mi></munderover><munderover><mo>∑</mo><mrow><mi>k</mi><mo>=</mo><mn>1</mn></mrow><mn>3</mn></munderover><munderover><mo>∑</mo><mrow><mi>l</mi><mo>=</mo><mn>1</mn></mrow><mn>256</mn></munderover><msubsup><mi>x</mi><mrow><mi>i</mi><mi>j</mi><mi>k</mi><mi>l</mi></mrow><mrow><mo stretchy="false">(</mo><mi>n</mi><mo stretchy="false">)</mo></mrow></msubsup><mi>log</mi><mo>⁡</mo><msubsup><mover accent="true"><mi>x</mi><mo>^</mo></mover><mrow><mi>i</mi><mi>j</mi><mi>k</mi><mi>l</mi></mrow><mrow><mo stretchy="false">(</mo><mi>n</mi><mo stretchy="false">)</mo></mrow></msubsup></mrow><annotation encoding="application/x-tex">\mathcal L=-\frac1N\sum_{n=1}^N\sum_{i=1}^a\sum_{j=1}^b\sum_{k=1}^3\sum_{l=1}^{256}x_{ijkl}^{(n)}\log\hat x_{ijkl}^{(n)}</annotation></semantics></math></span></div>

회귀형 MSE는 강도를 실수로 비교한다. 분류형 복원은 각 RGB 채널에서 정답 강도의 원-핫 벡터와 예측 확률을 비교한다.

##### 강의 원문 대조 · 1개 구간

![원문 25쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p25-340-778.png)

[p. 25 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=25)

##### 연결 탐색

###### 연결된 이전 개념

- [Generative Modeling](#concept-generative) · 진화 계보 · 압축과 복원

###### 파생된 다음 개념

- [VAE](#concept-vae) · 진화 계보 · 잠재 분포에서 샘플링
- [Denoising Autoencoder](#concept-dae) · 진화 계보 · 손상된 관측에서 복원

<a id="concept-dae"></a>

### Denoising Autoencoder

#### 손상된 입력에서 깨끗한 목표로

원문 [p. 26](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=26)

노이즈를 더한 입력을 인코딩하지만 복원 정답은 원래 데이터다. 단순 복사에 의존하기 어려워 노이즈에 견디는 특징을 학습한다.

##### 학습 쌍

깨끗한 x  
↓  
noise → 손상된 x̃  
↓  
h → z → g  
↓  
깨끗한 x와 비교

<a id="dae-3"></a>

##### 복원 손실

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><mi mathvariant="script">L</mi><mo>=</mo><mfrac><mn>1</mn><mi>N</mi></mfrac><munder><mo>∑</mo><mi>n</mi></munder><mi mathvariant="normal">∥</mi><msup><mi>x</mi><mrow><mo stretchy="false">(</mo><mi>n</mi><mo stretchy="false">)</mo></mrow></msup><mo>−</mo><mi>g</mi><mo stretchy="false">(</mo><mi>h</mi><mo stretchy="false">(</mo><msup><mover accent="true"><mi>x</mi><mo>~</mo></mover><mrow><mo stretchy="false">(</mo><mi>n</mi><mo stretchy="false">)</mo></mrow></msup><mo stretchy="false">)</mo><mo stretchy="false">)</mo><msubsup><mi mathvariant="normal">∥</mi><mn>2</mn><mn>2</mn></msubsup></mrow><annotation encoding="application/x-tex">\mathcal L=\frac1N\sum_n\|x^{(n)}-g(h(\tilde x^{(n)}))\|_2^2</annotation></semantics></math></span></div>

##### 강의 원문 대조 · 1개 구간

![원문 26쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p26-82-185.png)

[p. 26 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=26)

##### 연결 탐색

###### 연결된 이전 개념

- [Autoencoder](#concept-ae) · 진화 계보 · 손상된 관측에서 복원

<a id="concept-vae"></a>

### VAE

#### 연속 잠재 분포와 변분 하한

원문 [p. 26](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=26) · [p. 27](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=27)

인코더는 입력마다 다른 평균과 표준편차를 출력해 실제 사후분포를 근사한다. 입력에 무관한 표준정규 prior에서 뽑은 표본도 해석되도록 복원과 KL 정규화를 함께 학습한다. 픽셀 단위 평균을 예측하는 복원 항은 모호한 디테일을 흐리게 만들 수 있다.

<a id="vae-2"></a>

##### 근사 사후와 prior

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><msub><mi>q</mi><mi>ϕ</mi></msub><mo stretchy="false">(</mo><mi>z</mi><mo>∣</mo><mi>x</mi><mo stretchy="false">)</mo><mo>=</mo><mi mathvariant="script">N</mi><mo stretchy="false">(</mo><mi>μ</mi><mo stretchy="false">(</mo><mi>x</mi><mo stretchy="false">)</mo><mo separator="true">,</mo><mi mathvariant="normal">diag</mi><mo>⁡</mo><msup><mi>σ</mi><mn>2</mn></msup><mo stretchy="false">(</mo><mi>x</mi><mo stretchy="false">)</mo><mo stretchy="false">)</mo><mo>≈</mo><msub><mi>p</mi><mi>θ</mi></msub><mo stretchy="false">(</mo><mi>z</mi><mo>∣</mo><mi>x</mi><mo stretchy="false">)</mo><mo separator="true">,</mo><mspace width="1em"/><mi>p</mi><mo stretchy="false">(</mo><mi>z</mi><mo stretchy="false">)</mo><mo>=</mo><mi mathvariant="script">N</mi><mo stretchy="false">(</mo><mn>0</mn><mo separator="true">,</mo><mi>I</mi><mo stretchy="false">)</mo></mrow><annotation encoding="application/x-tex">q_\phi(z\mid x)=\mathcal N(\mu(x),\operatorname{diag}\sigma^2(x))\approx p_\theta(z\mid x),\quad p(z)=\mathcal N(0,I)</annotation></semantics></math></span></div>

<a id="vae-3"></a>

##### 재매개변수화

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><mi>z</mi><mo>=</mo><mi>μ</mi><mo stretchy="false">(</mo><mi>x</mi><mo stretchy="false">)</mo><mo>+</mo><mi>σ</mi><mo stretchy="false">(</mo><mi>x</mi><mo stretchy="false">)</mo><mo>⊙</mo><mi>ϵ</mi><mo separator="true">,</mo><mspace width="2em"/><mi>ϵ</mi><mo>∼</mo><mi mathvariant="script">N</mi><mo stretchy="false">(</mo><mn>0</mn><mo separator="true">,</mo><mi>I</mi><mo stretchy="false">)</mo></mrow><annotation encoding="application/x-tex">z=\mu(x)+\sigma(x)\odot\epsilon,\qquad\epsilon\sim\mathcal N(0,I)</annotation></semantics></math></span></div>

<a id="vae-4"></a>

##### 최대화하는 ELBO

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><mi>log</mi><mo>⁡</mo><msub><mi>p</mi><mi>θ</mi></msub><mo stretchy="false">(</mo><mi>x</mi><mo stretchy="false">)</mo><mo>≥</mo><msub><mi mathvariant="double-struck">E</mi><msub><mi>q</mi><mi>ϕ</mi></msub></msub><mo stretchy="false">[</mo><mi>log</mi><mo>⁡</mo><msub><mi>p</mi><mi>θ</mi></msub><mo stretchy="false">(</mo><mi>x</mi><mo>∣</mo><mi>z</mi><mo stretchy="false">)</mo><mo stretchy="false">]</mo><mo>−</mo><msub><mi>D</mi><mrow><mi mathvariant="normal">K</mi><mi mathvariant="normal">L</mi></mrow></msub><mo stretchy="false">(</mo><msub><mi>q</mi><mi>ϕ</mi></msub><mo stretchy="false">(</mo><mi>z</mi><mo>∣</mo><mi>x</mi><mo stretchy="false">)</mo><mi mathvariant="normal">∥</mi><mi>p</mi><mo stretchy="false">(</mo><mi>z</mi><mo stretchy="false">)</mo><mo stretchy="false">)</mo></mrow><annotation encoding="application/x-tex">\log p_\theta(x)\ge \mathbb E_{q_\phi}[\log p_\theta(x\mid z)]-D_{\rm KL}(q_\phi(z\mid x)\|p(z))</annotation></semantics></math></span></div>

<a id="vae-5"></a>

##### 최소화하는 손실

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><mi mathvariant="script">L</mi><mo>=</mo><mfrac><mn>1</mn><mi>N</mi></mfrac><munder><mo>∑</mo><mi>n</mi></munder><mo stretchy="false">[</mo><mo>−</mo><msub><mi mathvariant="double-struck">E</mi><mrow><msub><mi>q</mi><mi>ϕ</mi></msub><mo stretchy="false">(</mo><mi>z</mi><mo>∣</mo><msup><mi>x</mi><mrow><mo stretchy="false">(</mo><mi>n</mi><mo stretchy="false">)</mo></mrow></msup><mo stretchy="false">)</mo></mrow></msub><mi>log</mi><mo>⁡</mo><msub><mi>p</mi><mi>θ</mi></msub><mo stretchy="false">(</mo><msup><mi>x</mi><mrow><mo stretchy="false">(</mo><mi>n</mi><mo stretchy="false">)</mo></mrow></msup><mo>∣</mo><mi>z</mi><mo stretchy="false">)</mo><mo>+</mo><msub><mi>D</mi><mrow><mi mathvariant="normal">K</mi><mi mathvariant="normal">L</mi></mrow></msub><mo stretchy="false">(</mo><msub><mi>q</mi><mi>ϕ</mi></msub><mo stretchy="false">(</mo><mi>z</mi><mo>∣</mo><msup><mi>x</mi><mrow><mo stretchy="false">(</mo><mi>n</mi><mo stretchy="false">)</mo></mrow></msup><mo stretchy="false">)</mo><mi mathvariant="normal">∥</mi><mi>p</mi><mo stretchy="false">(</mo><mi>z</mi><mo stretchy="false">)</mo><mo stretchy="false">)</mo><mo stretchy="false">]</mo></mrow><annotation encoding="application/x-tex">\mathcal L=\frac1N\sum_n[-\mathbb E_{q_\phi(z\mid x^{(n)})}\log p_\theta(x^{(n)}\mid z)+D_{\rm KL}(q_\phi(z\mid x^{(n)})\|p(z))]</annotation></semantics></math></span></div>

<a id="vae-6"></a>

##### 대각 가우시안 KL

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><msub><mi>D</mi><mrow><mi mathvariant="normal">K</mi><mi mathvariant="normal">L</mi></mrow></msub><mo>=</mo><mstyle displaystyle="false" scriptlevel="0"><mfrac><mn>1</mn><mn>2</mn></mfrac></mstyle><munderover><mo>∑</mo><mrow><mi>r</mi><mo>=</mo><mn>1</mn></mrow><mrow><mi mathvariant="normal">∣</mi><mi>z</mi><mi mathvariant="normal">∣</mi></mrow></munderover><mo stretchy="false">(</mo><msubsup><mi>μ</mi><mi>r</mi><mn>2</mn></msubsup><mo>+</mo><msubsup><mi>σ</mi><mi>r</mi><mn>2</mn></msubsup><mo>−</mo><mi>log</mi><mo>⁡</mo><msubsup><mi>σ</mi><mi>r</mi><mn>2</mn></msubsup><mo>−</mo><mn>1</mn><mo stretchy="false">)</mo></mrow><annotation encoding="application/x-tex">D_{\rm KL}=\tfrac12\sum_{r=1}^{|z|}(\mu_r^2+\sigma_r^2-\log\sigma_r^2-1)</annotation></semantics></math></span></div>

##### 학습

x → Encoder  
↓  
μ, σ와 ε → z  
↓  
Decoder pθ(x│z)  
↓  
복원 오차 + KL

##### 생성

z \~ N(0,I)  
↓  
학습된 Decoder  
↓  
x \~ pθ(x│z)

재매개변수화는 무작위성을 ε로 분리해 μ, σ까지 미분이 전달되도록 한다. 복원 분포를 256개 강도의 범주분포로 택하면 각 위치·채널에 교차 엔트로피를 쓴다.

##### 강의 원문 대조 · 2개 구간

![원문 26쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p26-185-778.png)

[p. 26 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=26)

![원문 27쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p27-80-358.png)

[p. 27 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=27)

##### 연결 탐색

###### 연결된 이전 개념

- [Autoencoder](#concept-ae) · 진화 계보 · 잠재 분포에서 샘플링

###### 파생된 다음 개념

- [Conditional VAE](#concept-cvae) · 진화 계보 · 조건으로 생성 제어
- [Posterior Collapse](#concept-collapse) · 진화 계보 · 잠재 변수가 무시되는 경우
- [생성 모델 평가](#concept-metrics) · 진화 계보 · 생성 품질·다양성 평가
- [VQ-VAE](#concept-vqvae) · 진화 계보 · 연속 잠재에서 이산 코드로
- [VQ-VAE](#concept-vqvae) · 문제 → 해결 · 흐릿한 복원 문제에 접근 → 이산 표현

<a id="concept-collapse"></a>

### Posterior Collapse

#### 입력 정보가 잠재 변수에서 사라질 때

원문 [p. 27](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=27)

q(z│x)가 모든 x에서 prior와 거의 같아지면 z로 입력을 구별하기 어렵다. 강력한 디코더가 z를 무시하고도 복원하면 잠재 표현을 사용하는 이점이 사라진다.

##### 강의 원문 대조 · 1개 구간

![원문 27쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p27-358-415.png)

[p. 27 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=27)

##### 연결 탐색

###### 연결된 이전 개념

- [VAE](#concept-vae) · 진화 계보 · 잠재 변수가 무시되는 경우

###### 파생된 다음 개념

- [KL Annealing &amp; β-VAE](#concept-kl) · 진화 계보 · KL 가중치 조절
- [KL Annealing &amp; β-VAE](#concept-kl) · 문제 → 해결 · 무정보 잠재 변수 → KL annealing / β 조정

<a id="concept-kl"></a>

### KL Annealing &amp; β-VAE

#### 잠재 정보와 정규화의 균형

원문 [p. 27](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=27)

KL Annealing은 학습 초기에 작은 KL 가중치로 복원 정보를 먼저 학습하고 이후 가중치를 높인다. β-VAE는 KL 항에 조절 계수를 둔다. 강의에서처럼 β를 낮추면 z의 정보 보존을 장려한다. β&gt;1을 쓰는 설정은 정규화를 강화하므로 collapse 완화를 자동으로 보장하지 않는다.

<a id="kl-2"></a>

##### 가중 목적함수

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><msub><mi mathvariant="script">L</mi><mi>β</mi></msub><mo>=</mo><mo>−</mo><msub><mi mathvariant="double-struck">E</mi><mi>q</mi></msub><mi>log</mi><mo>⁡</mo><msub><mi>p</mi><mi>θ</mi></msub><mo stretchy="false">(</mo><mi>x</mi><mo>∣</mo><mi>z</mi><mo stretchy="false">)</mo><mo>+</mo><mi>β</mi><msub><mi>D</mi><mrow><mi mathvariant="normal">K</mi><mi mathvariant="normal">L</mi></mrow></msub><mo stretchy="false">(</mo><msub><mi>q</mi><mi>ϕ</mi></msub><mo stretchy="false">(</mo><mi>z</mi><mo>∣</mo><mi>x</mi><mo stretchy="false">)</mo><mi mathvariant="normal">∥</mi><mi>p</mi><mo stretchy="false">(</mo><mi>z</mi><mo stretchy="false">)</mo><mo stretchy="false">)</mo></mrow><annotation encoding="application/x-tex">\mathcal L_\beta=-\mathbb E_q\log p_\theta(x\mid z)+\beta D_{\rm KL}(q_\phi(z\mid x)\|p(z))</annotation></semantics></math></span></div>

##### 잠재 공간 조작

z₁과 z₂ 사이 선형 보간  
↓  
중간 코드를 Decoder에 입력  
↓  
출력 변화 관찰

가까운 벡터는 유사한 출력을 낼 수 있다. 웃음에 대응하는 방향을 찾아 잠재 벡터를 이동시키면 얼굴의 웃는 정도를 조절할 수 있다.

##### 강의 원문 대조 · 1개 구간

![원문 27쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p27-415-558.png)

[p. 27 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=27)

##### 연결 탐색

###### 연결된 이전 개념

- [Posterior Collapse](#concept-collapse) · 진화 계보 · KL 가중치 조절
- [Posterior Collapse](#concept-collapse) · 문제 → 해결 · 무정보 잠재 변수 → KL annealing / β 조정

<a id="concept-metrics"></a>

### 생성 모델 평가

#### 충실도와 다양성을 구분하기

원문 [p. 27](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=27) · [p. 28](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=28)

Inception Score는 개별 이미지가 한 클래스에 뚜렷하고 전체 샘플의 예측 클래스는 다양할수록 커진다. FID는 실제·생성 이미지의 특징 분포를 가우시안으로 근사해 평균과 공분산의 거리를 측정한다. Precision과 Recall을 나누면 일부 모드만 잘 생성하는 경우를 구별할 수 있다.

<a id="metrics-2"></a>

##### Inception Score

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><mrow><mi mathvariant="normal">I</mi><mi mathvariant="normal">S</mi></mrow><mo>=</mo><mi>exp</mi><mo>⁡</mo><mo stretchy="false">(</mo><msub><mi mathvariant="double-struck">E</mi><mi>x</mi></msub><msub><mi>D</mi><mrow><mi mathvariant="normal">K</mi><mi mathvariant="normal">L</mi></mrow></msub><mo stretchy="false">(</mo><mi>p</mi><mo stretchy="false">(</mo><mi>y</mi><mo>∣</mo><mi>x</mi><mo stretchy="false">)</mo><mi mathvariant="normal">∥</mi><mi>p</mi><mo stretchy="false">(</mo><mi>y</mi><mo stretchy="false">)</mo><mo stretchy="false">)</mo><mo stretchy="false">)</mo></mrow><annotation encoding="application/x-tex">\mathrm{IS}=\exp(\mathbb E_x D_{\rm KL}(p(y\mid x)\|p(y)))</annotation></semantics></math></span></div>

<a id="metrics-3"></a>

##### Fréchet Inception Distance

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><mrow><mi mathvariant="normal">F</mi><mi mathvariant="normal">I</mi><mi mathvariant="normal">D</mi></mrow><mo>=</mo><mi mathvariant="normal">∥</mi><msub><mi>μ</mi><mi>r</mi></msub><mo>−</mo><msub><mi>μ</mi><mi>g</mi></msub><msubsup><mi mathvariant="normal">∥</mi><mn>2</mn><mn>2</mn></msubsup><mo>+</mo><mrow><mi mathvariant="normal">T</mi><mi mathvariant="normal">r</mi></mrow><mo stretchy="false">(</mo><msub><mi mathvariant="normal">Σ</mi><mi>r</mi></msub><mo>+</mo><msub><mi mathvariant="normal">Σ</mi><mi>g</mi></msub><mo>−</mo><mn>2</mn><mo stretchy="false">(</mo><msubsup><mi mathvariant="normal">Σ</mi><mi>r</mi><mrow><mn>1</mn><mi mathvariant="normal">/</mi><mn>2</mn></mrow></msubsup><msub><mi mathvariant="normal">Σ</mi><mi>g</mi></msub><msubsup><mi mathvariant="normal">Σ</mi><mi>r</mi><mrow><mn>1</mn><mi mathvariant="normal">/</mi><mn>2</mn></mrow></msubsup><msup><mo stretchy="false">)</mo><mrow><mn>1</mn><mi mathvariant="normal">/</mi><mn>2</mn></mrow></msup><mo stretchy="false">)</mo></mrow><annotation encoding="application/x-tex">\mathrm{FID}=\|\mu_r-\mu_g\|_2^2+\mathrm{Tr}(\Sigma_r+\Sigma_g-2(\Sigma_r^{1/2}\Sigma_g\Sigma_r^{1/2})^{1/2})</annotation></semantics></math></span></div>

<a id="metrics-4"></a>

| 지표 | 좋은 방향 | 무엇을 보는가 |
| --- | --- | --- |
| IS | ↑ | 개별 분류 확신 + 전체 클래스 다양성 |
| FID | ↓ | 실제·생성 특징 분포의 근접성 |
| Precision | ↑ | 생성 샘플 중 실제 데이터 영역에 속하는 비율 · Fidelity |
| Recall | ↑ | 실제 데이터 영역을 생성 분포가 덮는 정도 · Diversity |

##### 강의 원문 대조 · 2개 구간

![원문 27쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p27-558-778.png)

[p. 27 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=27)

![원문 28쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p28-80-170.png)

[p. 28 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=28)

##### 연결 탐색

###### 연결된 이전 개념

- [VAE](#concept-vae) · 진화 계보 · 생성 품질·다양성 평가

<a id="concept-cvae"></a>

### Conditional VAE

#### 인코더와 디코더에 조건 주입

원문 [p. 28](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=28)

라벨·속성·텍스트 등 조건 y를 양쪽에 제공하면 원하는 조건을 지정해 생성할 수 있다. 강의 그림에서는 y=3과 잠재 표본 z₁로 숫자 3 이미지를 만든다.

<a id="cvae-2"></a>

##### 조건부 하한

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><msub><mi mathvariant="double-struck">E</mi><mrow><mi>z</mi><mo>∼</mo><msub><mi>q</mi><mi>ϕ</mi></msub><mo stretchy="false">(</mo><mi>z</mi><mo>∣</mo><mi>x</mi><mo separator="true">,</mo><mi>y</mi><mo stretchy="false">)</mo></mrow></msub><mo stretchy="false">[</mo><mi>log</mi><mo>⁡</mo><msub><mi>p</mi><mi>θ</mi></msub><mo stretchy="false">(</mo><mi>x</mi><mo>∣</mo><mi>z</mi><mo separator="true">,</mo><mi>y</mi><mo stretchy="false">)</mo><mo stretchy="false">]</mo><mo>−</mo><msub><mi>D</mi><mrow><mi mathvariant="normal">K</mi><mi mathvariant="normal">L</mi></mrow></msub><mo stretchy="false">(</mo><msub><mi>q</mi><mi>ϕ</mi></msub><mo stretchy="false">(</mo><mi>z</mi><mo>∣</mo><mi>x</mi><mo separator="true">,</mo><mi>y</mi><mo stretchy="false">)</mo><mi mathvariant="normal">∥</mi><mi>p</mi><mo stretchy="false">(</mo><mi>z</mi><mo stretchy="false">)</mo><mo stretchy="false">)</mo></mrow><annotation encoding="application/x-tex">\mathbb E_{z\sim q_\phi(z\mid x,y)}[\log p_\theta(x\mid z,y)]-D_{\rm KL}(q_\phi(z\mid x,y)\|p(z))</annotation></semantics></math></span></div>

##### 학습

(x,y) → qφ  
↓  
z 샘플  
↓  
(z,y) → pθ  
↓  
조건부 복원

##### 추론

조건 y 선택  
↓  
z \~ N(0,I)  
↓  
x \~ pθ(x│z,y)

##### 강의 원문 대조 · 1개 구간

![원문 28쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p28-170-428.png)

[p. 28 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=28)

##### 연결 탐색

###### 연결된 이전 개념

- [VAE](#concept-vae) · 진화 계보 · 조건으로 생성 제어

<a id="concept-pixelrnn"></a>

### PixelRNN

#### 픽셀과 RGB의 조건부 분해

원문 [p. 28](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=28) · [p. 29](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=29)

래스터 순서에서 이전 픽셀만으로 현재 픽셀을 예측한다. n×n 영상은 n²개 픽셀, 각 채널의 강도는 256개 클래스다. 훈련에서는 위치별 예측을 정답과 비교해 역전파한다. 생성은 이전 표본이 필요해 느리다.

<a id="pixelrnn-2"></a>

##### 픽셀 결합확률

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><mi>p</mi><mo stretchy="false">(</mo><mi>x</mi><mo stretchy="false">)</mo><mo>=</mo><munderover><mo>∏</mo><mrow><mi>i</mi><mo>=</mo><mn>1</mn></mrow><msup><mi>n</mi><mn>2</mn></msup></munderover><mi>p</mi><mo stretchy="false">(</mo><msub><mi>x</mi><mi>i</mi></msub><mo>∣</mo><msub><mi>x</mi><mrow><mo>&lt;</mo><mi>i</mi></mrow></msub><mo stretchy="false">)</mo></mrow><annotation encoding="application/x-tex">p(x)=\prod_{i=1}^{n^2}p(x_i\mid x_{&lt;i})</annotation></semantics></math></span></div>

<a id="pixelrnn-3"></a>

##### 한 픽셀의 색 채널

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><mi>p</mi><mo stretchy="false">(</mo><msub><mi>x</mi><mi>i</mi></msub><mo>∣</mo><msub><mi>x</mi><mrow><mo>&lt;</mo><mi>i</mi></mrow></msub><mo stretchy="false">)</mo><mo>=</mo><mi>p</mi><mo stretchy="false">(</mo><msub><mi>R</mi><mi>i</mi></msub><mo>∣</mo><msub><mi>x</mi><mrow><mo>&lt;</mo><mi>i</mi></mrow></msub><mo stretchy="false">)</mo><mi>p</mi><mo stretchy="false">(</mo><msub><mi>G</mi><mi>i</mi></msub><mo>∣</mo><msub><mi>x</mi><mrow><mo>&lt;</mo><mi>i</mi></mrow></msub><mo separator="true">,</mo><msub><mi>R</mi><mi>i</mi></msub><mo stretchy="false">)</mo><mi>p</mi><mo stretchy="false">(</mo><msub><mi>B</mi><mi>i</mi></msub><mo>∣</mo><msub><mi>x</mi><mrow><mo>&lt;</mo><mi>i</mi></mrow></msub><mo separator="true">,</mo><msub><mi>R</mi><mi>i</mi></msub><mo separator="true">,</mo><msub><mi>G</mi><mi>i</mi></msub><mo stretchy="false">)</mo></mrow><annotation encoding="application/x-tex">p(x_i\mid x_{&lt;i})=p(R_i\mid x_{&lt;i})p(G_i\mid x_{&lt;i},R_i)p(B_i\mid x_{&lt;i},R_i,G_i)</annotation></semantics></math></span></div>

<a id="pixelrnn-4"></a>

##### 합성곱 순환 상태

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><msub><mi>h</mi><mi>t</mi></msub><mo>=</mo><mi>f</mi><mo stretchy="false">(</mo><mi>W</mi><mo>∗</mo><msub><mi>x</mi><mi>t</mi></msub><mo>+</mo><mi>U</mi><mo>∗</mo><msub><mi>h</mi><mrow><mi>t</mi><mo>−</mo><mn>1</mn></mrow></msub><mo stretchy="false">)</mo></mrow><annotation encoding="application/x-tex">h_t=f(W*x_t+U*h_{t-1})</annotation></semantics></math></span></div>

<a id="pixelrnn-5"></a>

| 모델 | 병렬 처리 단위 | 볼 수 있는 과거 |
| --- | --- | --- |
| Row LSTM | 같은 행에서 합성곱 | 이전 행 + 현재 행 왼쪽, 삼각형 수용 영역의 사각지대 |
| Diagonal BiLSTM | 두 대각선 방향 | 허용된 과거 전체로 수용 영역 확장 |

##### 강의 원문 대조 · 2개 구간

![원문 28쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p28-428-778.png)

[p. 28 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=28)

![원문 29쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p29-80-778.png)

[p. 29 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=29)

##### 연결 탐색

###### 연결된 이전 개념

- [Generative Modeling](#concept-generative) · 진화 계보 · 픽셀 확률 직접 모델링

###### 파생된 다음 개념

- [PixelCNN](#concept-pixelcnn) · 진화 계보 · 순환을 마스크 합성곱으로

<a id="concept-pixelcnn"></a>

### PixelCNN

#### 미래를 가리는 합성곱

원문 [p. 30](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=30)

Masked convolution은 현재 예측에 쓸 수 없는 입력을 필터에서 차단한다. 정답 이미지가 주어지는 학습 때는 모든 위치의 조건부 분포를 병렬 계산한다. 생성 시에는 이미 뽑힌 픽셀로 다음 위치를 예측한다. VQ-VAE에서는 같은 원리를 픽셀 대신 코드북 ID에 쓴다.

##### 훈련

정답 이미지  
↓  
Masked filter  
↓  
Hidden feature maps  
↓  
위치별 256개 로짓  
↓  
교차 엔트로피

##### 강의 원문 대조 · 1개 구간

![원문 30쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p30-82-295.png)

[p. 30 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=30)

##### 연결 탐색

###### 연결된 이전 개념

- [PixelRNN](#concept-pixelrnn) · 진화 계보 · 순환을 마스크 합성곱으로

###### 공유 기법

- [Decoder-only &amp; KV cache](#concept-decoder) · 공유 기법 · 자기회귀 · 학습 시 정답 접두사, 추론 시 이전 표본
- [GPT](#concept-gpt) · 공유 기법 · 자기회귀 · 학습 시 정답 접두사, 추론 시 이전 표본
- [Transformer Prior](#concept-vqstage) · 공유 기법 · 자기회귀 · 학습 시 정답 접두사, 추론 시 이전 표본
- [DALL-E](#concept-dalle) · 공유 기법 · 자기회귀 · 학습 시 정답 접두사, 추론 시 이전 표본
- [Craiyon](#concept-craiyon) · 공유 기법 · 자기회귀 · 학습 시 정답 접두사, 추론 시 이전 표본
- [이산 잠재 Prior](#concept-vqprior) · 공유 기법 · 마스킹된 코드 prior

<a id="concept-gan"></a>

### GAN

#### 생성자와 판별자의 교대 학습

원문 [p. 30](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=30) · [p. 31](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=31)

Generator Gφ가 잠재 벡터 z에서 샘플을 만들고 Discriminator Dθ가 실제일 확률을 낸다. 판별자는 진짜=1, 가짜=0을 잘 맞히도록 하고 생성자는 가짜가 실제로 판정되도록 한다.

<a id="gan-2"></a>

##### Minimax

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><munder><mrow><mi>min</mi><mo>⁡</mo></mrow><mi>ϕ</mi></munder><munder><mrow><mi>max</mi><mo>⁡</mo></mrow><mi>θ</mi></munder><mrow><mo fence="true">[</mo><msub><mi mathvariant="double-struck">E</mi><mrow><mi>x</mi><mo>∼</mo><msub><mi>p</mi><mrow><mi mathvariant="normal">d</mi><mi mathvariant="normal">a</mi><mi mathvariant="normal">t</mi><mi mathvariant="normal">a</mi></mrow></msub></mrow></msub><mi>log</mi><mo>⁡</mo><msub><mi>D</mi><mi>θ</mi></msub><mo stretchy="false">(</mo><mi>x</mi><mo stretchy="false">)</mo><mo>+</mo><msub><mi mathvariant="double-struck">E</mi><mrow><mi>z</mi><mo>∼</mo><msub><mi>p</mi><mi>z</mi></msub></mrow></msub><mi>log</mi><mo>⁡</mo><mo stretchy="false">(</mo><mn>1</mn><mo>−</mo><msub><mi>D</mi><mi>θ</mi></msub><mo stretchy="false">(</mo><msub><mi>G</mi><mi>ϕ</mi></msub><mo stretchy="false">(</mo><mi>z</mi><mo stretchy="false">)</mo><mo stretchy="false">)</mo><mo stretchy="false">)</mo><mo fence="true">]</mo></mrow></mrow><annotation encoding="application/x-tex">\min_\phi\max_\theta\left[\mathbb E_{x\sim p_{\rm data}}\log D_\theta(x)+\mathbb E_{z\sim p_z}\log(1-D_\theta(G_\phi(z)))\right]</annotation></semantics></math></span></div>

##### ① 판별자 단계

G 동결 · 가짜 분리  
↓  
실제 x → 1 ∥ G(z) → 0  
↓  
판별 손실  
↓  
D만 갱신

##### ② 생성자 단계

D 파라미터 동결  
↓  
새 z → G → D  
↓  
가짜가 진짜로 판정되도록  
↓  
D의 입력 미분을 통해 G만 갱신

<a id="gan-5"></a>

| 학습 난제 | 관찰되는 현상 |
| --- | --- |
| Mode collapse | 특정 모드만 반복 · Fidelity는 높아도 Diversity 낮음 |
| Instability | 두 모델의 학습 속도가 맞지 않아 진동·불안정 |
| Hyperparameter sensitivity | 학습률, 구조, 최적화 방식에 민감 |

##### 강의 원문 대조 · 2개 구간

![원문 30쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p30-295-778.png)

[p. 30 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=30)

![원문 31쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p31-400-514.png)

[p. 31 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=31)

##### 연결 탐색

###### 연결된 이전 개념

- [Generative Modeling](#concept-generative) · 진화 계보 · 암묵적 생성분포 학습

###### 파생된 다음 개념

- [DCGAN](#concept-dcgan) · 진화 계보 · 합성곱 기반 생성자
- [Non-saturating Loss](#concept-nonsat) · 진화 계보 · 생성자 손실 재설계
- [Non-saturating Loss](#concept-nonsat) · 문제 → 해결 · 초기 기울기 포화 → −log D
- [ProGAN](#concept-progan) · 문제 → 해결 · 고해상도 학습 불안정 → 점진 성장
- [StyleGAN](#concept-stylegan) · 문제 → 해결 · 속성 제어의 어려움 → 층별 스타일

<a id="concept-nonsat"></a>

### Non-saturating Loss

#### 약한 생성자에 강한 학습 신호

원문 [p. 31](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=31)

##### 판별 확률에 따른 생성자 손실

![D가 0에 가까울수록 비포화 손실이 가파르게 증가한다](/assets/2026-fall-ai-programming-final-exam/nonsat.svg)

초기에 판별자가 가짜를 쉽게 구분하면 D(G(z))≈0이다. 원래 minimax 목적은 sigmoid 로짓을 통해 전파되는 기울기가 작아진다. 실제 라벨을 목표로 −log D를 최소화하면 이 구간에서도 생성자가 강한 신호를 받는다.

<a id="nonsat-2"></a>

##### 원래 생성자 목적

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><munder><mrow><mi>min</mi><mo>⁡</mo></mrow><mi>ϕ</mi></munder><msub><mi mathvariant="double-struck">E</mi><mi>z</mi></msub><mo stretchy="false">[</mo><mi>log</mi><mo>⁡</mo><mo stretchy="false">(</mo><mn>1</mn><mo>−</mo><msub><mi>D</mi><mi>θ</mi></msub><mo stretchy="false">(</mo><msub><mi>G</mi><mi>ϕ</mi></msub><mo stretchy="false">(</mo><mi>z</mi><mo stretchy="false">)</mo><mo stretchy="false">)</mo><mo stretchy="false">)</mo><mo stretchy="false">]</mo></mrow><annotation encoding="application/x-tex">\min_\phi\mathbb E_z[\log(1-D_\theta(G_\phi(z)))]</annotation></semantics></math></span></div>

<a id="nonsat-3"></a>

##### 비포화 생성자 목적

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><munder><mrow><mi>min</mi><mo>⁡</mo></mrow><mi>ϕ</mi></munder><mo>−</mo><msub><mi mathvariant="double-struck">E</mi><mi>z</mi></msub><mo stretchy="false">[</mo><mi>log</mi><mo>⁡</mo><msub><mi>D</mi><mi>θ</mi></msub><mo stretchy="false">(</mo><msub><mi>G</mi><mi>ϕ</mi></msub><mo stretchy="false">(</mo><mi>z</mi><mo stretchy="false">)</mo><mo stretchy="false">)</mo><mo stretchy="false">]</mo></mrow><annotation encoding="application/x-tex">\min_\phi-\mathbb E_z[\log D_\theta(G_\phi(z))]</annotation></semantics></math></span></div>

<a id="nonsat-4"></a>

##### 판별 로짓 a에 대한 기울기

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><mi>D</mi><mo>=</mo><mi>σ</mi><mo stretchy="false">(</mo><mi>a</mi><mo stretchy="false">)</mo><mo separator="true">,</mo><mspace width="1em"/><msub><mi mathvariant="normal">∂</mi><mi>a</mi></msub><mi>log</mi><mo>⁡</mo><mo stretchy="false">(</mo><mn>1</mn><mo>−</mo><mi>D</mi><mo stretchy="false">)</mo><mo>=</mo><mo>−</mo><mi>D</mi><mo separator="true">,</mo><mspace width="1em"/><msub><mi mathvariant="normal">∂</mi><mi>a</mi></msub><mo stretchy="false">[</mo><mo>−</mo><mi>log</mi><mo>⁡</mo><mi>D</mi><mo stretchy="false">]</mo><mo>=</mo><mi>D</mi><mo>−</mo><mn>1</mn></mrow><annotation encoding="application/x-tex">D=\sigma(a),\quad \partial_a\log(1-D)=-D,\quad \partial_a[-\log D]=D-1</annotation></semantics></math></span></div>

<a id="nonsat-5"></a>

| D(G(z)) | 원래 목적의 로짓 미분 | 비포화 목적의 로짓 미분 |
| --- | --- | --- |
| 0.01 | −0.01 | −0.99 |
| 0.50 | −0.50 | −0.50 |
| 0.99 | −0.99 | −0.01 |

##### 강의 원문 대조 · 1개 구간

![원문 31쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p31-82-400.png)

[p. 31 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=31)

##### 연결 탐색

###### 연결된 이전 개념

- [GAN](#concept-gan) · 진화 계보 · 생성자 손실 재설계
- [GAN](#concept-gan) · 문제 → 해결 · 초기 기울기 포화 → −log D

<a id="concept-dcgan"></a>

### DCGAN

#### 잠재 벡터를 합성곱으로 업샘플링

원문 [p. 31](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=31) · [p. 32](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=32)

Generator는 투영과 reshape 뒤 stride 2 전치 합성곱으로 크기를 두 배씩 키운다. 판별자는 strided CNN으로 64×64×3 이미지가 실제인지 가짜인지 분류한다. 그림에는 5×5 커널이 표시된다.

##### 생성자 텐서

100차원 z  
↓  
4×4×1024  
↓  
8×8×512  
↓  
16×16×256  
↓  
32×32×128  
↓  
64×64×3

##### 잠재 산술

안경 쓴 남성 − 안경 없는 남성  
↓  
안경 없는 여성 코드에 더하기  
↓  
Decoder  
↓  
안경 쓴 여성 이미지

픽셀에 직접 같은 덧셈을 하면 외형이 겹친다. 학습된 잠재 공간에서 속성 방향을 이동시키는 예와 구별한다.

##### 강의 원문 대조 · 2개 구간

![원문 31쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p31-514-778.png)

[p. 31 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=31)

![원문 32쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p32-80-310.png)

[p. 32 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=32)

##### 연결 탐색

###### 연결된 이전 개념

- [GAN](#concept-gan) · 진화 계보 · 합성곱 기반 생성자

###### 파생된 다음 개념

- [ProGAN](#concept-progan) · 진화 계보 · 해상도 점진 확장

<a id="concept-progan"></a>

### ProGAN

#### 저해상도부터 점진적으로 성장

원문 [p. 32](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=32)

4×4부터 Generator와 Discriminator에 층을 추가해 8×8, 16×16 등을 거쳐 1024×1024에 도달한다. 기존 경로를 업샘플링하고 새 경로의 결과와 섞어 갑작스러운 구조 변화를 완화한다.

<a id="progan-2"></a>

##### Fade-in

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><msub><mi>x</mi><mrow><mi mathvariant="normal">o</mi><mi mathvariant="normal">u</mi><mi mathvariant="normal">t</mi></mrow></msub><mo>=</mo><mo stretchy="false">(</mo><mn>1</mn><mo>−</mo><mi>α</mi><mo stretchy="false">)</mo><msub><mi>x</mi><mrow><mi mathvariant="normal">o</mi><mi mathvariant="normal">l</mi><mi mathvariant="normal">d</mi></mrow></msub><mo>+</mo><mi>α</mi><msub><mi>x</mi><mrow><mi mathvariant="normal">n</mi><mi mathvariant="normal">e</mi><mi mathvariant="normal">w</mi></mrow></msub><mo separator="true">,</mo><mspace width="2em"/><mi>α</mi><mo>:</mo><mn>0</mn><mo>→</mo><mn>1</mn></mrow><annotation encoding="application/x-tex">x_{\rm out}=(1-\alpha)x_{\rm old}+\alpha x_{\rm new},\qquad \alpha:0\to1</annotation></semantics></math></span></div>

##### 16 → 32 예시

기존 16×16 경로 2배 확대  
↓  
새 32×32 경로의 toRGB  
↓  
가중합 · α를 0→1  
↓  
새 경로만 유지

배치 내 특징의 표준편차를 집계해 판별자의 추가 특징 맵으로 제공한다. 비슷한 샘플만 만드는 경우 작은 변동이 단서가 되어 다양성을 장려한다.

##### 강의 원문 대조 · 1개 구간

![원문 32쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p32-310-778.png)

[p. 32 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=32)

##### 연결 탐색

###### 연결된 이전 개념

- [DCGAN](#concept-dcgan) · 진화 계보 · 해상도 점진 확장
- [GAN](#concept-gan) · 문제 → 해결 · 고해상도 학습 불안정 → 점진 성장

###### 파생된 다음 개념

- [StyleGAN](#concept-stylegan) · 진화 계보 · 층별 스타일 제어
- [StyleGAN](#concept-stylegan) · 문제 → 해결 · 잠재 속성의 얽힘 → w 공간·AdaIN

<a id="concept-stylegan"></a>

### StyleGAN

#### 스타일과 확률적 디테일 분리

원문 [p. 33](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=33)

잠재 축에 여러 속성이 얽히면 하나만 바꾸기 어렵다. z를 정규화해 8개 FC의 mapping network로 중간 공간 w에 보낸다. 각 합성 층의 affine transform A가 w를 채널별 scale과 bias로 바꾼다. 학습된 상수에서 시작해 해상도를 올린다.

<a id="stylegan-2"></a>

##### 스타일과 AdaIN

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><mo stretchy="false">(</mo><msub><mi>y</mi><mi>s</mi></msub><mo separator="true">,</mo><msub><mi>y</mi><mi>b</mi></msub><mo stretchy="false">)</mo><mo>=</mo><mi>A</mi><mo stretchy="false">(</mo><mi>w</mi><mo stretchy="false">)</mo><mo separator="true">,</mo><mspace width="1em"/><mi mathvariant="normal">AdaIN</mi><mo>⁡</mo><mo stretchy="false">(</mo><msub><mi>x</mi><mi>i</mi></msub><mo separator="true">,</mo><mi>y</mi><mo stretchy="false">)</mo><mo>=</mo><msub><mi>y</mi><mrow><mi>s</mi><mo separator="true">,</mo><mi>i</mi></mrow></msub><mfrac><mrow><msub><mi>x</mi><mi>i</mi></msub><mo>−</mo><mi>μ</mi><mo stretchy="false">(</mo><msub><mi>x</mi><mi>i</mi></msub><mo stretchy="false">)</mo></mrow><mrow><mi>σ</mi><mo stretchy="false">(</mo><msub><mi>x</mi><mi>i</mi></msub><mo stretchy="false">)</mo></mrow></mfrac><mo>+</mo><msub><mi>y</mi><mrow><mi>b</mi><mo separator="true">,</mo><mi>i</mi></mrow></msub></mrow><annotation encoding="application/x-tex">(y_s,y_b)=A(w),\quad\operatorname{AdaIN}(x_i,y)=y_{s,i}\frac{x_i-\mu(x_i)}{\sigma(x_i)}+y_{b,i}</annotation></semantics></math></span></div>

##### 스타일 경로

z₁, z₂ \~ N(0,I)  
↓  
정규화 → FC × 8  
↓  
w₁, w₂  
↓  
층별 A  
↓  
AdaIN scale · bias

##### 합성 경로

4×4×512 상수  
↓  
Noise × 채널별 B → 더하기  
↓  
AdaIN → 3×3 Conv  
↓  
Noise + AdaIN  
↓  
업샘플 → 8×8 블록 → 반복

B가 독립 잡음을 채널별로 조절해 모발·주근깨 같은 확률적 디테일을 만든다.

##### 강의 원문 대조 · 1개 구간

![원문 33쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p33-82-478.png)

[p. 33 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=33)

##### 연결 탐색

###### 연결된 이전 개념

- [ProGAN](#concept-progan) · 진화 계보 · 층별 스타일 제어
- [ProGAN](#concept-progan) · 문제 → 해결 · 잠재 속성의 얽힘 → w 공간·AdaIN
- [GAN](#concept-gan) · 문제 → 해결 · 속성 제어의 어려움 → 층별 스타일

<a id="concept-vqvae"></a>

### VQ-VAE

#### 연속 특징을 이산 코드로 양자화

원문 [p. 33](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=33) · [p. 34](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=34)

##### 픽셀 위치에서 코드북 인덱스로

![픽셀 위치에서 코드북 인덱스로](/assets/2026-fall-ai-programming-final-exam/vqvae.svg)

Encoder가 각 공간 위치에 64차원 벡터를 내고 학습 가능한 512개 코드 중 L₂ 거리가 가장 가까운 항목을 고른다. 이산 ID는 어휘 토큰처럼 쓸 수 있다. argmin은 미분이 끊기므로 순전파에는 선택한 벡터를, 역전파에는 복사한 기울기를 사용한다.

##### 순전파

m×m×3 이미지  
↓  
32×32×64 Encoder 특징  
↓  
512×64 코드북에서 최근접 탐색  
↓  
32×32 ID 맵  
↓  
32×32×64 양자화 특징  
↓  
Decoder → m×m×3

<a id="vqvae-3"></a>

##### 최근접 양자화

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><mi>k</mi><mo>=</mo><mi>arg</mi><mo>⁡</mo><munder><mrow><mi>min</mi><mo>⁡</mo></mrow><mi>j</mi></munder><mi mathvariant="normal">∥</mi><msub><mi>z</mi><mi>e</mi></msub><mo stretchy="false">(</mo><mi>x</mi><mo stretchy="false">)</mo><mo>−</mo><msub><mi>e</mi><mi>j</mi></msub><msubsup><mi mathvariant="normal">∥</mi><mn>2</mn><mn>2</mn></msubsup><mo separator="true">,</mo><mspace width="2em"/><msub><mi>z</mi><mi>q</mi></msub><mo stretchy="false">(</mo><mi>x</mi><mo stretchy="false">)</mo><mo>=</mo><msub><mi>e</mi><mi>k</mi></msub></mrow><annotation encoding="application/x-tex">k=\arg\min_j\|z_e(x)-e_j\|_2^2,\qquad z_q(x)=e_k</annotation></semantics></math></span></div>

<a id="vqvae-4"></a>

##### Straight-through estimator

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><msub><mi>z</mi><mrow><mi mathvariant="normal">S</mi><mi mathvariant="normal">T</mi></mrow></msub><mo>=</mo><msub><mi>z</mi><mi>e</mi></msub><mo>+</mo><mi mathvariant="normal">sg</mi><mo>⁡</mo><mo stretchy="false">(</mo><msub><mi>z</mi><mi>q</mi></msub><mo>−</mo><msub><mi>z</mi><mi>e</mi></msub><mo stretchy="false">)</mo><mo separator="true">,</mo><mspace width="2em"/><mfrac><mrow><mi mathvariant="normal">∂</mi><msub><mi>z</mi><mrow><mi mathvariant="normal">S</mi><mi mathvariant="normal">T</mi></mrow></msub></mrow><mrow><mi mathvariant="normal">∂</mi><msub><mi>z</mi><mi>e</mi></msub></mrow></mfrac><mo>=</mo><mi>I</mi></mrow><annotation encoding="application/x-tex">z_{\rm ST}=z_e+\operatorname{sg}(z_q-z_e),\qquad \frac{\partial z_{\rm ST}}{\partial z_e}=I</annotation></semantics></math></span></div>

<a id="vqvae-5"></a>

##### 세 항의 목적

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><mi mathvariant="script">L</mi><mo>=</mo><mo>−</mo><mi>log</mi><mo>⁡</mo><mi>p</mi><mo stretchy="false">(</mo><mi>x</mi><mo>∣</mo><msub><mi>z</mi><mi>q</mi></msub><mo stretchy="false">)</mo><mo>+</mo><mi mathvariant="normal">∥</mi><mi mathvariant="normal">sg</mi><mo>⁡</mo><mo stretchy="false">(</mo><msub><mi>z</mi><mi>e</mi></msub><mo stretchy="false">)</mo><mo>−</mo><msub><mi>z</mi><mi>q</mi></msub><msubsup><mi mathvariant="normal">∥</mi><mn>2</mn><mn>2</mn></msubsup><mo>+</mo><mi>β</mi><mi mathvariant="normal">∥</mi><msub><mi>z</mi><mi>e</mi></msub><mo>−</mo><mi mathvariant="normal">sg</mi><mo>⁡</mo><mo stretchy="false">(</mo><msub><mi>z</mi><mi>q</mi></msub><mo stretchy="false">)</mo><msubsup><mi mathvariant="normal">∥</mi><mn>2</mn><mn>2</mn></msubsup></mrow><annotation encoding="application/x-tex">\mathcal L=-\log p(x\mid z_q)+\|\operatorname{sg}(z_e)-z_q\|_2^2+\beta\|z_e-\operatorname{sg}(z_q)\|_2^2</annotation></semantics></math></span></div>

<a id="vqvae-6"></a>

| 손실 항 | 갱신 대상 | 의미 |
| --- | --- | --- |
| Reconstruction | Decoder, STE를 거친 Encoder | 이미지 복원 |
| Codebook | 선택된 코드 벡터 | Encoder 출력 쪽으로 이동 |
| Commitment | Encoder | 선택한 코드 가까이에 머물기 |

##### 강의 원문 대조 · 2개 구간

![원문 33쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p33-478-778.png)

[p. 33 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=33)

![원문 34쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p34-80-492.png)

[p. 34 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=34)

##### 연결 탐색

###### 연결된 이전 개념

- [VAE](#concept-vae) · 진화 계보 · 연속 잠재에서 이산 코드로
- [VAE](#concept-vae) · 문제 → 해결 · 흐릿한 복원 문제에 접근 → 이산 표현

###### 파생된 다음 개념

- [VQGAN](#concept-vqgan) · 진화 계보 · 지각 손실·패치 판별 추가
- [이산 잠재 Prior](#concept-vqprior) · 진화 계보 · 이산 코드의 공간 prior 학습
- [VQGAN](#concept-vqgan) · 문제 → 해결 · 세부 질감 손실 → 지각 손실과 PatchGAN

###### 공유 기법

- [VQGAN](#concept-vqgan) · 공유 기법 · 이산 코드북 · 이미지 토큰화
- [DALL-E](#concept-dalle) · 공유 기법 · 이산 코드북 · 이미지 토큰화
- [Craiyon](#concept-craiyon) · 공유 기법 · 이산 코드북 · 이미지 토큰화

<a id="concept-vqprior"></a>

### 이산 잠재 Prior

#### 코드 격자의 공간 구조 학습

원문 [p. 34](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=34) · [p. 35](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=35)

1단계에서 Encoder·Decoder·코드북을 학습한 뒤 고정한다. 2단계에는 원본 이미지를 코드 인덱스 맵으로 바꾸어 PixelCNN prior를 학습한다. 이 단계에서는 인덱스 맵만 있으면 된다.

<a id="vqprior-2"></a>

##### 이산 사전분포

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><mi>p</mi><mo stretchy="false">(</mo><mi>z</mi><mo stretchy="false">)</mo><mo>=</mo><munder><mo>∏</mo><mrow><mi>i</mi><mo separator="true">,</mo><mi>j</mi></mrow></munder><mi>p</mi><mo stretchy="false">(</mo><msub><mi>z</mi><mrow><mi>i</mi><mi>j</mi></mrow></msub><mo>∣</mo><msub><mi>z</mi><mrow><mo>&lt;</mo><mi>i</mi><mi>j</mi></mrow></msub><mo stretchy="false">)</mo><mo separator="true">,</mo><mspace width="2em"/><mi mathvariant="normal">∣</mi><mi mathvariant="script">Z</mi><mi mathvariant="normal">∣</mi><mo>=</mo><msup><mn>512</mn><mrow><mn>32</mn><mo>×</mo><mn>32</mn></mrow></msup></mrow><annotation encoding="application/x-tex">p(z)=\prod_{i,j}p(z_{ij}\mid z_{&lt;ij}),\qquad |\mathcal Z|=512^{32\times32}</annotation></semantics></math></span></div>

##### 생성 3단계

이전 ID 조건으로 코드 맵 샘플링  
↓  
각 zᵢⱼ를 코드북 벡터로 조회  
↓  
양자화 특징 맵을 Decoder로

<a id="vqprior-4"></a>

| Prior | 샘플링 방식 | 결과 |
| --- | --- | --- |
| Uniform | 각 ID를 독립·균등 추출 | 이웃 구조가 맞지 않아 비현실적 |
| PixelCNN | 이전 ID 조건으로 순차 추출 | 공간적 의존성을 학습 |

##### 강의 원문 대조 · 2개 구간

![원문 34쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p34-492-778.png)

[p. 34 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=34)

![원문 35쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p35-80-255.png)

[p. 35 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=35)

##### 연결 탐색

###### 연결된 이전 개념

- [VQ-VAE](#concept-vqvae) · 진화 계보 · 이산 코드의 공간 prior 학습

###### 공유 기법

- [PixelCNN](#concept-pixelcnn) · 공유 기법 · 마스킹된 코드 prior

<a id="concept-vqgan"></a>

### VQGAN

#### 지각 손실과 패치 판별을 더한 토크나이저

원문 [p. 35](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=35)

1단계는 Encoder E, Decoder G, 코드북 Z, PatchGAN 판별자 D를 함께 학습한다. 특징 추출기의 중간층 차이를 줄여 지각적 복원 품질을 높이고 패치별 판별로 국소 디테일을 학습한다.

##### 1단계

원본 → CNN Encoder  
↓  
최근접 양자화 → 2D 코드 맵  
↓  
CNN Decoder → 복원  
↓  
패치별 real/fake ∥ 다층 특징 비교

<a id="vqgan-3"></a>

##### 지각·코드북·커미트 손실

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><msub><mi mathvariant="script">L</mi><mrow><mi mathvariant="normal">V</mi><mi mathvariant="normal">Q</mi></mrow></msub><mo>=</mo><munder><mo>∑</mo><mi mathvariant="normal">ℓ</mi></munder><mi mathvariant="normal">∥</mi><msup><mi>ϕ</mi><mrow><mo stretchy="false">(</mo><mi mathvariant="normal">ℓ</mi><mo stretchy="false">)</mo></mrow></msup><mo stretchy="false">(</mo><mi>x</mi><mo stretchy="false">)</mo><mo>−</mo><msup><mi>ϕ</mi><mrow><mo stretchy="false">(</mo><mi mathvariant="normal">ℓ</mi><mo stretchy="false">)</mo></mrow></msup><mo stretchy="false">(</mo><mover accent="true"><mi>x</mi><mo>^</mo></mover><mo stretchy="false">)</mo><msubsup><mi mathvariant="normal">∥</mi><mn>2</mn><mn>2</mn></msubsup><mo>+</mo><mi mathvariant="normal">∥</mi><mi mathvariant="normal">sg</mi><mo>⁡</mo><mo stretchy="false">[</mo><mi>E</mi><mo stretchy="false">(</mo><mi>x</mi><mo stretchy="false">)</mo><mo stretchy="false">]</mo><mo>−</mo><msub><mi>z</mi><mi>q</mi></msub><msubsup><mi mathvariant="normal">∥</mi><mn>2</mn><mn>2</mn></msubsup><mo>+</mo><mi>β</mi><mi mathvariant="normal">∥</mi><mi>E</mi><mo stretchy="false">(</mo><mi>x</mi><mo stretchy="false">)</mo><mo>−</mo><mi mathvariant="normal">sg</mi><mo>⁡</mo><mo stretchy="false">[</mo><msub><mi>z</mi><mi>q</mi></msub><mo stretchy="false">]</mo><msubsup><mi mathvariant="normal">∥</mi><mn>2</mn><mn>2</mn></msubsup></mrow><annotation encoding="application/x-tex">\mathcal L_{\rm VQ}=\sum_\ell\|\phi^{(\ell)}(x)-\phi^{(\ell)}(\hat x)\|_2^2+\|\operatorname{sg}[E(x)]-z_q\|_2^2+\beta\|E(x)-\operatorname{sg}[z_q]\|_2^2</annotation></semantics></math></span></div>

<a id="vqgan-4"></a>

##### 패치별 적대적 항

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><msub><mi mathvariant="script">L</mi><mrow><mi mathvariant="normal">G</mi><mi mathvariant="normal">A</mi><mi mathvariant="normal">N</mi></mrow></msub><mo>=</mo><mi>log</mi><mo>⁡</mo><mi>D</mi><mo stretchy="false">(</mo><mi>x</mi><mo stretchy="false">)</mo><mo>+</mo><mi>log</mi><mo>⁡</mo><mo stretchy="false">(</mo><mn>1</mn><mo>−</mo><mi>D</mi><mo stretchy="false">(</mo><mover accent="true"><mi>x</mi><mo>^</mo></mover><mo stretchy="false">)</mo><mo stretchy="false">)</mo></mrow><annotation encoding="application/x-tex">\mathcal L_{\rm GAN}=\log D(x)+\log(1-D(\hat x))</annotation></semantics></math></span></div>

<a id="vqgan-5"></a>

##### 전체 목적

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><munder><mrow><mi>min</mi><mo>⁡</mo></mrow><mrow><mi>E</mi><mo separator="true">,</mo><mi>G</mi><mo separator="true">,</mo><mi mathvariant="script">Z</mi></mrow></munder><munder><mrow><mi>max</mi><mo>⁡</mo></mrow><mi>D</mi></munder><mtext> </mtext><msub><mi mathvariant="double-struck">E</mi><mi>x</mi></msub><mo stretchy="false">[</mo><msub><mi mathvariant="script">L</mi><mrow><mi mathvariant="normal">V</mi><mi mathvariant="normal">Q</mi></mrow></msub><mo>+</mo><mi>λ</mi><msub><mi mathvariant="script">L</mi><mrow><mi mathvariant="normal">G</mi><mi mathvariant="normal">A</mi><mi mathvariant="normal">N</mi></mrow></msub><mo stretchy="false">]</mo></mrow><annotation encoding="application/x-tex">\min_{E,G,\mathcal Z}\max_D\,\mathbb E_x[\mathcal L_{\rm VQ}+\lambda\mathcal L_{\rm GAN}]</annotation></semantics></math></span></div>

<a id="vqgan-6"></a>

##### 마지막 생성층 기울기로 가중 조정

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><mi>λ</mi><mo>=</mo><mfrac><mrow><mi mathvariant="normal">∥</mi><msub><mi mathvariant="normal">∇</mi><msub><mi>G</mi><mi>L</mi></msub></msub><msub><mi mathvariant="script">L</mi><mrow><mi mathvariant="normal">p</mi><mi mathvariant="normal">e</mi><mi mathvariant="normal">r</mi><mi mathvariant="normal">c</mi></mrow></msub><mi mathvariant="normal">∥</mi></mrow><mrow><mi mathvariant="normal">∥</mi><msub><mi mathvariant="normal">∇</mi><msub><mi>G</mi><mi>L</mi></msub></msub><msub><mi mathvariant="script">L</mi><mrow><mi mathvariant="normal">G</mi><mi mathvariant="normal">A</mi><mi mathvariant="normal">N</mi></mrow></msub><mi mathvariant="normal">∥</mi><mo>+</mo><mi>δ</mi></mrow></mfrac></mrow><annotation encoding="application/x-tex">\lambda=\frac{\|\nabla_{G_L}\mathcal L_{\rm perc}\|}{\|\nabla_{G_L}\mathcal L_{\rm GAN}\|+\delta}</annotation></semantics></math></span></div>

##### 강의 원문 대조 · 1개 구간

![원문 35쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p35-255-778.png)

[p. 35 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=35)

##### 연결 탐색

###### 연결된 이전 개념

- [VQ-VAE](#concept-vqvae) · 진화 계보 · 지각 손실·패치 판별 추가
- [VQ-VAE](#concept-vqvae) · 문제 → 해결 · 세부 질감 손실 → 지각 손실과 PatchGAN

###### 파생된 다음 개념

- [DALL-E](#concept-dalle) · 진화 계보 · 이산 토큰으로 텍스트 조건 생성
- [Transformer Prior](#concept-vqstage) · 진화 계보 · 2차원 코드를 시퀀스로 학습

###### 공유 기법

- [VQ-VAE](#concept-vqvae) · 공유 기법 · 이산 코드북 · 이미지 토큰화
- [DALL-E](#concept-dalle) · 공유 기법 · 이산 코드북 · 이미지 토큰화
- [Craiyon](#concept-craiyon) · 공유 기법 · 이산 코드북 · 이미지 토큰화

<a id="concept-vqstage"></a>

### Transformer Prior

#### 이미지 또는 텍스트를 조건으로 코드 생성

원문 [p. 36](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=36) · [p. 37](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=37)

학습된 토크나이저로 모든 이미지를 ID 격자로 바꾼 뒤 평탄화한다. 2단계 Transformer는 정답 접두사를 사용하는 teacher forcing과 causal mask, 교차 엔트로피로 다음 ID를 학습한다. 이 단계에 원본 픽셀은 필요 없다.

<a id="vqstage-2"></a>

##### 토큰 prior

<div class="exam-equation" style="overflow-x:auto;padding:.8em 0;"><span class="katex"><math xmlns="http://www.w3.org/1998/Math/MathML" display="block"><semantics><mrow><mi>p</mi><mo stretchy="false">(</mo><mi>s</mi><mo stretchy="false">)</mo><mo>=</mo><munder><mo>∏</mo><mi>i</mi></munder><mi>p</mi><mo stretchy="false">(</mo><msub><mi>s</mi><mi>i</mi></msub><mo>∣</mo><msub><mi>s</mi><mrow><mo>&lt;</mo><mi>i</mi></mrow></msub><mo stretchy="false">)</mo></mrow><annotation encoding="application/x-tex">p(s)=\prod_i p(s_i\mid s_{&lt;i})</annotation></semantics></math></span></div>

##### Image-conditioned

조건 이미지 1 → ID  
↓  
목표 이미지 2 → ID  
↓  
조건 ID + 정답 목표 ID  
↓  
Decoder-only Transformer  
↓  
목표 ID 예측 → Decoder 복원

##### Text-conditioned

yellow bunch of bananas → \[56,1042,77,396\]  
↓  
이미지 ID로 뒤를 이음  
↓  
첫 이미지 ID는 텍스트 조건  
↓  
이전 이미지 ID도 참조해 생성

그림의 훈련 예시는 조건 \[27,37,91,50\]과 목표 \[755,307,611,378\]이다. 첫 예측은 y₁\~y₄를 가리고 다음 예측에서 한 개씩 공개한다. 추론은 조건 접두사를 고정하고 생성 ID를 재입력해 \[eoi\] 또는 지정된 격자 길이까지 진행한다. 그림의 2×2 격자는 순서를 설명하기 위한 축소 예시다.

##### 강의 원문 대조 · 2개 구간

![원문 36쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p36-82-778.png)

[p. 36 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=36)

![원문 37쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p37-80-504.png)

[p. 37 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=37)

##### 연결 탐색

###### 연결된 이전 개념

- [VQGAN](#concept-vqgan) · 진화 계보 · 2차원 코드를 시퀀스로 학습

###### 공유 기법

- [Decoder-only &amp; KV cache](#concept-decoder) · 공유 기법 · 자기회귀 · 학습 시 정답 접두사, 추론 시 이전 표본
- [GPT](#concept-gpt) · 공유 기법 · 자기회귀 · 학습 시 정답 접두사, 추론 시 이전 표본
- [PixelCNN](#concept-pixelcnn) · 공유 기법 · 자기회귀 · 학습 시 정답 접두사, 추론 시 이전 표본
- [DALL-E](#concept-dalle) · 공유 기법 · 자기회귀 · 학습 시 정답 접두사, 추론 시 이전 표본
- [Craiyon](#concept-craiyon) · 공유 기법 · 자기회귀 · 학습 시 정답 접두사, 추론 시 이전 표본
- [Teacher Forcing](#concept-teacher) · 공유 기법 · 정답 접두사로 다음 토큰 학습

<a id="concept-dalle"></a>

### DALL-E

#### 텍스트와 이미지 ID를 한 시퀀스로

원문 [p. 37](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=37) · [p. 38](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=38)

##### 하나의 결합 토큰열

![하나의 결합 토큰열](/assets/2026-fall-ai-programming-final-exam/dalle.svg)

원본 DALL-E의 1단계는 이미지–텍스트 데이터 중 이미지로 discrete VAE를 학습한다. 256×256 이미지를 32×32 잠재 격자로 줄이고 각 위치에서 8192개 코드의 범주분포를 만든다. 코드 벡터로 격자를 채워 복원하며 Encoder·Decoder·코드북이 함께 학습된다.

##### 1단계 · dVAE

256×256 이미지  
↓  
32×32 위치별 8192개 로짓  
↓  
softmax 기반 코드 선택  
↓  
32×32 벡터 맵  
↓  
CNN Decoder

##### 2단계 · Teacher forcing

텍스트 토큰 + 1024개 정답 이미지 ID  
↓  
Causal Decoder-only Transformer  
↓  
다음 토큰 확률  
↓  
정답과 CE → Transformer 역전파

##### 추론

a fresh red apple  
↓  
고정된 텍스트 prefix  
↓  
이전 이미지 ID에 조건부 샘플링  
↓  
격자 재배열  
↓  
dVAE Decoder → 사과

강의 그림의 학습 예시는 “yellow bunch of bananas”, 다른 예시는 “Armchair in the shape of an avocado”이다. 그림은 이미지 예측을 강조하며 실제 결합 시퀀스 학습에서는 텍스트와 이미지 양쪽 토큰에 마스크와 손실을 적용한다.

<a id="dalle-6"></a>

| 토크나이저 | 코드 수 · 강의 예 | 선택 방식 |
| --- | --- | --- |
| VQ-VAE | 512 | Encoder 벡터에 L₂ 거리가 가장 가까운 코드 |
| DALL-E dVAE | 8192 | 로짓의 softmax 범주분포에서 확률적 선택 |

##### 강의 원문 대조 · 2개 구간

![원문 37쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p37-504-778.png)

[p. 37 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=37)

![원문 38쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p38-80-778.png)

[p. 38 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=38)

##### 연결 탐색

###### 연결된 이전 개념

- [VQGAN](#concept-vqgan) · 진화 계보 · 이산 토큰으로 텍스트 조건 생성

###### 파생된 다음 개념

- [Craiyon](#concept-craiyon) · 진화 계보 · 별도 텍스트 인코더
- [Craiyon](#concept-craiyon) · 문제 → 해결 · 결합된 접두사 조건 → 별도 텍스트 메모리

###### 공유 기법

- [Decoder-only &amp; KV cache](#concept-decoder) · 공유 기법 · 자기회귀 · 학습 시 정답 접두사, 추론 시 이전 표본
- [GPT](#concept-gpt) · 공유 기법 · 자기회귀 · 학습 시 정답 접두사, 추론 시 이전 표본
- [PixelCNN](#concept-pixelcnn) · 공유 기법 · 자기회귀 · 학습 시 정답 접두사, 추론 시 이전 표본
- [Transformer Prior](#concept-vqstage) · 공유 기법 · 자기회귀 · 학습 시 정답 접두사, 추론 시 이전 표본
- [Craiyon](#concept-craiyon) · 공유 기법 · 자기회귀 · 학습 시 정답 접두사, 추론 시 이전 표본
- [VQ-VAE](#concept-vqvae) · 공유 기법 · 이산 코드북 · 이미지 토큰화
- [VQGAN](#concept-vqgan) · 공유 기법 · 이산 코드북 · 이미지 토큰화

<a id="concept-craiyon"></a>

### Craiyon

#### 생성 중 전체 텍스트 표현에 접근

원문 [p. 39](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=39)

##### 텍스트 메모리를 읽는 두 경로

![텍스트 메모리를 읽는 두 경로](/assets/2026-fall-ai-programming-final-exam/craiyon.svg)

이미지 토크나이저는 VQGAN이고 텍스트 인코더와 이미지 토큰 디코더를 분리한다. 디코더의 매 단계가 cross-attention으로 전체 텍스트의 문맥 표현 h₁…hₙ에 접근한다. h는 단일 고정 벡터로 압축한 값이 아니라 위치별 표현의 집합이다. 256×256 이미지를 출력한다.

##### 학습

yellow / bunch / of / bananas → Text Encoder → h₁…h₄  
↓  
정답 이미지 → VQGAN ID  
↓  
인과적 Image-token Decoder + 텍스트 cross-attention  
↓  
위치별 CE

##### 추론

a fresh red apple → 텍스트 표현  
↓  
이전 생성 ID로 다음 ID 분포  
↓  
샘플링 → 재입력  
↓  
\[eoi\] 또는 격자 완성  
↓  
VQGAN Decoder → 256×256

<a id="craiyon-4"></a>

| 모델 | 텍스트 조건을 읽는 방법 | 이미지 토크나이저 |
| --- | --- | --- |
| DALL-E | 같은 시퀀스 앞의 텍스트를 causal self-attention으로 참조 | dVAE |
| Craiyon | 별도 Encoder의 전체 문맥 표현에 매 단계 cross-attention | VQGAN |

두 모델 모두 텍스트 전체를 이용할 수 있다. 차이는 조건이 한 토큰열 안에서 누적되는지, 별도로 인코딩한 메모리를 반복해서 참조하는지에 있다.

##### 강의 원문 대조 · 1개 구간

![원문 39쪽 발췌](/assets/2026-fall-ai-programming-final-exam/p39-82-780.png)

[p. 39 · 원문 확대 ↗](/assets/2026-fall-ai-programming-final-exam/lecture.pdf#page=39)

##### 연결 탐색

###### 연결된 이전 개념

- [DALL-E](#concept-dalle) · 진화 계보 · 별도 텍스트 인코더
- [DALL-E](#concept-dalle) · 문제 → 해결 · 결합된 접두사 조건 → 별도 텍스트 메모리

###### 공유 기법

- [Decoder-only &amp; KV cache](#concept-decoder) · 공유 기법 · 자기회귀 · 학습 시 정답 접두사, 추론 시 이전 표본
- [GPT](#concept-gpt) · 공유 기법 · 자기회귀 · 학습 시 정답 접두사, 추론 시 이전 표본
- [PixelCNN](#concept-pixelcnn) · 공유 기법 · 자기회귀 · 학습 시 정답 접두사, 추론 시 이전 표본
- [Transformer Prior](#concept-vqstage) · 공유 기법 · 자기회귀 · 학습 시 정답 접두사, 추론 시 이전 표본
- [DALL-E](#concept-dalle) · 공유 기법 · 자기회귀 · 학습 시 정답 접두사, 추론 시 이전 표본
- [VQ-VAE](#concept-vqvae) · 공유 기법 · 이산 코드북 · 이미지 토큰화
- [VQGAN](#concept-vqgan) · 공유 기법 · 이산 코드북 · 이미지 토큰화
- [Attention](#concept-attention) · 공유 기법 · Encoder–Decoder cross-attention

<a id="formula-index"></a>

## 수식 모아보기

94개

### CNN &amp; 비디오

- [VGGNet](#concept-vgg) · [필터 가중치 수](#vgg-2)
- [ResNet](#concept-resnet) · [잔차 학습](#resnet-2)
- [ResNet](#concept-resnet) · [항등 경로의 미분](#resnet-3)
- [ResNet](#concept-resnet) · [Projection shortcut](#resnet-6)
- [EfficientNet](#concept-efficient) · [복합 스케일링](#efficient-2)

### NLP &amp; 시퀀스

- [RNN](#concept-rnn) · [Feedforward와 recurrent](#rnn-2)
- [RNN](#concept-rnn) · [출력 헤드](#rnn-3)
- [RNN Gradient Flow](#concept-gradient) · [상태 갱신](#gradient-2)
- [RNN Gradient Flow](#concept-gradient) · [국소 야코비안](#gradient-3)
- [RNN Gradient Flow](#concept-gradient) · [전치와 역전파](#gradient-4)
- [RNN Gradient Flow](#concept-gradient) · [초기 시점의 기여](#gradient-5)
- [RNN Gradient Flow](#concept-gradient) · [누적 크기의 상계](#gradient-6)
- [LSTM](#concept-lstm) · [① Forget · 1에 가까우면 보존](#lstm-2)
- [LSTM](#concept-lstm) · [② Input · 1에 가까우면 기록](#lstm-3)
- [LSTM](#concept-lstm) · [③ Output · 1에 가까우면 노출](#lstm-4)
- [LSTM](#concept-lstm) · [④ 셀 상태 갱신](#lstm-5)
- [LSTM](#concept-lstm) · [⑤ 은닉 상태 읽기](#lstm-6)

### Transformer &amp; LLM

- [Attention](#concept-attention) · [정합 점수](#attention-2)
- [Attention](#concept-attention) · [가중치와 문맥](#attention-3)
- [Scaled Dot-Product](#concept-qkv) · [선형 투영](#qkv-2)
- [Scaled Dot-Product](#concept-qkv) · [차원 예시](#qkv-3)
- [Scaled Dot-Product](#concept-qkv) · [Scaled dot-product attention](#qkv-4)
- [Scaled Dot-Product](#concept-qkv) · [3개 입력의 첫 출력](#qkv-6)
- [Multi-Head Attention](#concept-multi) · [각 head](#multi-2)
- [Multi-Head Attention](#concept-multi) · [출력 결합](#multi-3)
- [FFN &amp; LayerNorm](#concept-ffn) · [위치별 MLP](#ffn-2)
- [FFN &amp; LayerNorm](#concept-ffn) · [강의의 post-norm 표기](#ffn-3)
- [Positional Encoding](#concept-pos) · [짝수 차원](#pos-2)
- [Positional Encoding](#concept-pos) · [홀수 차원](#pos-3)
- [Encoder 응용](#concept-encuse) · [마스크 평균](#encuse-2)
- [Autoregressive Decoding](#concept-decoding) · [조건부 우도](#decoding-2)
- [Autoregressive Decoding](#concept-decoding) · [교차 엔트로피 · NLL](#decoding-3)
- [Autoregressive Decoding](#concept-decoding) · [Weight tying](#decoding-4)
- [Autoregressive Decoding](#concept-decoding) · [Temperature scaling](#decoding-5)
- [Decoder-only &amp; KV cache](#concept-decoder) · [미래 위치 차단](#decoder-2)
- [GPT](#concept-gpt) · [다음 토큰 학습](#gpt-2)
- [LoRA](#concept-lora) · [저랭크 갱신](#lora-2)

### ViT &amp; 자기지도학습

- [Metric Learning](#concept-metric) · [유클리드 거리](#metric-2)
- [Metric Learning](#concept-metric) · [코사인 거리](#metric-3)
- [Contrastive Loss](#concept-contrast) · [쌍별 목적함수](#contrast-2)
- [Triplet Loss](#concept-triplet) · [세 샘플의 마진](#triplet-2)
- [Triplet Loss](#concept-triplet) · [목표 관계](#triplet-3)
- [SimCLR](#concept-simclr) · [InfoNCE · 한 방향](#simclr-3)
- [SimCLR](#concept-simclr) · [모든 뷰의 대칭 평균](#simclr-4)
- [MoCo](#concept-moco) · [Query · 역전파](#moco-3)
- [MoCo](#concept-moco) · [Key · 지수이동평균](#moco-4)
- [BYOL](#concept-byol) · [정규화 벡터의 거리](#byol-3)
- [DINO](#concept-dino) · [분포 일치](#dino-4)
- [DINO](#concept-dino) · [교사 분포](#dino-5)
- [MAE](#concept-mae) · [마스크 집합 M의 복원](#mae-3)
- [I-JEPA](#concept-jepa) · [표현 예측](#jepa-4)

### 멀티모달 &amp; VLM

- [CLIP](#concept-clip) · [이미지 → 텍스트](#clip-4)
- [CLIP](#concept-clip) · [텍스트 → 이미지](#clip-5)
- [CLIP](#concept-clip) · [대칭 InfoNCE](#clip-6)
- [SigLIP](#concept-siglip) · [유사도와 라벨](#siglip-2)
- [SigLIP](#concept-siglip) · [한 쌍과 전체 손실](#siglip-3)
- [BLIP](#concept-blip) · [ITC · 대조 정렬](#blip-4)
- [BLIP](#concept-blip) · [ITM · 이진 교차 엔트로피](#blip-5)
- [BLIP](#concept-blip) · [캡션 확률](#blip-6)
- [BLIP](#concept-blip) · [LM · 토큰 NLL](#blip-7)
- [Florence-2](#concept-florence) · [통합 모델](#florence-2)
- [Florence-2](#concept-florence) · [토큰 수준 NLL](#florence-3)

### 생성 모델

- [Generative Modeling](#concept-generative) · [분포와 표본](#generative-2)
- [Autoencoder](#concept-ae) · [MSE · 샘플 평균](#ae-3)
- [Autoencoder](#concept-ae) · [일반 교차 엔트로피](#ae-4)
- [Autoencoder](#concept-ae) · [픽셀 채널별 256단계 분류](#ae-5)
- [Denoising Autoencoder](#concept-dae) · [복원 손실](#dae-3)
- [VAE](#concept-vae) · [근사 사후와 prior](#vae-2)
- [VAE](#concept-vae) · [재매개변수화](#vae-3)
- [VAE](#concept-vae) · [최대화하는 ELBO](#vae-4)
- [VAE](#concept-vae) · [최소화하는 손실](#vae-5)
- [VAE](#concept-vae) · [대각 가우시안 KL](#vae-6)
- [KL Annealing &amp; β-VAE](#concept-kl) · [가중 목적함수](#kl-2)
- [생성 모델 평가](#concept-metrics) · [Inception Score](#metrics-2)
- [생성 모델 평가](#concept-metrics) · [Fréchet Inception Distance](#metrics-3)
- [Conditional VAE](#concept-cvae) · [조건부 하한](#cvae-2)
- [PixelRNN](#concept-pixelrnn) · [픽셀 결합확률](#pixelrnn-2)
- [PixelRNN](#concept-pixelrnn) · [한 픽셀의 색 채널](#pixelrnn-3)
- [PixelRNN](#concept-pixelrnn) · [합성곱 순환 상태](#pixelrnn-4)
- [GAN](#concept-gan) · [Minimax](#gan-2)
- [Non-saturating Loss](#concept-nonsat) · [원래 생성자 목적](#nonsat-2)
- [Non-saturating Loss](#concept-nonsat) · [비포화 생성자 목적](#nonsat-3)
- [Non-saturating Loss](#concept-nonsat) · [판별 로짓 a에 대한 기울기](#nonsat-4)
- [ProGAN](#concept-progan) · [Fade-in](#progan-2)
- [StyleGAN](#concept-stylegan) · [스타일과 AdaIN](#stylegan-2)
- [VQ-VAE](#concept-vqvae) · [최근접 양자화](#vqvae-3)
- [VQ-VAE](#concept-vqvae) · [Straight-through estimator](#vqvae-4)
- [VQ-VAE](#concept-vqvae) · [세 항의 목적](#vqvae-5)
- [이산 잠재 Prior](#concept-vqprior) · [이산 사전분포](#vqprior-2)
- [VQGAN](#concept-vqgan) · [지각·코드북·커미트 손실](#vqgan-3)
- [VQGAN](#concept-vqgan) · [패치별 적대적 항](#vqgan-4)
- [VQGAN](#concept-vqgan) · [전체 목적](#vqgan-5)
- [VQGAN](#concept-vqgan) · [마지막 생성층 기울기로 가중 조정](#vqgan-6)
- [Transformer Prior](#concept-vqstage) · [토큰 prior](#vqstage-2)

<a id="table-index"></a>

## 비교표 모아보기

25개

### CNN &amp; 비디오

- [VGGNet](#concept-vgg) · [구조 · 수용 영역 · 채널 쌍당 가중치 · ReLU](#vgg-3)

### NLP &amp; 시퀀스

- [Text Vectorization](#concept-vector) · [특수 토큰 · 쓰임](#vector-4)
- [Sequence Model](#concept-seq) · [대응 · 입력 → 출력 · 강의 예시](#seq-2)
- [RNN](#concept-rnn) · [출력 함수 g · 용도](#rnn-4)

### Transformer &amp; LLM

- [Transformer](#concept-transformer) · [연산 · Query · Key / Value · 참조 가능 위치](#transformer-2)
- [Multi-Head Attention](#concept-multi) · [방식 · 계산량 · 시퀀스 길이 n 기준 · 방식의 차이](#multi-4)
- [Positional Encoding](#concept-pos) · [표현 · 장점 · 제약·기제](#pos-4)
- [Autoregressive Decoding](#concept-decoding) · [전략 · 선택 규칙 · 결과](#decoding-6)
- [Decoder-only &amp; KV cache](#concept-decoder) · [예측 대상 · 볼 수 있는 목표측 입력 · 가리는 정답 입력](#decoder-4)
- [BERT](#concept-bert) · [모델 · 가시 문맥 · 사전학습 목표](#bert-2)
- [Adapter Tuning](#concept-adapter) · [기법 · 학습 대상 · 추론 시](#adapter-3)

### ViT &amp; 자기지도학습

- [SimCLR](#concept-simclr) · [평가 · 인코더 f · 분류 헤드 · 입력](#simclr-5)
- [MoCo](#concept-moco) · [비교 · Large Batch · SimCLR · Queue · MoCo](#moco-5)
- [I-JEPA](#concept-jepa) · [방법 · 표적 · 예측 공간 · 강조하는 정보](#jepa-5)

### 멀티모달 &amp; VLM

- [BLIP](#concept-blip) · [학습 모드 · 텍스트 self-attention · 이미지 cross-attention · 과제](#blip-3)
- [Florence-2](#concept-florence) · [프롬프트 · 그림의 출력 예시](#florence-4)

### 생성 모델

- [Generative Modeling](#concept-generative) · [접근 · 학습하는 표현 · 예](#generative-3)
- [생성 모델 평가](#concept-metrics) · [지표 · 좋은 방향 · 무엇을 보는가](#metrics-4)
- [PixelRNN](#concept-pixelrnn) · [모델 · 병렬 처리 단위 · 볼 수 있는 과거](#pixelrnn-5)
- [GAN](#concept-gan) · [학습 난제 · 관찰되는 현상](#gan-5)
- [Non-saturating Loss](#concept-nonsat) · [D(G(z)) · 원래 목적의 로짓 미분 · 비포화 목적의 로짓 미분](#nonsat-5)
- [VQ-VAE](#concept-vqvae) · [손실 항 · 갱신 대상 · 의미](#vqvae-6)
- [이산 잠재 Prior](#concept-vqprior) · [Prior · 샘플링 방식 · 결과](#vqprior-4)
- [DALL-E](#concept-dalle) · [토크나이저 · 코드 수 · 강의 예 · 선택 방식](#dalle-6)
- [Craiyon](#concept-craiyon) · [모델 · 텍스트 조건을 읽는 방법 · 이미지 토크나이저](#craiyon-4)
{% endraw %}
