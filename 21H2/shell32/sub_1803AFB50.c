/*
 * XREFs of sub_1803AFB50 @ 0x1803AFB50
 * Callers:
 *     sub_1803AFF20 @ 0x1803AFF20 (sub_1803AFF20.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_1803AFB50(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
  {
    *(_QWORD *)a1 = &off_1805E2A40;
    sub_18011498C((LPVOID)a1);
  }
  return v1;
}
