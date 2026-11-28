/*
 * XREFs of sub_1803ABA90 @ 0x1803ABA90
 * Callers:
 *     sub_18015A1D0 @ 0x18015A1D0 (sub_18015A1D0.c)
 *     sub_18015A1E0 @ 0x18015A1E0 (sub_18015A1E0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_1803ABA90(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 6);
  if ( !v1 )
    sub_18011498C((LPVOID)a1);
  return v1;
}
