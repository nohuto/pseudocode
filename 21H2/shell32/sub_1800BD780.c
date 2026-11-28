/*
 * XREFs of sub_1800BD780 @ 0x1800BD780
 * Callers:
 *     sub_1800BBB1C @ 0x1800BBB1C (sub_1800BBB1C.c)
 *     sub_1801559B0 @ 0x1801559B0 (sub_1801559B0.c)
 *     sub_1801559C0 @ 0x1801559C0 (sub_1801559C0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_1800BD780(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 6);
  if ( !v1 && a1 )
  {
    *(_QWORD *)a1 = off_1805D5490;
    *((_QWORD *)a1 + 1) = off_1805D5468;
    *((_QWORD *)a1 + 2) = off_1805D5440;
    sub_18011498C((LPVOID)a1);
  }
  return v1;
}
