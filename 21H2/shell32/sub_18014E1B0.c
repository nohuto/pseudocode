/*
 * XREFs of sub_18014E1B0 @ 0x18014E1B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_18014E1B0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 7);
  if ( !v1 )
    sub_18011498C((LPVOID)a1);
  return v1;
}
