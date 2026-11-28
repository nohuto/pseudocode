/*
 * XREFs of sub_18034AC40 @ 0x18034AC40
 * Callers:
 *     sub_180159220 @ 0x180159220 (sub_180159220.c)
 *     sub_18034AC90 @ 0x18034AC90 (sub_18034AC90.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_18034AC40(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 4);
  if ( !v1 && a1 )
  {
    *(_QWORD *)a1 = off_1805DFE00;
    *((_QWORD *)a1 + 1) = off_1805DFDA0;
    sub_18011498C((LPVOID)a1);
  }
  return v1;
}
