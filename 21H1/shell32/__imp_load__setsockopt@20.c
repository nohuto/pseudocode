/*
 * XREFs of __imp_load__setsockopt@20 @ 0x6997D60D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall load__setsockopt(int a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
  return _tailMerge_ws2_32_dll((int)&setsockopt, a2, a1);
}
