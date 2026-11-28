/*
 * XREFs of sub_1803AE8A8 @ 0x1803AE8A8
 * Callers:
 *     sub_1800DAC70 @ 0x1800DAC70 (sub_1800DAC70.c)
 *     sub_1803AEFD8 @ 0x1803AEFD8 (sub_1803AEFD8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803AE8A8(volatile signed __int32 *lpMem)
{
  __int64 v1; // rdx
  __int64 v2; // rdx

  v1 = *((_QWORD *)lpMem + 16);
  if ( v1 )
    *(_QWORD *)(v1 + 120) = *((_QWORD *)lpMem + 15);
  v2 = *((_QWORD *)lpMem + 15);
  if ( v2 )
    *(_QWORD *)(v2 + 128) = *((_QWORD *)lpMem + 16);
  *((_QWORD *)lpMem + 15) = 0LL;
  *((_QWORD *)lpMem + 16) = 0LL;
  return sub_180069930(lpMem);
}
