/*
 * XREFs of sub_18004C0A0 @ 0x18004C0A0
 * Callers:
 *     sub_1801570D0 @ 0x1801570D0 (sub_1801570D0.c)
 *     sub_1801570E0 @ 0x1801570E0 (sub_1801570E0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_18004C0A0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 6);
  if ( !v1 && a1 )
  {
    *(_QWORD *)a1 = off_1805B41B8;
    *((_QWORD *)a1 + 1) = off_1805B4170;
    *((_QWORD *)a1 + 2) = off_1805B4150;
    sub_18011498C((LPVOID)a1);
  }
  return v1;
}
