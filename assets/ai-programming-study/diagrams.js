(() => {
    const normalize = text => text.normalize('NFKC').toLowerCase();
    function refresh(root) {
        const topic = root.querySelector('[data-study-chapter]').value;
        const terms = normalize(root.querySelector('[data-study-search]').value).trim().split(/\s+/).filter(Boolean);
        let count = 0;
        for (const chapter of root.querySelectorAll('[data-chapter]')) {
            const inTopic = !topic || topic === chapter.dataset.chapter;
            let matches = 0;
            for (const item of chapter.querySelectorAll('.study-item')) {
                const search = normalize((item.dataset.modelAlias || '') + ' ' + item.textContent);
                const visible = inTopic && terms.every(term => search.includes(term));
                item.hidden = !visible;
                if (visible) matches++;
            }
            chapter.hidden = matches === 0;
            count += matches;
        }
        const status = root.querySelector('.study-count');
        status.textContent = count + status.dataset.unit;
        root.querySelector('.study-empty').hidden = count !== 0;
    }
    document.querySelectorAll('.study-toolbar').forEach(toolbar => { toolbar.hidden = false; });
    document.addEventListener('input', event => {
        if (event.target.matches('[data-study-search]')) refresh(event.target.closest('.study-diagrams'));
    });
    document.addEventListener('change', event => {
        if (event.target.matches('[data-study-chapter]')) refresh(event.target.closest('.study-diagrams'));
    });
    document.addEventListener('click', event => {
        const button = event.target.closest('.study-diagrams [data-kernel]');
        if (!button) return;
        const field = button.closest('.study-field');
        const size = Number(button.dataset.kernel);
        field.querySelectorAll('[data-distance]').forEach(cell => {
            cell.classList.toggle('active', Number(cell.dataset.distance) <= (size - 1) / 2);
        });
        field.querySelectorAll('[data-kernel]').forEach(option => {
            option.setAttribute('aria-pressed', String(option === button));
        });
        field.querySelector('.study-field-status').textContent =
            size + '×' + size + ' 필터는 특징 맵의 ' + size * size + '개 위치를 읽습니다.';
    });
})();
