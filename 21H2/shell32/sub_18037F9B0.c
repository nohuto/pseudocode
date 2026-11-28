/*
 * XREFs of sub_18037F9B0 @ 0x18037F9B0
 * Callers:
 *     sub_180159D50 @ 0x180159D50 (sub_180159D50.c)
 *     sub_180159D60 @ 0x180159D60 (sub_180159D60.c)
 *     sub_18037FD90 @ 0x18037FD90 (sub_18037FD90.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_18037F9B0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 6);
  if ( !v1 && a1 )
  {
    *(_QWORD *)a1 = off_1805E2248;
    *((_QWORD *)a1 + 1) = off_1805E2270;
    *((_QWORD *)a1 + 2) = off_1805E2200;
    sub_18011498C((LPVOID)a1);
  }
  return v1;
}
