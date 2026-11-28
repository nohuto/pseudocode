/*
 * XREFs of sub_1805581EC @ 0x1805581EC
 * Callers:
 *     sub_1805583C0 @ 0x1805583C0 (sub_1805583C0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805581EC(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // r9

  result = *(unsigned int *)(a1 + 252);
  if ( (result & 4) != 0 )
  {
    v2 = 0x800000LL;
  }
  else
  {
    if ( (result & 2) != 0 )
      return result;
    v2 = 37748736LL;
  }
  return api_ms_win_shlwapi_ie_l1_1_0_165(*(_QWORD *)(a1 + 48), 4294967280LL, 46137344LL, v2);
}
