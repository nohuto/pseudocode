/*
 * XREFs of sub_180112B64 @ 0x180112B64
 * Callers:
 *     sub_1800A6FE0 @ 0x1800A6FE0 (sub_1800A6FE0.c)
 * Callees:
 *     sub_180068B1C @ 0x180068B1C (sub_180068B1C.c)
 *     sub_180112BC4 @ 0x180112BC4 (sub_180112BC4.c)
 */

__int64 __fastcall sub_180112B64(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rbx

  v6 = 0LL;
  if ( sub_180068B1C(a1) )
  {
    sub_180112BC4(*(_QWORD *)(a1 + 1040), a2, a3);
    return 1LL;
  }
  return v6;
}
