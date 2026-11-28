/*
 * XREFs of sub_1802BF160 @ 0x1802BF160
 * Callers:
 *     sub_1801573E0 @ 0x1801573E0 (sub_1801573E0.c)
 *     sub_1801573F0 @ 0x1801573F0 (sub_1801573F0.c)
 *     sub_180157400 @ 0x180157400 (sub_180157400.c)
 *     sub_180157410 @ 0x180157410 (sub_180157410.c)
 * Callees:
 *     sub_180249B14 @ 0x180249B14 (sub_180249B14.c)
 */

__int64 __fastcall sub_1802BF160(__int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v3; // ecx
  signed __int64 v4; // rtt

  v1 = *(_QWORD *)(a1 + 72);
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v3 = v1 + 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 72), v1 + 1, v1);
    if ( v4 == v1 )
      return v3;
  }
  return (unsigned int)sub_180249B14((volatile signed __int32 *)(2 * v1 + 16));
}
