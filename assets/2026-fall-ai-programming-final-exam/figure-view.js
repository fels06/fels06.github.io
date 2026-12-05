(() => {
    const dialog = document.createElement('dialog');
    dialog.className = 'exam-figure-preview';
    dialog.setAttribute('aria-label', '그림 원본 보기');
    dialog.innerHTML = '<form method="dialog"><span></span><button>닫기</button></form>';
    const preview = document.createElement('img');
    dialog.append(preview);
    document.body.append(dialog);
    const dimensions = dialog.querySelector('span');

    document.addEventListener('click', event => {
        const button = event.target.closest('.exam-figure button');
        if (!button || dialog.open) return;
        const original = button.querySelector('img');
        preview.src = original.currentSrc || original.src;
        preview.alt = original.alt;
        preview.width = Number(original.getAttribute('width'));
        preview.height = Number(original.getAttribute('height'));
        dimensions.textContent = `${preview.width} × ${preview.height}px`;
        dialog.showModal();
        dialog.scrollTo(0, 0);
    });
})();
