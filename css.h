/* ========================================
   MEMORY MATCHING GAME - STYLE.CSS
   ======================================== */

:root {
  --bg: #f4f7ff;
  --card-bg: #ffffff;
  --text: #1e293b;
  --muted: #64748b;
  --primary: #6366f1;
  --primary-dark: #4f46e5;
  --success: #22c55e;
  --danger: #ef4444;
  --shadow: 0 10px 30px rgba(15, 23, 42, 0.12);
}

/* ========================================
   DARK MODE
   ======================================== */

body.dark {
  --bg: #0f172a;
  --card-bg: #1e293b;
  --text: #f8fafc;
  --muted: #94a3b8;
  --shadow: 0 10px 30px rgba(0, 0, 0, 0.35);
}

/* ========================================
   RESET
   ======================================== */

* {
  box-sizing: border-box;
  margin: 0;
  padding: 0;
}

body {
  min-height: 100vh;
  font-family: Arial, Helvetica, sans-serif;
  background: var(--bg);
  color: var(--text);
  transition: background 0.3s ease, color 0.3s ease;
  padding: 25px 15px;
}

/* ========================================
   MAIN CONTAINER
   ======================================== */

.container {
  width: min(900px, 100%);
  margin: auto;
}

/* ========================================
   HEADER
   ======================================== */

header {
  text-align: center;
  margin-bottom: 25px;
}

header h1 {
  font-size: clamp(2rem, 5vw, 3.2rem);
  margin-bottom: 8px;
  background: linear-gradient(
    135deg,
    #6366f1,
    #ec4899
  );

  -webkit-background-clip: text;
  -webkit-text-fill-color: transparent;
}

header p {
  color: var(--muted);
  font-size: 1rem;
}

/* ========================================
   CONTROLS
   ======================================== */

.controls {
  display: flex;
  justify-content: center;
  align-items: center;
  gap: 10px;
  flex-wrap: wrap;
  margin-bottom: 20px;
}

select,
button {
  border: none;
  border-radius: 10px;
  padding: 11px 16px;
  font-size: 15px;
  cursor: pointer;
  transition: all 0.2s ease;
}

select {
  background: var(--card-bg);
  color: var(--text);
  border: 1px solid rgba(100, 116, 139, 0.25);
  outline: none;
}

select:focus {
  border-color: var(--primary);
}

/* ========================================
   BUTTONS
   ======================================== */

.btn {
  background: var(--primary);
  color: white;
  font-weight: bold;
}

.btn:hover {
  background: var(--primary-dark);
  transform: translateY(-2px);
}

.btn:active {
  transform: translateY(0);
}

.theme-btn {
  background: var(--card-bg);
  color: var(--text);
  border: 1px solid rgba(100, 116, 139, 0.25);
}

.theme-btn:hover {
  transform: translateY(-2px);
}

/* ========================================
   GAME STATISTICS
   ======================================== */

.stats {
  display: grid;
  grid-template-columns: repeat(5, 1fr);
  gap: 10px;
  margin-bottom: 25px;
}

.stat {
  background: var(--card-bg);
  padding: 15px 8px;
  border-radius: 14px;
  text-align: center;
  box-shadow: var(--shadow);
}

.stat-value {
  display: block;
  font-size: 1.4rem;
  font-weight: bold;
  color: var(--primary);
  margin-bottom: 4px;
}

.stat-label {
  display: block;
  font-size: 0.75rem;
  color: var(--muted);
  text-transform: uppercase;
  letter-spacing: 0.5px;
}

/* ========================================
   GAME BOARD
   ======================================== */

.game-board {
  display: grid;
  gap: 12px;
  perspective: 1000px;
  margin: auto;
  width: 100%;
}

/* ========================================
   MEMORY CARD
   ======================================== */

.card {
  aspect-ratio: 1;
  border: none;
  background: transparent;
  padding: 0;
  perspective: 1000px;
  outline: none;
}

.card-inner {
  width: 100%;
  height: 100%;
  position: relative;
  transform-style: preserve-3d;
  transition: transform 0.55s ease;
}

/* Flip card */

.card.flipped .card-inner,
.card.matched .card-inner {
  transform: rotateY(180deg);
}

/* ========================================
   CARD FACES
   ======================================== */

.card-face {
  position: absolute;
  width: 100%;
  height: 100%;
  border-radius: 14px;

  backface-visibility: hidden;

  display: flex;
  justify-content: center;
  align-items: center;

  box-shadow: var(--shadow);
}

/* ========================================
   CARD FRONT
   ======================================== */

.card-front {
  background: linear-gradient(
    135deg,
    #6366f1,
    #8b5cf6
  );

  color: white;
  font-size: clamp(1.5rem, 5vw, 2.5rem);

  overflow: hidden;
}

.card-front::after {
  content: "?";
  opacity: 0.9;
  font-weight: bold;
}

/* Add decorative effect */

.card-front::before {
  content: "";
  position: absolute;
  width: 100px;
  height: 100px;
  background: rgba(255, 255, 255, 0.1);
  border-radius: 50%;
  top: -40px;
  right: -30px;
}

/* ========================================
   CARD BACK
   ======================================== */

.card-back {
  background: var(--card-bg);
  color: var(--text);

  transform: rotateY(180deg);

  font-size: clamp(
    1.5rem,
    6vw,
    3rem
  );

  border: 3px solid transparent;
}

/* ========================================
   CARD HOVER
   ======================================== */

.card:hover:not(.flipped):not(.matched) {
  transform: translateY(-4px);
}

.card:hover:not(.flipped):not(.matched)
.card-front {
  box-shadow:
    0 15px 35px rgba(99, 102, 241, 0.3);
}

/* ========================================
   MATCHED CARD
   ======================================== */

.card.matched .card-back {
  border-color: var(--success);
  animation: matchPulse 0.5s ease;
}

@keyframes matchPulse {
  0% {
    transform: rotateY(180deg) scale(1);
  }

  50% {
    transform: rotateY(180deg) scale(1.08);
  }

  100% {
    transform: rotateY(180deg) scale(1);
  }
}

/* ========================================
   MESSAGE
   ======================================== */

.message {
  text-align: center;
  margin-top: 25px;

  min-height: 30px;

  color: var(--muted);
  font-weight: bold;

  transition: all 0.3s ease;
}

/* ========================================
   WIN MODAL
   ======================================== */

.win-modal {
  position: fixed;
  inset: 0;

  background: rgba(15, 23, 42, 0.75);

  display: none;
  justify-content: center;
  align-items: center;

  padding: 20px;

  z-index: 100;
}

.win-modal.show {
  display: flex;
}

/* ========================================
   MODAL CONTENT
   ======================================== */

.modal-content {
  width: min(420px, 100%);

  background: var(--card-bg);
  color: var(--text);

  padding: 35px;

  border-radius: 22px;

  text-align: center;

  box-shadow:
    0 25px 60px rgba(0, 0, 0, 0.3);

  animation: modalIn 0.35s ease;
}

@keyframes modalIn {
  from {
    transform: scale(0.8);
    opacity: 0;
  }

  to {
    transform: scale(1);
    opacity: 1;
  }
}

/* ========================================
   WIN ICON
   ======================================== */

.win-icon {
  font-size: 4rem;
  margin-bottom: 10px;
  animation: trophyBounce 1s infinite;
}

@keyframes trophyBounce {
  0%,
  100% {
    transform: translateY(0);
  }

  50% {
    transform: translateY(-8px);
  }
}

/* ========================================
   WIN TITLE
   ======================================== */

.modal-content h2 {
  font-size: 2rem;
  margin-bottom: 10px;
}

.modal-content p {
  color: var(--muted);
}

/* ========================================
   FINAL SCORE
   ======================================== */

.final-score {
  color: var(--primary);

  font-size: 1.4rem;

  font-weight: bold;

  margin: 15px 0 25px;
}

/* ========================================
   FOCUS ACCESSIBILITY
   ======================================== */

button:focus-visible,
select:focus-visible {
  outline: 3px solid rgba(99, 102, 241, 0.5);
  outline-offset: 3px;
}

/* ========================================
   TABLET
   ======================================== */

@media (max-width: 700px) {
  .stats {
    grid-template-columns: repeat(3, 1fr);
  }

  .game-board {
    gap: 9px;
  }
}

/* ========================================
   MOBILE
   ======================================== */

@media (max-width: 600px) {
  body {
    padding: 15px 10px;
  }

  header h1 {
    font-size: 2.2rem;
  }

  .controls {
    gap: 7px;
  }

  select,
  button {
    padding: 10px 12px;
    font-size: 14px;
  }

  .stats {
    grid-template-columns: repeat(3, 1fr);
    gap: 7px;
  }

  .stat {
    padding: 12px 5px;
    border-radius: 11px;
  }

  .stat-value {
    font-size: 1.2rem;
  }

  .stat-label {
    font-size: 0.65rem;
  }

  .game-board {
    gap: 7px;
  }

  .card-face {
    border-radius: 9px;
  }

  .modal-content {
    padding: 28px 20px;
  }
}

/* ========================================
   SMALL MOBILE
   ======================================== */

@media (max-width: 400px) {
  header h1 {
    font-size: 1.9rem;
  }

  .controls {
    flex-direction: column;
    width: 100%;
  }

  .controls select,
  .controls button {
    width: 100%;
  }

  .game-board {
    gap: 5px;
  }

  .card-face {
    border-radius: 7px;
  }
}

/* ========================================
   REDUCED MOTION
   ======================================== */

@media (prefers-reduced-motion: reduce) {
  *,
  *::before,
  *::after {
    animation-duration: 0.01ms !important;
    animation-iteration-count: 1 !important;
    transition-duration: 0.01ms !important;
  }
}