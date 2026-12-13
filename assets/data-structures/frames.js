(() => {

    const chapterNav = document.querySelector('body > header');
    const viewers = Array.from(document.querySelectorAll('.frame-viewer'), root => ({
      root,
      media: root.querySelector('.media'),
      image: root.querySelector('img'),
      previous: root.querySelector('.frame-prev'),
      next: root.querySelector('.frame-next'),
      counter: root.querySelector('.frame-count'),
      total: Number(root.dataset.count),
      index: 0,
      prefix: root.querySelector('img').getAttribute('src').slice(0, -6),
    }));
    let active = null;

    function select(viewer) {
      if (active === viewer) return;
      active?.root.classList.remove('active');
      viewer.root.classList.add('active');
      active = viewer;
    }

    function step(viewer, direction) {
      select(viewer);
      const index = viewer.index + direction;
      if (index < 0 || index >= viewer.total) return;
      viewer.index = index;
      viewer.image.src = viewer.prefix + (index + 1) + '.webp';
      viewer.counter.textContent = `${index + 1} / ${viewer.total}`;
      viewer.previous.setAttribute('aria-disabled', index === 0);
      viewer.next.setAttribute('aria-disabled', index === viewer.total - 1);
    }

    for (const viewer of viewers) {
      viewer.root.addEventListener('focusin', () => select(viewer));
      viewer.media.addEventListener('click', () => {
        select(viewer);
        viewer.media.focus({preventScroll: true});
      });
      viewer.previous.addEventListener('click', () => step(viewer, -1));
      viewer.next.addEventListener('click', () => step(viewer, 1));
    }

    document.addEventListener('keydown', event => {
      if (event.key !== 'ArrowLeft' && event.key !== 'ArrowRight') return;
      if (event.defaultPrevented || event.ctrlKey || event.metaKey || event.altKey || event.shiftKey || event.isComposing) return;
      if (event.target.closest?.('input, select, textarea, [contenteditable], pre')) return;

      const visibleTop = chapterNav?.getBoundingClientRect().bottom || 0;
      function isVisible(viewer) {
        const {top, bottom, height} = viewer.media.getBoundingClientRect();
        return height > 0 && Math.min(bottom, window.innerHeight) - Math.max(top, visibleTop) >= Math.min(40, height / 2);
      }
      const viewer = active && isVisible(active) ? active : viewers.find(isVisible);
      if (!viewer) return;
      event.preventDefault();
      if (!event.repeat) step(viewer, event.key === 'ArrowLeft' ? -1 : 1);
    });
  })();
