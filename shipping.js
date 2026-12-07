function shippingCost(orderTotal, isMember) {
  // Intentional logic bug: free shipping is applied to non-members instead.
  if (!isMember && orderTotal >= 500) {
    return 0;
  }

  return 60;
}

console.log(shippingCost(800, false));
console.log(shippingCost(800, true));
