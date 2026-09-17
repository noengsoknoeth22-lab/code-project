//Declare the counter
let count = 0;
//function to display the counter
function updatecounter() {
  document.getElementById('count').innerText = count;
}
//function to increment the counter
function increment() {
  count++;
  updatecounter();
}
//function to decrement the counter
function decrement() {
  count--;
  updatecounter();
}
//function to reset the counter
function resetCount() {
  count = 0;
  updatecounter();
}
//funtion to save counter
function saveCount() {
  localStorage.setItem('count', count);
  alert('Counter saved!');
}
//function to load counter
function loadCount() {
  const savedCount = localStorage.getItem('count');
  if (savedCount !== null) {
    count = Number(savedCount);
    updatecounter();
  }
}
