/*
 * XREFs of sub_180374FB0 @ 0x180374FB0
 * Callers:
 *     sub_1803777C0 @ 0x1803777C0 (sub_1803777C0.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_180374FB0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
  {
    *(_QWORD *)a1 = &off_1805E1598;
    sub_18011498C((LPVOID)a1);
  }
  return v1;
}
