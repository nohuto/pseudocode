/*
 * XREFs of sub_180034E50 @ 0x180034E50
 * Callers:
 *     sub_180034DA8 @ 0x180034DA8 (sub_180034DA8.c)
 *     sub_18009EE20 @ 0x18009EE20 (sub_18009EE20.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_180034E50(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 )
    sub_18011498C((LPVOID)a1);
  return v1;
}
