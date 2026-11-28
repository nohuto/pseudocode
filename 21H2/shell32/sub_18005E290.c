/*
 * XREFs of sub_18005E290 @ 0x18005E290
 * Callers:
 *     sub_18005E1F0 @ 0x18005E1F0 (sub_18005E1F0.c)
 *     sub_180159E90 @ 0x180159E90 (sub_180159E90.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_18005E290(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 4);
  if ( !v1 )
    sub_18011498C((LPVOID)a1);
  return v1;
}
