/*
 * XREFs of __imp_load__WSACleanup@0 @ 0x6997D5B6
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall load__WSACleanup(int a1, int a2)
{
  return _tailMerge_ws2_32_dll((int)&WSACleanup, a2, a1);
}
