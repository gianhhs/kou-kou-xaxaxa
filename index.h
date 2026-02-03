<!DOCTYPE html>
<html lang="el">
<head>
  <meta charset="UTF-8">
  <meta name="viewport" content="width=device-width, initial-scale=1.0">
  <title>Will You Be My Valentine?</title>
  <style>
    body {
      margin: 0;
      height: 100vh;
      display: flex;
      justify-content: center;
      align-items: center;
      background: linear-gradient(135deg, #ffb6c1, #ffc0cb);
      font-family: 'Arial', sans-serif;
      text-align: center;
    }

    .card {
      background: white;
      padding: 40px;
      border-radius: 25px;
      box-shadow: 0 15px 40px rgba(0,0,0,0.15);
      max-width: 400px;
    }

    img {
      width: 100%;
      border-radius: 15px;
      margin-bottom: 15px;
    }

    h1 {
      color: #ff2e63;
      margin-bottom: 20px;
    }

    button {
      padding: 12px 22px;
      font-size: 18px;
      margin: 8px;
      border: none;
      border-radius: 12px;
      cursor: pointer;
      transition: transform 0.15s;
    }

    #yes {
      background-color: #28c76f;
      color: white;
    }

    #yes:hover {
      transform: scale(1.12);
    }

    #no {
      background-color: #ff4d4d;
      color: white;
      position: absolute;
    }

    #result {
      margin-top: 20px;
      font-size: 22px;
      font-weight: bold;
      color: #333;
    }
  </style>
</head>
<body>
  <div class="card">
    <img src="https://i.imgur.com/Ke9YQ6T.png" alt="John Pork">
    <img src="https://images.unsplash.com/photo-1546182990-dffeafbe841d" alt="γουρούνι">
    <h1>Will you be my valentine?</h1>

    <button id="yes">Yes ❤️</button>
    <button id="no">No 😢</button>

    <div id="result"></div>
  </div>

  <script>
    const yes = document.getElementById('yes');
    const no = document.getElementById('no');
    const result = document.getElementById('result');

    yes.onclick = () => {
      result.textContent = "LET'S GOOOO ❤️🔥";
    };

    no.addEventListener('mouseover', () => {
      const x = Math.random() * (window.innerWidth - 100);
      const y = Math.random() * (window.innerHeight - 50);
      no.style.left = x + 'px';
      no.style.top = y + 'px';
    });
  </script>
</body>
</html>
