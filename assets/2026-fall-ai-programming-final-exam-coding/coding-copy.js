(() => {
    const resetTimers = new WeakMap();

    async function copyText(text) {
        try {
            await navigator.clipboard.writeText(text);
            return;
        } catch {
            const area = document.createElement('textarea');
            area.value = text;
            area.readOnly = true;
            area.className = 'coding-copy-status';
            const active = document.activeElement;
            document.body.append(area);
            try {
                area.select();
                if (!document.execCommand('copy')) {
                    throw new Error('Clipboard unavailable');
                }
            } finally {
                area.remove();
                active?.focus({ preventScroll: true });
            }
        }
    }

    document.addEventListener('click', async event => {
        const button = event.target.closest('.coding-article .coding-copy');
        if (!button) return;

        const editor = button.closest('.coding-editor');
        const status = editor.querySelector('.coding-copy-status');
        const code = Array.from(editor.querySelectorAll('.coding-source'), line => line.textContent).join('\n');
        clearTimeout(resetTimers.get(button));
        status.textContent = '';

        try {
            await copyText(code + '\n');
            button.textContent = '복사됨';
            status.textContent = '코드를 클립보드에 복사했습니다.';
        } catch {
            button.textContent = '복사 실패';
            status.textContent = '클립보드에 복사하지 못했습니다.';
        }

        resetTimers.set(button, setTimeout(() => {
            button.textContent = '복사';
        }, 1800));
    });
})();
