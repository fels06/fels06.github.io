(() => {
    const input = document.querySelector('.paper-search');
    if (!input) return;
    const study = document.querySelector('.c-study');
    const chapter = study?.querySelector('select');
    const status = document.querySelector('.home-filter [role=status], .c-study [role=status]');
    const params = new URLSearchParams(location.search);
    const category = study ? null : params.get('category');
    const normalize = text => text.normalize('NFC').toLowerCase().replace(/\s+/g, '');
    const rows = [...document.querySelectorAll(study ? '.problem' : '.post-card')].map(node => ({
        node,
        text: normalize((node.closest('[data-chapter]')?.querySelector('h2').textContent || '') + node.textContent),
        chapter: node.closest('[data-chapter]')?.dataset.chapter
    }));
    if (category) {
        const reset = document.createElement('a');
        reset.href = '/';
        reset.textContent = '전체 글 보기';
        document.querySelector('.hero p').replaceChildren(category + ' · ', reset);
    }
    let loading = false;
    let failed = false;
    let requested = false;
    async function loadIndex() {
        requested = loading = true;
        try {
            const response = await fetch('/search-index.json');
            if (!response.ok) throw new Error(response.status);
            const index = await response.json();
            const decode = document.createElement('textarea');
            for (const row of rows) {
                decode.innerHTML = (index[row.node.pathname] || '').replaceAll('<', '&lt;');
                row.text += normalize(decode.value);
            }
        } catch {
            failed = true;
        } finally {
            loading = false;
            filter();
        }
    }
    function filter() {
        const query = normalize(input.value);
        if (!study && query && !requested) loadIndex();
        let count = 0;
        for (const row of rows) {
            const visible = (!category || row.node.dataset.category === category)
                && (!chapter?.value || chapter.value === row.chapter)
                && row.text.includes(query);
            row.node.hidden = !visible;
            if (visible) count++;
        }
        for (const section of document.querySelectorAll('.c-study section')) {
            section.hidden = !section.querySelector('.problem:not([hidden])');
        }
        status.textContent = query || chapter?.value
            ? (loading ? '검색 중…' : count ? count + (study ? (study.dataset.unit || '문항') : '개 게시글') : '검색 결과가 없습니다.')
            : '';
        if (failed && query) status.textContent += ' 본문을 불러오지 못해 글 목록에서만 검색했습니다.';
    }
    input.addEventListener('input', filter);
    chapter?.addEventListener('change', filter);
    window.addEventListener('pageshow', filter);
    filter();
})();
