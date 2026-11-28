/*
 * XREFs of __imp_load__socket@12 @ 0x6997D5A2
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall load__socket(int a1, int a2, int a3, int a4, int a5)
{
  return _tailMerge_ws2_32_dll((int)&socket, a2, a1);
}
