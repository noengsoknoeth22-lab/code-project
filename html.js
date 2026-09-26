let cardQuality = 0;
console.log(`cardQuality:${cardQuality}`);

let buttons = document.querySelectorAll('button');
buttons[0].addEventListener('click', () => {
  console.log(`cardQuality:${cardQuality}`);
});
buttons[1].addEventListener('click', () => {
  cardQuality += 1;
  console.log(`cardQuality:${cardQuality}`);
});
buttons[2].addEventListener('click', () => {
  cardQuality += 2;
  console.log(`cardQuality:${cardQuality}`);
});
buttons[3].addEventListener('click', () => {
  cardQuality += 3;
  console.log(`cardQuality:${cardQuality}`);
});
buttons[4].addEventListener('click', () => {
  cardQuality = 0;
  console.log(`cardQuality:${cardQuality}`);
});
