---
layout: post
title: "AI 멀티미디어 활용 - 자연어 처리 (NLP)"
date: 2026-12-07 00:00:00 +0900
categories: ["AI 멀티미디어 활용"]
permalink: /ai-multimedia-production-nlp/
description: "단어 표현, 순환 신경망, 인코더와 디코더, Transformer를 정리한 자연어 처리 강의 노트입니다."
---


* **소속:** 광운대학교 인제니움대학
* **담당교수:** 정태원 교수

---

## 1. 대규모 언어 모델(LLM)의 진화 타임라인

* **1967:** Eliza
* **1970:** SHRDLU
* **1980:** XCALIBU
* **1988:** RNN
* **1997:** LSTM
* **2017:** Transformers
* **2018:** BERT, GPT
* **2019:** GPT-2, RoBERTa, XLNet
* **2020:** GPT-3
* **2021:** GPT-3.5
* **2022:** PaLM, InstructGPT, ChatGPT
* **2023:** LLaMa, GPT-4, PaLM 2, BARD, Dolly 2, Guanaco, Falcon, LIMA

---

## 2. 딥러닝 기반 NLP 모델의 발전 흐름

### 핵심 모델별 특징 요약
1. **Word2Vec (2013):** 단어 임베딩(분산 표현). 단어를 고정 벡터로 표현하여 의미적 유사성을 학습하지만, 순서와 문맥을 반영하지 못함.
2. **RNN (1990s~2010s):** 순차적 구조(재귀 연결). 단어의 순서를 반영하여 앞뒤 의존성 처리가 가능함.
3. **LSTM / GRU (1997, 2014):** 게이트 구조(Forget, Input, Output 등)를 도입하여 장기 의존성(Long-term dependency) 문제를 해결, 긴 문맥 학습 가능.
4. **Seq2Seq (2014):** 인코더-디코더(Encoder-Decoder) 구조. 입력 시퀀스 전체를 인코더로 요약한 뒤 디코더가 출력을 생성. 번역 및 요약 태스크에서 큰 성공을 거둠.
5. **Transformer (2017):** Self-Attention 메커니즘을 통해 어텐션만으로 문맥과 순서를 학습. RNN 없이 병렬 학습이 가능하고 긴 문맥 처리가 강력해 기존 RNN/LSTM을 대체함.

### 자연어 처리 방식 vs 문제 해결 구조
* **[시퀀스 처리]** `RNN` $\rightarrow$ `LSTM` $\rightarrow$ `GRU`
  * 순차 처리 $\rightarrow$ 장기 기억 $\rightarrow$ 효율적 기억
* **[시퀀스 변환]** `Seq2Seq` $\rightarrow$ `Attention` $\rightarrow$ `Transformer`
  * 문장 변환 $\rightarrow$ 선택적 집중 $\rightarrow$ 순차 구조 제거
* **[표현 학습]** `Word2Vec` $\rightarrow$ `GloVe` $\rightarrow$ `ELMo` $\rightarrow$ `BERT`
  * 정적 임베딩 $\rightarrow$ 전체 통계로 단어 학습 $\rightarrow$ 문맥 임베딩 $\rightarrow$ 문장 이해 임베딩
  * *(단어 표현 $\rightarrow$ 통계적 단어 $\rightarrow$ 문맥 표현 $\rightarrow$ 문장 이해)*

### 구조적 진화 및 포함 관계
* **Seq2Seq** = `Encoder(RNN/LSTM/GRU)` + `Decoder(RNN/LSTM/GRU)`
* **Attention (RNN + Attention) $\subset$ Transformer**
  * Attention은 **연산 구조**, Transformer는 **네트워크 모델 구조**를 의미함.
* **진화 단계:** `RNN` $\rightarrow$ `LSTM` $\rightarrow$ `GRU` $\rightarrow$ `Seq2Seq` $\rightarrow$ `Seq2Seq + Attention` $\rightarrow$ `Transformer` (**RNN 제거, LSTM 제거, Attention만 사용**)

---

## 3. 단어 표현과 어순의 중요성

### Word2Vec (2013, Google)
* **방식:** CBOW, Skip-gram 방식으로 **정적 임베딩(Static Embedding)** 생성.
* **특징 및 한계:**
  * 벡터 공간에서 단어 간 의미적·문법적 유사성을 잘 포착함 (예: `king` - `man` + `woman` = `queen`, `Paris` : `France` = `London` : `England`, `slow` - `slower` - `slowest`).
  * 하지만 하나의 단어에 고정된 벡터만 할당되므로 **어순(Sequence)과 문맥(Context)은 반영하지 못함.**

### 어순(Sequence)과 품사 태깅(POS Tagging)
* **태깅(Tagging)의 개념:** 콘텐츠나 데이터에 설명적인 키워드나 레이블(태그)을 덧붙여 분류하고 검색하기 쉽게 만드는 행위 (예: 웹 콘텐츠 키워드, 동영상 레이블, SNS 해시태그 `#`).
* **POS (Part of Speech, 품사) 태깅:** 문장 내 각 단어가 어떤 품사(명사, 동사, 형용사, 조사 등)에 속하는지 분류하는 작업.
* **순서의 중요성 예시:**
  * *"I **google** at work"* (나는 직장에서 검색한다 $\rightarrow$ `google`은 **동사**)
  * *"I work at **google**"* (나는 구글에서 일한다 $\rightarrow$ `google`은 **명사**)
  * 같은 단어를 쓰더라도 순서와 위치에 따라 품사와 문법적 해석이 완전히 달라지므로 시퀀스 처리가 필수적임.

---

## 4. 순환 신경망 계열 (Pre-Transformer 시대 핵심 기술)

### RNN (Recurrent Neural Network)
* **개념:** 문장을 순차적 데이터(시퀀스)로 보고 앞뒤 순서를 차례대로 처리하여 어순과 문맥을 학습.
* **수식 및 작동 원리:**
  * 시점 $t$에서의 입력: $x_t$, 은닉 상태(Hidden state): $h_t$, 출력: $y_t$
  * **1. 은닉 상태 갱신:**

    $$h_t = f(W_{xh}x_t + W_{hh}h_{t-1} + b_h)$$

    * $W_{xh}$: 입력 $\rightarrow$ 은닉 가중치 / $W_{hh}$: 이전 은닉 $\rightarrow$ 현재 은닉 가중치 / $b_h$: 바이어스 / $f(\cdot)$: 비선형 활성화 함수 (보통 $\tanh$ 또는 ReLU)
  * **2. 출력 계산:**

    $$y_t = g(W_{hy}h_t + b_y)$$

    * $W_{hy}$: 은닉 $\rightarrow$ 출력 가중치 / $b_y$: 출력 바이어스 / $g(\cdot)$: 출력용 활성화 함수 (분류는 Softmax, 회귀는 Identity 등)
* **예시 (POS 태깅):** `"I google at work"` 입력 시 각 시점의 로짓(logit)을 통과한 Softmax 확률 출력:
  * `I`: Pronoun (0.8) / `google`: Verb (0.7) / `at`: Preposition (0.6) / `work`: Noun (0.8)
* **단점:** 긴 문장에서 역전파 시 **기울기 소실(Vanishing Gradient)** 문제 발생 *(정보 자체가 사라지는 것이 아니라 오차 신호가 앞단까지 전달되지 않는 현상)*.

### 활성화 함수 (Activation Functions)
신경망에 비선형성을 도입하여 복잡한 문제를 해결하도록 돕는 함수.
* **주요 함수 수식:**
  * **Sigmoid:** $\sigma(x) = \frac{1}{1+e^{-x}}$
  * **tanh:** $\tanh(x)$
  * **ReLU:** $\max(0, x)$
  * **Leaky ReLU:** $\max(0.1x, x)$
  * **Maxout:** $\max(w_1^T x + b_1, w_2^T x + b_2)$
  * **ELU:** $\begin{cases} x & x \ge 0 \\ \alpha(e^x - 1) & x < 0 \end{cases}$
* **Sigmoid vs. tanh 상세 비교:**
  1. **출력 범위:** Sigmoid는 $(0, 1)$로 항상 양수만 출력하며, tanh는 $(-1, 1)$로 음수부터 양수까지 출력함.
  2. **해석 및 학습 특성:**
     * **Sigmoid:** 확률(0%~100%, 합격 확률 등)처럼 해석 가능. 하지만 출력이 양수로 치우쳐 평균이 $0$이 아니므로 은닉층을 깊게 쌓으면 기울기 소실 문제가 tanh보다 심해짐.
     * **tanh:** 출력이 $0$을 중심으로 대칭이며 온도계(-100%~+100%, 부정/없음/긍정)처럼 표현 가능. 평균이 $0$에 가까워 학습 시 수렴이 더 빠르고 안정적임.

### LSTM (Long Short-Term Memory, 1997)
* **개념:** RNN의 기울기 소실 문제를 개선한 구조. **셀 상태(Cell State, 장기 기억)**와 **은닉 상태(Hidden State, 단기 표현)** 및 3개의 게이트를 통해 긴 문맥 정보와 장거리 의존성을 유지함.
  * *예시:* `"나는 밥을 먹고 학교에 갔다"`와 같은 긴 문장에서 `"갔다"`와 `"학교"`의 관계를 기억.
* **구조 및 게이트 역할:**
  * **Cell State ($C_t$):** 최종적으로 저장되는 "노트" (모든 핵심 기록 유지).
  * **Hidden State ($h_t$):** 다음 단계로 전달되는 요약 정보.
  * **Forget Gate ($F_t, \sigma$):** 과거 기억을 얼마나 지울지(망각) 결정.
  * **Input Gate ($I_t, \sigma$) & 후보 생성 ($G_t, \tanh$):** 새로 들어올 정보 후보($G_t$) 중 무엇을 얼마나 채택하여 Cell State에 추가할지(기억) 결정.
  * **Output Gate ($O_t, \sigma$):** 현재 시점에서 Cell State에 담긴 정보를 얼마나 밖으로 내보낼지(출력) 결정.
  * *함수 역할:* 시그모이드($\sigma$)는 게이트를 열고 닫는 **스위치 역할**, $\tanh$는 데이터를 $0$ 중심으로 압축하여 양수·음수 표현.

### GRU (Gated Recurrent Unit, 2014)
* **개념:** LSTM을 단순화한 구조로 성능은 비슷하면서도 연산 속도가 빠르고 데이터가 적을 때도 잘 작동함.
* **구조적 특징:**
  * 별도의 Cell State 없이 **Hidden State($h_t$) 하나만 관리**함.
  * 게이트를 **2개**로 축소 (LSTM의 Forget Gate + Input Gate $\rightarrow$ Update Gate로 통합):
    1. **Reset Gate (리셋 게이트):** 과거 정보를 얼마나 초기화할지(잊을지) 결정.
    2. **Update Gate (업데이트 게이트):** 새로운 정보를 얼마나 업데이트하고 유지할지 결정.

---

## 5. 인코더-디코더 구조와 Transformer

### Autoencoder (오토인코더)
* **구조:** `Input (x)` $\rightarrow$ **인코더 (CNN/MLP 등)** $\rightarrow$ `잠재공간 벡터 (z, Latent Space)` $\rightarrow$ **디코더 (인코더와 대칭 구조)** $\rightarrow$ `Output`
  * *(관습적으로 관측된 데이터는 $x$, 숨겨진 잠재 변수는 $z$로 표기)*
* **주요 활용:** 데이터 압축(Feature Extraction), 잡음 제거(Noise Reduction), 이상 탐지(Anomaly Detection), 데이터 재구성.
* **특징:** 새로운 데이터를 창조하는 모델이 아니라, 입력 데이터를 저차원으로 잘 요약한 뒤 원본으로 복원하는 데 집중하는 모델.

### Seq2Seq (Sequence-to-Sequence, 2014, Google)
* **구조:** RNN/LSTM 기반의 **Encoder-Decoder** 구조.
* **작동 방식:** 인코더가 입력 문장(예: `"You're the only one"`)을 순차적으로 읽어 문맥 벡터($C_t, h_t$)로 압축하면, 디코더가 `<START>` 토큰부터 시작해 번역된 단어(`"오직"`, `"너밖에"`, `"없어"`, `<END>`)를 순차적으로 생성함.
* **성과:** 기계 번역 등 입력과 출력의 길이가 다르고 어순이 중요한 작업에서 큰 성공을 거둠.

### Attention과 Transformer (2017, Google)
* **논문:** *"Attention Is All You Need"* (Ashish Vaswani et al., 2017)
* **어텐션(Attention)의 원리:**
  * 문맥에 따라 집중할 단어를 결정하는 방식.
  * 예: `"She is eating a green ( )"`에서 빈칸을 추론할 때, 가장 중요한 단어(`eating`)에 높은 가중치(Attention Score)를 부여해 집중하고 나머지(`is`, `a`)는 참고함.
* **트랜스포머(Transformer)의 핵심 구성 요소:**
  * RNN이나 LSTM을 완전히 제거하고 **오직 Attention만으로 시퀀스를 병렬 처리**하여 학습 속도와 장거리 의존성 파악 능력을 극대화함.
  * **1. 입력 임베딩 (Input Embedding):** 컴퓨터가 이해할 수 있도록 단어를 숫자 벡터로 변환.
  * **2. 위치 인코딩 (Positional Encoding):** 순차 처리가 없는 대신 단어의 순서 정보를 부여 (예: `"나는 학교에 갔다"`와 `"학교에 나는 갔다"` 구분).
  * **3. 멀티 헤드 어텐션 (Multi-Head Attention):** 여러 어텐션 헤드(전문가)가 동시에 문맥, 키워드, 문장 스타일 등을 다각도로 분석.
  * **4. 피드 포워드 레이어 (Feed Forward Layer):** 각 어텐션 헤드의 분석 내용을 종합하여 자연스러운 최종 출력을 도출.

### BERT vs. GPT (트랜스포머의 양대 발전 방향)
두 모델 모두 Transformer 아키텍처를 기반으로 하지만, 사용하는 블록과 목적, 학습 전략이 다름.

| 구분 | BERT (Google, 2018) | GPT (OpenAI, 2018~) |
| :--- | :--- | :--- |
| **사용 구조** | **Encoder-only** (인코더만 사용) | **Decoder-only** (디코더만 사용, Cross-Attention 제거) |
| **특화 분야** | **자연어 이해 (NLU)** | **자연어 생성 (NLG)** |
| **작동 및 학습 전략** | 양방향(Bidirectional) 정보를 모두 활용하여 문맥을 깊이 파악하는 데 중점 | Masked Multi-Head Self-Attention을 통해 이전 단어들을 바탕으로 다음에 올 내용을 순차적으로 예측·생성 |