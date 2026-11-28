/*
 * XREFs of sub_180253960 @ 0x180253960
 * Callers:
 *     sub_1802772FC @ 0x1802772FC (sub_1802772FC.c)
 *     sub_18029EED4 @ 0x18029EED4 (sub_18029EED4.c)
 *     sub_18042B500 @ 0x18042B500 (sub_18042B500.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_180253960(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 )
    sub_18011498C((LPVOID)a1);
  return v1;
}
