---
layout: post
title: "AI 프로그래밍 기말 요약"
date: 2026-12-07 00:00:00 +0900
categories: [AI Programming]
permalink: /2026-fall-ai-programming-final-exam-summary/
description: "CNN부터 Transformer, 멀티모달과 이미지 생성 모델까지 핵심을 정리한 3쪽 요약 PDF입니다."
---

<style>
.exam-summary-transcription { --exam-summary-label: var(--accent-hover, #2563eb); }
html[data-theme="dark"] .exam-summary-transcription { --exam-summary-label: #60a5fa; }
.post-content .exam-summary-group + .exam-summary-group { margin-top: 1.8rem; }
.post-content .exam-summary-group p { margin: 0 0 .7rem; line-height: 1.6; }
.post-content .exam-summary-group strong { color: var(--exam-summary-label); }
</style>

<div class="exam-summary-transcription">
<div class="exam-summary-group">
<p><strong>LeNet</strong>-5</p>
<p><strong>AlexNet</strong> Deeper CNN, Data Augmentation</p>
<p><strong>ZFNet</strong> DeConv</p>
<p><strong>VGGNet</strong> stride, ReLU</p>
<p><strong>GoogLeNet</strong> Inception Module</p>
<p><strong>ResNet</strong> H(x) = F(x) + x</p>
<p><strong>EfficientNet</strong> Control depth, width, resolution by paramerter</p>
<p><strong>3DConv</strong> Predict Next action</p>
</div>
<div class="exam-summary-group">
<p><strong>RNN</strong> Predict Next by Previous token</p>
<p><strong>LSTM</strong> Cell/Hideen State + Forget/Input/Output Gate</p>
<p><strong>Transformer</strong> Encoder self-attention + Decoder masked self-attention / cross-attention</p>
<p><strong>BERT</strong> Left&amp;Right Context -&gt; Masked Language Modeling + Next Sentence Prediction</p>
<p><strong>GPT</strong> Previous Token -&gt; Next-token Prediction</p>
<p><strong>RLHF</strong> Reinforcement Learning from Human Feedback</p>
<p><strong>PEFT</strong> Parameter Efficient Fine-Tuning</p>
<p><strong>LoRA</strong> Pretrained Weight W + Low-Rank adapter</p>
<p><strong>Adapter</strong>-<strong>Tuning</strong> Add layer -&gt; Nonlinearity</p>
</div>
<div class="exam-summary-group">
<p><strong>ViT</strong> Image Patch = Token</p>
<p><strong>Metric Learning</strong> Similar Sample, Closer Embedding</p>
<p><strong>SimCLR</strong> Self-Supervised Contrasive Learning, 1 positive 2N-2 negative</p>
<p><strong>MoCo</strong> Current view query, Augment view Positive, Old key Negative (Queue)</p>
<p><strong>BYOL</strong> One augment view -&gt; predict another augment view / Teacher-Student</p>
<p><strong>DINO</strong> No-labels&amp;Negative Just Predict Distribution / Teacher-Student</p>
<p><strong>MAE</strong> Reconstruct Masked Image Patch / Encoder Input visible patches</p>
<p><strong>JEPA</strong> No pixel reconsturction, Predict Masked Representation</p>
</div>
<div class="exam-summary-group">
<p><strong>CLIP</strong> Input Inference : image or text / Training : both / Output Image&amp;Text embedding in shared space</p>
<p><strong>Prompt Templates</strong> Example for “dog”: “A photo of a _____, a type of pet.”</p>
<p><strong>Prompt Ensembling</strong> Many Prompts -&gt; Embeddings -&gt; Avg -&gt; 1 Context Prompt</p>
<p><strong>SigLIP</strong> Softmax -&gt; Sigmoid -&gt; Binary(Image&amp;Text Matching) Classification</p>
<p><strong>BLIP</strong> Image Understanding &amp; Generation Text / Generation Caption and Filtering Noise Data -&gt; Clean Dataset Training</p>
<p><strong>Florence-2</strong> One Inference for Captioining, Detection, Visual Grounding, Segmentation</p>
</div>
<div class="exam-summary-group">
<p><strong>AutoEncoder</strong> High-D data -&gt; Low-D data latent vector</p>
<p><strong>Denoising AutoEncoder</strong> Input + noise -&gt; noise-robust</p>
<p><strong>VAE</strong> Learning Distribution at latent space -&gt; Sampling &amp; Generation</p>
<p><strong>CVAE</strong> Encoder &amp; Decoder get Condition y</p>
</div>
<div class="exam-summary-group">
<p><strong>PixelRNN</strong> LSTM-based / previous pixel -&gt; Next-pixel Prediction</p>
<p><strong>RowLSTM</strong> ConvLSTM-based / Previous Rows + Left Pixels(Current Row) -&gt; Current Pixel by Conv</p>
<p><strong>Diagonal BiLSTM</strong> Computed in 2 diagonal directions</p>
<p><strong>PixelCNN</strong> Autogressive But Masked Conv</p>
</div>
<div class="exam-summary-group">
<p><strong>GAN</strong> Generate Samples from Latent vector / Discriminate Sample VS real image</p>
<p><strong>DCGAN</strong> Strided Conv-based / Transposed Conv for upsampling latent representation</p>
<p><strong>ProGAN</strong> Start low-resolution -&gt; Gradually add layers for high resolution</p>
<p><strong>StyleGAN</strong> Many feature in One axis -&gt; Hard to deformation -&gt; Add mid latent space</p>
</div>
<div class="exam-summary-group">
<p><strong>VQ-VAE</strong> learnable Codebook -&gt; discrete latent variable / Learned Autogressive Prior instead of Gaussian Prior</p>
<p><strong>VQ-GAN</strong> VQ-VAE + adversarial training / Transformer Prior</p>
<p><strong>DALL-E</strong> Generate Images directly from Nature language / image-text pair dataset</p>
<p><strong>Craiyon</strong> Text Encoding -&gt; Context Representation</p>
</div>
</div>
