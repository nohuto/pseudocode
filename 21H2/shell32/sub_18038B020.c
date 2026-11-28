/*
 * XREFs of sub_18038B020 @ 0x18038B020
 * Callers:
 *     sub_180159FA0 @ 0x180159FA0 (sub_180159FA0.c)
 *     sub_180159FB0 @ 0x180159FB0 (sub_180159FB0.c)
 *     sub_180159FC0 @ 0x180159FC0 (sub_180159FC0.c)
 *     sub_180159FD0 @ 0x180159FD0 (sub_180159FD0.c)
 *     sub_18038954C @ 0x18038954C (sub_18038954C.c)
 * Callees:
 *     sub_18038924C @ 0x18038924C (sub_18038924C.c)
 */

__int64 __fastcall sub_18038B020(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 10);
  if ( !v1 && a1 )
    sub_18038924C((LPVOID)a1);
  return v1;
}
