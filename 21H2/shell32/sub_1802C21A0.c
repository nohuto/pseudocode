/*
 * XREFs of sub_1802C21A0 @ 0x1802C21A0
 * Callers:
 *     sub_1802C7190 @ 0x1802C7190 (sub_1802C7190.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_1802C21A0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
  {
    *(_QWORD *)a1 = &off_1805DACD0;
    sub_18011498C((LPVOID)a1);
  }
  return v1;
}
