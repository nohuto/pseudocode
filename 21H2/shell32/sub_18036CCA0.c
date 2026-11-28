/*
 * XREFs of sub_18036CCA0 @ 0x18036CCA0
 * Callers:
 *     sub_1803709A0 @ 0x1803709A0 (sub_1803709A0.c)
 * Callees:
 *     sub_180368B10 @ 0x180368B10 (sub_180368B10.c)
 */

__int64 __fastcall sub_18036CCA0(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 8));
  if ( !v1 && a1 )
    sub_180368B10((_QWORD *)a1, 1);
  return v1;
}
