/*
 * XREFs of sub_1802127C0 @ 0x1802127C0
 * Callers:
 *     sub_180208478 @ 0x180208478 (sub_180208478.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_1802127C0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 )
    sub_18011498C((LPVOID)a1);
  return v1;
}
