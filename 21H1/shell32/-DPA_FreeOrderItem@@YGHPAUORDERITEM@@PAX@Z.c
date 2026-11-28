/*
 * XREFs of ?DPA_FreeOrderItem@@YGHPAUORDERITEM@@PAX@Z @ 0x69CD72D0
 * Callers:
 *     <none>
 * Callees:
 *     ?OrderItem_Free@@YGXPAUORDERITEM@@H@Z @ 0x69C484B2 (-OrderItem_Free@@YGXPAUORDERITEM@@H@Z.c)
 */

int __stdcall DPA_FreeOrderItem(LPVOID *p, void *pData)
{
  OrderItem_Free(p, 1);
  return 1;
}
