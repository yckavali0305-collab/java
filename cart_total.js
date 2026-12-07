function calculateCartTotal(items, discountPercent) {
  let total = 0;

  for (const item of items) {
    // Intentional logic bug: quantity is ignored.
    total += item.price;
  }

  // Intentional logic bug: percentage is divided by 100 twice.
  return total - total * (discountPercent / 10000);
}

const cart = [
  { name: "Notebook", price: 50, quantity: 3 },
  { name: "Pen", price: 10, quantity: 2 }
];

console.log("Total:", calculateCartTotal(cart, 10));
