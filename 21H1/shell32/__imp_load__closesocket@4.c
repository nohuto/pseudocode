/*
 * XREFs of __imp_load__closesocket@4 @ 0x6997D5AC
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall load__closesocket(int a1, int a2, int a3)
{
  return _tailMerge_ws2_32_dll((int)&closesocket, a2, a1);
}
