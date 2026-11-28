/*
 * XREFs of sub_1803B05F0 @ 0x1803B05F0
 * Callers:
 *     sub_18015A340 @ 0x18015A340 (sub_18015A340.c)
 *     sub_18015A350 @ 0x18015A350 (sub_18015A350.c)
 *     sub_18015A360 @ 0x18015A360 (sub_18015A360.c)
 *     sub_18015A370 @ 0x18015A370 (sub_18015A370.c)
 *     sub_1803B0650 @ 0x1803B0650 (sub_1803B0650.c)
 * Callees:
 *     sub_1803AFFB4 @ 0x1803AFFB4 (sub_1803AFFB4.c)
 */

__int64 __fastcall sub_1803B05F0(__int64 a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 40));
  if ( !v1 && a1 )
    sub_1803AFFB4((_QWORD *)a1);
  return v1;
}
