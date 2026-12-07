---
layout: post
title: "AI 멀티미디어 활용 (AI Multimedia Production)"
date: 2026-12-07 00:00:00 +0900
categories: ["AI 멀티미디어 활용"]
permalink: /ai-multimedia-production-deep-learning/
description: "인공지능의 역사, 머신러닝과 딥러닝의 기초, 신경망 최적화, CNN과 생성형 AI를 정리한 강의 노트입니다."
---

* **소속:** 광운대학교 인제니움대학
* **담당교수:** 정태원 교수

---

## 1. 인공지능(AI)의 진화 역사

* **1950년 (튜링 테스트):** 앨런 튜링(Alan Turing)이 기계의 지능적 행위를 테스트하는 방법을 소개.
* **1956년 (AI 탄생):** 존 매카시(John McCarthy) 등이 다트머스 컨퍼런스(Dartmouth Summer Research Project)에서 '인공지능(AI)' 용어를 최초로 사용. (참여자: Oliver Selfridge, Nathaniel Rochester, Ray Solomonoff, Marvin Minsky, Trenchard More, John McCarthy, Claude Shannon)
* **1958년 (퍼셉트론 발표):** 코넬대 심리학자 프랭크 로젠블랫(Frank Rosenblatt)이 신경망의 학습 메커니즘을 본뜬 물리적 기구 '퍼셉트론(Perceptron)' 발표.
* **1969년 (퍼셉트론의 한계):** MIT 마빈 민스키(Marvin Minsky)가 단층 퍼셉트론으로는 'XOR' 문제를 해결할 수 없음을 증명.
* **1974 ~ 1980년:** **1차 AI 침체기 (AI Winter)**
* **1985년 (역전파 이론 재발견):** 다중신경망 학습의 역전파(Backpropagation) 이론 재발견.
  * *역전파 발전 계보:* Paul Werbos (1974, 박사논문 최초 제안) $\rightarrow$ David Parker (1985, 독립적 발견) $\rightarrow$ Rumelhart & Hinton (1986, 오차 역전파 논문) $\rightarrow$ Yann LeCun (1989~, CNN 적용)
* **1986년 (경사감소소멸 문제):** 신경망의 층이 깊어지면서 기울기가 사라지는 현상(Vanishing Gradient) 발생.
* **1987 ~ 1993년:** **2차 AI 침체기**
* **1997년 (Deep Blue):** IBM의 딥블루가 세계 체스 챔피언 가리 카스파로프를 상대로 승리.
* **2005년 (자율주행자동차):** 스탠포드 대학의 자율주행차가 DARPA 그랜드 챌린지에서 우승.
* **2011년 (Watson):** IBM의 왓슨(Watson)이 미국 퀴즈쇼 *Jeopardy!*에서 우승.
* **2012년 (딥러닝의 부상):** ImageNet Challenge에서 토론토 대학 팀이 CNN을 활용해 컴퓨터 비전 에러율을 기존 25%대에서 16%로 획기적으로 낮춤.

---

## 2. 인공지능, 머신러닝, 딥러닝의 개념 및 관계

### 포함 관계 및 정의
* **인공지능 (AI):** 인간의 뇌를 모방하는 모든 프로그램.
* **머신러닝 (Machine Learning):** 데이터를 기반으로 학습해 무언가를 예측하거나 데이터 자체의 특성을 찾아내는 프로그램.
* **딥러닝 (Deep Learning):** 머신러닝 알고리즘 중 하나로, 인공 신경망(ANN)에서 진화한 형태. 주로 이미지, 비디오, 자연어 분석에 활용.

### Machine Learning vs. Deep Learning
* **머신러닝:** `Input` $\rightarrow$ **Feature extraction (사람이 직접 특징 추출)** $\rightarrow$ `Classification` $\rightarrow$ `Output`
* **딥러닝:** `Input` $\rightarrow$ **Feature extraction + Classification (모델이 특징 추출과 분류를 동시에 수행)** $\rightarrow$ `Output`

### 전통적 프로그래밍 vs. 기계학습(딥러닝)
* **전통적인 프로그램 (Rule-based):** `데이터(X)` + `규칙(알고리즘)` $\rightarrow$ `결과(Y)`
* **기계학습 / 딥러닝:** `샘플 데이터(X)` + `정답값(Y)` $\rightarrow$ **학습(모델 생성)** $\rightarrow$ `새로운 데이터` 입력 시 `결과 예측`

---

## 3. 머신러닝의 기법 및 응용 분야

### 머신러닝의 3가지 학습 기법
1. **지도 학습 (Supervised Learning):** 정답이 있는 데이터로 학습
   * **회귀 (Regression):** 연속된 수치 값을 예측 (예: 시험 점수, 집값 예측)
   * **분류 (Classification):** 범주형 값을 구분 (예: 스팸 메일 분류, 개/고양이 판별)
2. **비지도 학습 (Unsupervised Learning):** 정답이 없는 데이터의 패턴을 학습
   * **군집화 (Clustering):** 비슷한 데이터끼리 그룹화
   * **변환 (Transformation):** 목적에 따라 데이터를 다른 형태로 변환 (차원 축소 등)
   * **연관 (Association):** 데이터 간의 유사한 관계 및 규칙 분석
3. **강화 학습 (Reinforcement Learning):** 행동에 대한 보상을 통해 최적의 전략을 학습

### 주요 AI 응용 분야
* **비전 처리 (Computer Vision):** 객체 탐지(자율주행, YOLO), 의료 영상 분석(X-ray, MRI 질병 진단)
* **생성 모델 (Generative Models):** 이미지/텍스트 생성(GAN, Stable Diffusion), AI 음악 작곡
* **자연어 처리 (NLP):** 기계 번역(Google 번역, DeepL), 챗봇(ChatGPT), 음성 인식(Siri), 텍스트 요약, 감정 분석

---

## 4. 회귀 분석 (Regression Analysis)

### 유래와 의미
* **"다시 평균의 상태로 돌아감 (평균으로의 회귀)"**을 의미.
* 영국의 유전학자 프랜시스 골턴(Francis Galton)이 부모와 자녀의 키 관계를 연구하던 중, 자녀의 키가 세대의 평균으로 돌아가려는 경향이 있음을 발견한 데서 유래.

### 회귀 모델의 종류
1. **단순선형회귀 (Simple Linear Regression):** 입력 변수($x$)가 1개인 경우

   $$\hat{y} = \beta_0 + \beta_1 x$$

   *(딥러닝 표기법: $Y = wX + b$)*
2. **다중선형회귀 (Multiple Linear Regression):** 입력 변수($x_1, x_2, \dots, x_p$)가 여러 개인 경우

   $$\hat{y} = \beta_0 + \beta_1 x_1 + \beta_2 x_2 + \cdots + \beta_p x_p$$

   * **특징 선택 효과 (내차 가격 예측 시나리오):** 학습(Epoch)이 진행됨에 따라 가격에 긍정적 영향을 주는 변수(브랜드, 디자인, 성능)의 가중치는 양수로 커지고, 부정적 변수(연식)는 음수로 커지며, 영향력이 없는 변수(스피커 가격)의 가중치는 $0$에 가깝게 수렴함.
3. **다항회귀 (Polynomial Regression):** 입력 변수의 거듭제곱($x^2, x^3, \dots$)을 사용하여 비선형 관계를 학습

   $$\hat{y} = \beta_0 + \beta_1 x + \beta_2 x^2 + \beta_3 x^3 + \cdots + \beta_d x^d$$

   * *참고:* 대규모/고차원 문제에는 부적합하여 현대 머신러닝에서는 트리 계열, 커널, 딥러닝으로 대체됨.

### 3차원 공간과 평면 방정식
* 수식: $ax + by + cz + d = 0$
  * $(x, y, z)$: 평면 위의 한 점
  * $n = (a, b, c)$: 평면의 법선 벡터(Normal vector)
  * $d$: 평면의 위치를 결정하는 상수항

---

## 5. 차원 (n-Dimension)의 이해

### 데이터의 차원 구조
* **0차원 (Scalar):** 점 (좌표 하나)
* **1차원 (Vector):** 선 위의 점 위치 (Row Vector / Column Vector)
* **2차원 (Matrix):** 평면 (가로 $\times$ 세로)
* **3차원 이상 (Tensor):** 공간 및 다차원 데이터 공간 (딥러닝에서 차원은 특징 공간의 크기 및 개수를 의미)

### 차원 조절의 장단점 및 활용 전략
| 구분 | 장점 | 단점 |
| :--- | :--- | :--- |
| **차원 증가 (고차원화)** | • 더 많은 특징 포함으로 풍부한 표현력 확보<br>• 복잡한 비선형 패턴 학습 용이 | • **차원의 저주:** 데이터 희소화 및 필요 데이터량 급증<br>• 연산량(GPU 메모리/시간) 증가 및 과적합 위험 |
| **차원 축소 (저차원화)** | • 불필요한 잡음(Noise) 제거<br>• 계산 비용 감소 및 과적합 완화(일반화 향상)<br>• *기법:* PCA, Autoencoder, t-SNE | • **정보 손실:** 중요 패턴 상실 시 정확도 하락<br>• 잘못된 축소 시 데이터 구조 왜곡 |

* **실제 활용 전략:** 입력(Raw feature) 차원은 필터링을 통해 불필요한 정보를 줄이고, 모델 내부의 은닉층(Hidden layer) 및 임베딩 차원(예: GPT, BERT의 512~4096차원)은 충분히 크게 설정하여 표현력을 극대화함.

---

## 6. 퍼셉트론과 다층 퍼셉트론 (MLP)

### 생물학적 뉴런 vs. 인공 뉴런
* **세포체 (Cell body)** $\leftrightarrow$ **노드 (Node)**
* **가지돌기 (Dendrite)** $\leftrightarrow$ **입력 (Input, $x$)**
* **시냅스 (Synapse)** $\leftrightarrow$ **가중치 (Weight, $w$)**
* **축삭 (Axon)** $\leftrightarrow$ **출력 (Output)**

### 퍼셉트론의 한계와 극복
* **단층 퍼셉트론 (Single-layer Perceptron):** 선형 분리가 가능한 `AND`, `OR` 게이트는 해결할 수 있으나, 선형 분리가 불가능한 `XOR` 게이트는 해결 불가.
* **다층 퍼셉트론 (MLP, Multi-Layer Perceptron):** 입력층(Input layer)과 출력층(Output layer) 사이에 여러 개의 **은닉층(Hidden layer)**을 추가하여 비선형 문제를 해결.

### 선형회귀 vs. 딥러닝 히든 레이어
* 딥러닝의 각 은닉층은 **선형 변환($y = Wx + b$)** 후 **비선형 활성화 함수($h = f(z)$)**를 적용함.
* 주요 활성화 함수(Activation Function): `ReLU`, `Sigmoid`, `Tanh` 등.
* 선형 + 비선형 구조를 여러 층 쌓음으로써 직선으로 표현 불가능한 복잡한 곡선과 패턴을 학습함.

---

## 7. 신경망 학습 개념 및 최적화 (Optimization)

### 학습 단위 용어 (데이터셋 = 1,000개, Batch size = 100개 예시)
* **Epoch (에포크):** 전체 데이터셋을 1회 모두 학습한 횟수.
* **Batch size (배치 크기):** 한 번의 학습(가중치 업데이트)에 사용하는 데이터 수 (예: 100개).
* **Iteration (이터레이션):** 1 Epoch을 완료하기 위해 필요한 총 배치 학습 횟수 (예: $1000 / 100 = 10$회).

### 순전파와 역전파
1. **순전파 (Forward Propagation):** 입력 데이터가 가중치와 활성화 함수를 거쳐 예측값을 출력하고, 손실함수(Loss Function)를 통해 실제값과의 오차를 계산.
2. **역전파 (Backpropagation):** 계산된 오차를 출력층에서 입력층 방향으로 역전달하며, 오차를 줄이는 방향으로 각 층의 가중치(Weight)와 절편(Bias)을 업데이트.

### 경사하강법 (Gradient Descent)과 최적화기 (Optimizer)
* **경사하강법:** 손실(Cost)을 최소화하기 위해 현재 위치의 기울기(미분값)를 계산하여 기울기가 작아지는 방향(Global Optimum)으로 변수를 반복 이동시키는 알고리즘.
  * 기울기가 음수($-$)이면 오른쪽($+$)으로 이동, 양수($+$)이면 왼쪽($-$)으로 이동.
* **Optimizer 발달 계보 (산 내려오는 길찾기):**
  * `GD (Gradient Descent)` $\rightarrow$ `SGD (Stochastic GD)`: 전체가 아닌 일부 데이터만 보고 빠르게 이동.
  * **스텝 방향 개선:** `SGD` $\rightarrow$ `Momentum` (관성 방향 유지) $\rightarrow$ `NAG` (관성 방향으로 먼저 이동 후 스텝 계산).
  * **스텝 사이즈 개선:** `SGD` $\rightarrow$ `Adagrad` (안 가본 곳은 크게, 많이 가본 곳은 작게 이동) $\rightarrow$ `RMSProp` / `AdaDelta` (보폭이 너무 작아져 멈추는 현상 방지).
  * **방향 + 스텝 사이즈 결합:** **`Adam`** (`Momentum` + `RMSProp`), **`Nadam`** (`NAG` + `RMSProp`).

---

## 8. 컴퓨터 비전 (CNN) 및 데이터 증강

### 합성곱 신경망 (CNN, Convolutional Neural Network)
* 기존 MLP는 이미지를 1차원 벡터로 평탄화(Flatten)하여 공간적 구조 정보가 손실됨.
* **CNN의 특징:** 이미지의 2차원 공간 구조를 유지한 채 **커널(Kernel / 필터)**을 슬라이딩하며 국소적인 특징(Feature map)을 추출.
  * **구성 요소:** `Convolution + Activation` $\rightarrow$ `Pooling` (특징 맵 크기 축소) $\rightarrow$ `Flatten` $\rightarrow$ `Fully Connected + Classification`.
  * **패딩 (Padding):** 합성곱 연산 시 이미지 외곽 정보가 소실되거나 크기가 줄어드는 것을 방지하기 위해 테두리에 특정 값(주로 `0`)을 채워 넣는 기법.

### 데이터 증강 (Data Augmentation)
* 원본 이미지에 회전, 반전, 확대/축소 등의 변형을 가해 데이터 수를 늘리는 기법.
* **목적:** 데이터셋 부족 및 편향성 해결, 모델의 **과적합(Overfitting) 방지**, 일반화 성능 향상.

---

## 9. 최신 생성형 AI 모델 및 핵심 논문

강의 자료에서 다룬 최신 AI 멀티미디어(이미지 및 언어 생성)의 근간이 되는 주요 기술 및 논문:

1. **실습 도구:** Stable Diffusion WebUI (txt2img, img2img), ComfyUI (노드 기반 이미지 생성 워크플로우)
2. **핵심 논문 3선:**
   * ***Attention Is All You Need* (2017, Google):** RNN과 CNN 없이 오직 어텐션(Attention) 메커니즘만으로 구성된 **Transformer** 아키텍처를 제안하여 현대 LLM(GPT 등)의 토대를 마련.
   * ***Denoising Diffusion Probabilistic Models (DDPM)* (2020, UC Berkeley):** 열역학 개념에서 영감을 받아 노이즈를 점진적으로 제거하며 고품질 이미지를 생성하는 **디퓨전 모델(Diffusion Model)** 제시.
   * ***Diffusion Models Beat GANs on Image Synthesis* (2021, OpenAI):** Classifier guidance 기법 등을 통해 디퓨전 모델이 이미지 합성 품질(FID 점수)에서 기존의 적대적 생성 신경망(GAN)을 능가함을 입증.
