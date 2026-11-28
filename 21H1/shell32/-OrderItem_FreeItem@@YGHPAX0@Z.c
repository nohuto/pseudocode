/*
 * XREFs of ?OrderItem_FreeItem@@YGHPAX0@Z @ 0x69CCEBC0
 * Callers:
 *     <none>
 * Callees:
 *     ?OrderItem_Free@@YGXPAUORDERITEM@@H@Z @ 0x69C484B2 (-OrderItem_Free@@YGXPAUORDERITEM@@H@Z.c)
 */

int __stdcall OrderItem_FreeItem(LPVOID *p, void *pData)
{
  OrderItem_Free(p, (int)pData);
  return 1;
}
