---
layout: post
title: "AI 에이전트와 자동화 (인공지능 API와 n8n을 활용한 자동화)"
date: 2026-12-07 00:00:00 +0900
categories: ["AI 멀티미디어 활용"]
permalink: /ai-multimedia-production-n8n/
description: "n8n의 기본 개념, AI API 연동, 챗봇과 RAG 워크플로우 실습을 정리한 강의 노트입니다."
---

{% raw %}

* **담당교수:** 정태원 교수

## 1. n8n 개요 및 설치

### n8n ("Node to Node") 정의 및 특징

* **정의:** 오픈소스 기반 워크플로우 자동화 및 통합(Integration) 툴로, 여러 서비스·API·DB·AI·업무 도구(노드)를 레고 블록처럼 드래그 앤 드롭으로 연결하여 자동화된 작업 흐름(Workflow)을 설계함.

* **주요 특징:**

  * **노코드 & 하이브리드 지원:** 코드 없이(No-code) 시각적 설계만으로 복잡한 백엔드 자동화를 구현하거나, 코드와 시각적 설계를 결합한 하이브리드 자동화 지원.

  * **광범위한 연동:** 700개 이상의 서비스 및 데이터베이스(API, DB, Slack, Notion, Email, Telegram 등) 공식 연동 지원.

  * **논리 제어:** 이벤트 트리거, 조건 분기, 반복 등 다양한 제어 논리 구현 가능.

### n8n 설치 및 실행 방법

* **실행 방식 비교:**

  * `npx n8n`: 별도 영구 설치 없이 한 번만 실행할 때 사용.

  * `npm install`: 지속적인 로컬 사용을 위한 설치.

  * `Docker`: 가장 널리 쓰이는 배포 방식 (선택 사항).

* **로컬 PC 설치 순서 (Docker나 GPU가 없을 때):**

  1. Node.js 버전 설치 및 적용 확인:

     ```bash
     nvm install 22.11.0
     nvm use 22.11.0
     node -v
     ```

  2. n8n 전역(Global) 설치:

     ```bash
     npm install n8n -g
     ```

  3. n8n 실행:

     ```bash
     n8n  # 또는 n8n start
     ```

## 2. API의 이해 및 AI API 연동

### API (Application Programming Interface) 원리

* **개념:** 서로 다른 소프트웨어(프로그램)가 정해진 규칙(프로토콜·형식)으로 데이터를 주고받기 위한 약속이자 연결 통로.

* **식당 비유:** 손님(`Client`)이 메뉴(`API 문서`)를 보고 종업원(`API`)에게 주문(`Request`)하면, 종업원이 주방(`Server`)에 전달해 조리 후 음식(`Response`)을 가져다주는 구조.

* **REST API 핵심 구성 요소:**

  * **Endpoint:** 요청을 보낼 대상 URL 주소 (예: `/api/users/123`)

  * **Method:** 수행할 작업 방식 (`GET`, `POST`, `PUT`, `DELETE`)

  * **Request (요청):** 헤더(인증 API Key), 파라미터, JSON 본문(프롬프트·모델명 등)

  * **Response (응답):** 상태 코드(성공/실패), 응답 본문(JSON 데이터, AI 생성 텍스트), 메타 데이터(토큰 사용량 등)

### Google Gemini & OpenAI API 키 발급 및 등록

* **Gemini API 키 발급 (Google AI Studio):**

  1. [Google AI Studio](https://ai.google.dev/aistudio) 접속 후 Google 계정 로그인.

  2. `Get API key` $\rightarrow$ `Create API key` 클릭 후 생성된 키 즉시 복사.

  3. **무료 등급 한도:** 분당 15회, 일 1,500회 호출 지원.

  4. **보안 주의사항:** GitHub 공개 저장소 업로드 및 스크린샷 노출 금지, 노출 시 즉시 폐기·재발급.

* **OpenAI API 키 발급:** [OpenAI Platform](https://platform.openai.com/api-keys)에서 `Create new secret key`로 발급.

* **n8n Credentials 등록:**

  * n8n 좌측 메뉴 `Credentials` $\rightarrow$ `+ Add Credential` $\rightarrow$ `Google Gemini(PaLM) Api` 또는 `OpenAI` 검색 $\rightarrow$ API Key 붙여넣기 후 저장 (`Connection tested successfully` 확인).

## 3. n8n 워크플로우 실습 ①: AI 챗봇 및 뉴스 요약 봇

### 클러스터 노드 (Cluster Nodes) 구조

* n8n에서 특정 기능을 제공하기 위해 함께 작동하는 노드 그룹으로, **루트 노드(Root Node)**와 기능을 확장하는 **하위 노드(Sub Node)**로 구성됨.

  * *예시:* `AI Agent` (루트 노드) 하단에 `Chat Model` (LLM), `Memory` (대화 맥락 유지), `Tool` (외부 도구/벡터 DB) 하위 노드를 연결.

### 실습 A: 기본 AI 챗봇 구축

* **노드 구성:** `When chat message received` (트리거) $\rightarrow$ `AI Agent` (루트) + [`Google Gemini Chat Model` (`gemini-2.5-flash` 등) + `Simple Memory`].

* **Simple Memory 설정:** `Session ID`를 이전 노드의 `{{ $json.sessionId }}`로 연결하고 `Context Window Length` (예: `5`)를 설정하여 과거 대화 맥락을 기억하게 함.

### 실습 B: Google 뉴스 RSS 요약 & 텔레그램 전송 자동화

1. **텔레그램 봇 생성 및 Chat ID 확인:**

   * **Step 1 (봇 생성):** 텔레그램에서 `@BotFather` 검색 $\rightarrow$ `/newbot` 입력 $\rightarrow$ 봇 이름 및 `_bot`으로 끝나는 사용자명 설정.

   * **Step 2 (토큰 발급):** BotFather가 발급한 봇 토큰(`7891234567:AAE...`) 복사 후 n8n Telegram Credential의 `Access Token`에 등록.

   * **Step 3 (봇 깨우기):** 생성한 본인 봇 채팅방에 들어가 반드시 `/start` 입력 *(미실행 시 메시지 수신 불가)*.

   * **Step 4 (Chat ID 확인):** `@userinfobot` 검색 $\rightarrow$ `/start` 입력하여 본인의 숫자 `Id` 확인.

2. **워크플로우 파이프라인 구성:**

   * `When chat message received` $\rightarrow$ `RSS Read` (구글 뉴스 인공지능 검색 RSS URL 입력) $\rightarrow$ `Limit` (`Max Items: 3`, `Keep: First Items`로 최신 3개 기사만 추출) $\rightarrow$ `AI Agent` $\rightarrow$ `Telegram (Send a text message)`.

3. **AI Agent 프롬프트 및 Telegram 메시지 변수 매핑:**

   * **AI Agent 프롬프트:**

     ```text
     다음 뉴스를 한국어로 3줄 요약하세요. 도입부 없이 바로 결과만 출력.
     제목: {{ $json.title }}
     본문: {{ $json.contentSnippet || $json.content || $json.description }}
     형식 (이 순서 그대로):
     핵심 사실: [한 문장]
     주요 인물/조직: [한 문장]
     시사점: [한 문장]
     ```

   * **Telegram 전송 노드 (`Chat ID`에 본인 ID 입력, `Parse Mode: Markdown (Legacy)`):**

     ```text
     📰 *AI 뉴스 요약* *{{ $('Limit').item.json.title }}* {{ $json.text }} 🔗 {{ $('Limit').item.json.link }}
     ```

## 4. RAG (Retrieval-Augmented Generation) 및 Vector Store

### RAG의 개념과 필요성

* **정의:** 외부 데이터베이스에서 질문과 관련된 정보를 **검색(Retrieval)**하고, 검색된 사실을 바탕으로 LLM이 답변을 **생성(Generation)**하는 AI 아키텍처.

* **기존 LLM의 한계 극복:**

  * 훈련 시점 이후의 최신 정보 반영 가능.

  * 근거 기반 답변으로 환각 현상(Hallucination) 최소화 및 신뢰성 향상.

  * 특정 도메인(사내 문서, 법률 등) 지식을 외부 DB로 무한 확장 가능.

### Vector Store (벡터 스토어) 및 로컬 LLM (Ollama)

* **Vector Store:** 텍스트·이미지 등의 데이터를 임베딩(Embedding)한 고차원 숫자 배열(벡터, 예: 768차원 또는 1536차원)로 저장하고, 의미적으로 유사한 벡터를 빠르게 검색하는 데이터베이스.

* **Ollama:** 외부 서버에 의존하지 않고 로컬 PC(MacOS M칩, Windows, Linux)에서 LLaMA, Mistral 등 오픈소스 LLM을 직접 다운로드해 실행(Local Inference)할 수 있게 해주는 툴.

## 5. n8n 워크플로우 실습 ②: Supabase 기반 RAG 구축 (대한민국 헌법 Q&A)

### 1단계: Supabase 프로젝트 및 Vector Store 테이블 생성

1. **프로젝트 생성 및 API 등록:**

   * [Supabase](https://supabase.com/) 가입 후 새 프로젝트 생성 (`Region: Asia-Pacific`).

   * `Project Settings` $\rightarrow$ `Data API`에서 API URL 복사 후 끝의 `/rest/v1/`을 제거하여 n8n의 `Host`에 입력.

   * `Project Settings` $\rightarrow$ `API Keys`에서 `Secret keys (service_role)` 복사 후 n8n의 `Service Role Secret`에 입력.

2. **SQL Editor를 통한 벡터 테이블 생성:**

   * `SQL Editor` $\rightarrow$ `Quickstarts` $\rightarrow$ `LangChain` 템플릿 선택 후 `Run` 실행 (`pgvector` 확장, `documents` 테이블, `match_documents` 검색 함수 자동 생성).

   * **임베딩 차원 수 일치 필수:** OpenAI 임베딩(`text-embedding-3-small`) 사용 시 `1536`차원, Google 임베딩(`embedding-001`) 사용 시 `768`차원으로 테이블 벡터 차원을 맞추어야 함. *(오류 발생 시 Project Settings 맨 아래 `Delete project`로 삭제 후 재생성 가능)*

### 2단계: 문서 임베딩 및 벡터 DB 적재 워크플로우 (데이터 입력)

* **노드 구성:** `On form submission` $\rightarrow$ `Supabase Vector Store` (하위 노드: `Embeddings OpenAI` + `Default Data Loader`).

* **세부 설정:**

  * **On form submission:** 웹 폼을 통해 `pdf` 파일을 업로드받도록 `Element Type: File`, `Accepted File Types: pdf` 설정.

  * **Supabase Vector Store:** `Operation Mode: Insert Documents`, `Table Name: documents`.

  * **Default Data Loader:** `Type of Data: Binary`, `Data Format: Automatically Detect by Mime Type`, `Text Splitting: Simple`.

* **실행 확인:** 대한민국 헌법 PDF 업로드 후 실행하면 Supabase `Table Editor`의 `documents` 테이블에 원문 텍스트(`content`), 위치 정보(`metadata`), 임베딩 벡터(`embedding`)가 저장됨.

### 3단계: RAG 기반 질의응답 및 텔레그램 응답 워크플로우 (검색 및 생성)

* **노드 구성:** `When chat message received` $\rightarrow$ `AI Agent` $\rightarrow$ `Send a text message` (Telegram).

  * **AI Agent 하위 노드 연결:**

    * **Chat Model:** `OpenAI Chat Model` (`gpt-4.1-mini`)

    * **Memory:** `Simple Memory` (`Context Window Length: 5`)

    * **Tool:** `Supabase Vector Store` + 하위 `Embeddings OpenAI` (`text-embedding-3-small`)

* **Tool(Supabase Vector Store) 핵심 설정:**

  * `Operation Mode`: **Retrieve Documents (As Tool for AI Agent)**

  * `Description`: **대한민국 헌법** *(AI Agent가 언제 이 도구를 호출할지 판단하는 핵심 설명)*

  * `Table Name`: `documents`, `Limit`: `20`

* **Telegram 출력:** `Text` 필드에 `=질문에 대한 답은 {{ $json.output }}`을 설정하여 헌법 조항(제41조\~제47조 등)에 근거한 정확한 답변을 텔레그램으로 자동 전송.
{% endraw %}
