/*
 * XREFs of ?DPA_OrderItemCompare@@YGHPAUORDERITEM@@0J@Z @ 0x69C46B30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall DPA_OrderItemCompare(void *p1, void *p2, LPARAM lParam)
{
  return OrderItem_Compare(p1, p2, lParam);
}
