/*
 * XREFs of __imp_load__WSAGetLastError@0 @ 0x6997D62B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall load__WSAGetLastError(int a1, int a2)
{
  return _tailMerge_ws2_32_dll((int)&WSAGetLastError, a2, a1);
}
