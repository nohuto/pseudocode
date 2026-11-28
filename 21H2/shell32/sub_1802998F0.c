/*
 * XREFs of sub_1802998F0 @ 0x1802998F0
 * Callers:
 *     sub_180156660 @ 0x180156660 (sub_180156660.c)
 *     sub_18029A9B0 @ 0x18029A9B0 (sub_18029A9B0.c)
 *     sub_18029B070 @ 0x18029B070 (sub_18029B070.c)
 * Callees:
 *     sub_1802996A0 @ 0x1802996A0 (sub_1802996A0.c)
 */

__int64 __fastcall sub_1802998F0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 4);
  if ( !v1 && a1 )
    sub_1802996A0((LPVOID)a1);
  return v1;
}
