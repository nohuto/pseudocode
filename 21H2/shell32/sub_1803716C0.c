/*
 * XREFs of sub_1803716C0 @ 0x1803716C0
 * Callers:
 *     sub_180370DD0 @ 0x180370DD0 (sub_180370DD0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_1803716C0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
  {
    *(_QWORD *)a1 = &off_1805E1550;
    sub_18011498C((LPVOID)a1);
  }
  return v1;
}
