/*
 * XREFs of sub_180343EB0 @ 0x180343EB0
 * Callers:
 *     sub_180159160 @ 0x180159160 (sub_180159160.c)
 *     sub_180346574 @ 0x180346574 (sub_180346574.c)
 * Callees:
 *     sub_180341A00 @ 0x180341A00 (sub_180341A00.c)
 */

__int64 __fastcall sub_180343EB0(volatile signed __int32 *a1, __int64 a2)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement(a1 + 4);
  if ( !v2 && a1 )
    sub_180341A00((LPVOID)a1, a2);
  return v2;
}
