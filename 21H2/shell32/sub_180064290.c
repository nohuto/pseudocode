/*
 * XREFs of sub_180064290 @ 0x180064290
 * Callers:
 *     sub_1800641D0 @ 0x1800641D0 (sub_1800641D0.c)
 *     sub_18015AA80 @ 0x18015AA80 (sub_18015AA80.c)
 *     sub_18015AA90 @ 0x18015AA90 (sub_18015AA90.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_180064290(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 8);
  if ( !v1 && a1 )
  {
    *(_QWORD *)a1 = off_1805B6A38;
    *((_QWORD *)a1 + 2) = off_1805B6A08;
    *((_QWORD *)a1 + 3) = off_1805B69E8;
    sub_18011498C((LPVOID)a1);
  }
  return v1;
}
