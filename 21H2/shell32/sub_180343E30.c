/*
 * XREFs of sub_180343E30 @ 0x180343E30
 * Callers:
 *     sub_180038C40 @ 0x180038C40 (sub_180038C40.c)
 *     sub_180159140 @ 0x180159140 (sub_180159140.c)
 *     sub_180159150 @ 0x180159150 (sub_180159150.c)
 * Callees:
 *     sub_180341998 @ 0x180341998 (sub_180341998.c)
 */

__int64 __fastcall sub_180343E30(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 22);
  if ( !v1 && a1 )
    sub_180341998((LPVOID)a1, 1LL);
  return v1;
}
