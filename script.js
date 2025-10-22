
const messages = [
    "Em Chắc chưa??",
    "Thặc ằ??",
    "Dậng dờ",
    "Mă lỳ",
    "Dậng",
    "ahahahaha dậng thật rồi",
    "zỗi",
    "Năn nị",
    "nô còm men",
    "Yes",
];

let messageIndex = 0;

function handleNoClick() {
    const noButton = document.querySelector('.No');
    const yesButton = document.querySelector('.Yes');
    noButton.textContent = messages[messageIndex];
    messageIndex = (messageIndex + 1) % messages.length;
    const currentSize = parseFloat(window.getComputedStyle(yesButton).fontSize);
    yesButton.style.fontSize = `${currentSize * 1.5}px`;
}

function handleYesClick() {
    window.location.href="Yespage.html"
}

