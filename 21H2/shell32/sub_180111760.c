/*
 * XREFs of sub_180111760 @ 0x180111760
 * Callers:
 *     sub_1801116A0 @ 0x1801116A0 (sub_1801116A0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_180111760(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
  {
    *(_QWORD *)a1 = &off_1805D5548;
    sub_18011498C((LPVOID)a1);
  }
  return v1;
}
