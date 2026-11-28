/*
 * XREFs of sub_180003424 @ 0x180003424
 * Callers:
 *     sub_1800033DC @ 0x1800033DC (sub_1800033DC.c)
 *     sub_1800A5448 @ 0x1800A5448 (sub_1800A5448.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     AssocElemCreateForKey @ 0x18024E2A0 (AssocElemCreateForKey.c)
 */

__int64 __fastcall sub_180003424(__int64 a1)
{
  __int64 v1; // rbx
  __int64 result; // rax

  v1 = a1 + 112;
  result = 0LL;
  if ( !*(_QWORD *)(a1 + 112) )
  {
    sub_180018090(a1 + 112);
    return AssocElemCreateForKey(&xmmword_18061F9F8, *(_QWORD *)(a1 + 120), &xmmword_18061F9A8, v1);
  }
  return result;
}
