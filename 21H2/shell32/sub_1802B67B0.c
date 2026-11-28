/*
 * XREFs of sub_1802B67B0 @ 0x1802B67B0
 * Callers:
 *     sub_180157270 @ 0x180157270 (sub_180157270.c)
 *     sub_180157280 @ 0x180157280 (sub_180157280.c)
 *     sub_180157290 @ 0x180157290 (sub_180157290.c)
 * Callees:
 *     sub_180249B14 @ 0x180249B14 (sub_180249B14.c)
 */

__int64 __fastcall sub_1802B67B0(__int64 a1)
{
  signed __int64 v1; // rax
  unsigned int v3; // ecx
  signed __int64 v4; // rtt

  v1 = *(_QWORD *)(a1 + 40);
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 0x7FFFFFFF;
    v3 = v1 + 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 40), v1 + 1, v1);
    if ( v4 == v1 )
      return v3;
  }
  return (unsigned int)sub_180249B14((volatile signed __int32 *)(2 * v1 + 16));
}
