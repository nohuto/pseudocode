/*
 * XREFs of sub_1802BF100 @ 0x1802BF100
 * Callers:
 *     sub_180157320 @ 0x180157320 (sub_180157320.c)
 *     sub_180157330 @ 0x180157330 (sub_180157330.c)
 *     sub_180157340 @ 0x180157340 (sub_180157340.c)
 *     sub_180157350 @ 0x180157350 (sub_180157350.c)
 *     sub_180157360 @ 0x180157360 (sub_180157360.c)
 *     sub_180157370 @ 0x180157370 (sub_180157370.c)
 *     sub_180157380 @ 0x180157380 (sub_180157380.c)
 *     sub_180157390 @ 0x180157390 (sub_180157390.c)
 *     sub_1801573A0 @ 0x1801573A0 (sub_1801573A0.c)
 *     sub_1801573B0 @ 0x1801573B0 (sub_1801573B0.c)
 *     sub_1801573C0 @ 0x1801573C0 (sub_1801573C0.c)
 *     sub_1801573D0 @ 0x1801573D0 (sub_1801573D0.c)
 * Callees:
 *     sub_180249B14 @ 0x180249B14 (sub_180249B14.c)
 */

__int64 __fastcall sub_1802BF100(__int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v3; // ecx
  signed __int64 v4; // rtt

  v1 = *(_QWORD *)(a1 + 184);
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v3 = v1 + 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 184), v1 + 1, v1);
    if ( v4 == v1 )
      return v3;
  }
  return (unsigned int)sub_180249B14((volatile signed __int32 *)(2 * v1 + 16));
}
