/*
 * XREFs of sub_180365450 @ 0x180365450
 * Callers:
 *     sub_180159560 @ 0x180159560 (sub_180159560.c)
 *     sub_180159570 @ 0x180159570 (sub_180159570.c)
 *     sub_180368870 @ 0x180368870 (sub_180368870.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_180365450(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 6);
  if ( !v1 && a1 )
  {
    *(_QWORD *)a1 = off_1805E0E70;
    *((_QWORD *)a1 + 1) = off_1805E0E10;
    *((_QWORD *)a1 + 2) = off_1805E0E50;
    sub_18011498C((LPVOID)a1);
  }
  return v1;
}
