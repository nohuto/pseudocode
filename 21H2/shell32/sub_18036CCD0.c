/*
 * XREFs of sub_18036CCD0 @ 0x18036CCD0
 * Callers:
 *     sub_1803696BC @ 0x1803696BC (sub_1803696BC.c)
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_18036CCD0(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1 + 2);
  if ( !v1 && a1 )
  {
    *(_QWORD *)a1 = &off_1805E1338;
    sub_18011498C((LPVOID)a1);
  }
  return v1;
}
