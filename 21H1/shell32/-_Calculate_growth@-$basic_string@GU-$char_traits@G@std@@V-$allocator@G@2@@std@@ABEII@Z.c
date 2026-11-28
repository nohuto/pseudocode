/*
 * XREFs of ?_Calculate_growth@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@ABEII@Z @ 0x69988113
 * Callers:
 *     ??$_Reallocate_grow_by@V_lambda_2b70dce17ee1239412236ff821cd936e_@@IG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AAEAAV01@IV_lambda_2b70dce17ee1239412236ff821cd936e_@@IG@Z @ 0x699878E8 (--$_Reallocate_grow_by@V_lambda_2b70dce17ee1239412236ff821cd936e_@@IG@-$basic_string@GU-$char_tr.c)
 *     ??$_Reallocate_for@V_lambda_2b7e716477254df52771775b37436d39_@@PBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AAEAAV01@IV_lambda_2b7e716477254df52771775b37436d39_@@PBG@Z @ 0x69998BE2 (--$_Reallocate_for@V_lambda_2b7e716477254df52771775b37436d39_@@PBG@-$basic_string@GU-$char_trait.c)
 * Callees:
 *     <none>
 */

int __thiscall std::wstring::_Calculate_growth(_DWORD *this, int a2)
{
  unsigned int v2; // esi
  unsigned int v3; // ecx
  int result; // eax

  if ( (a2 | 7u) > 0x7FFFFFFE )
    return 2147483646;
  v2 = this[5];
  v3 = v2 >> 1;
  if ( v2 > 2147483646 - (v2 >> 1) )
    return 2147483646;
  result = v3 + v2;
  if ( (a2 | 7u) >= v3 + v2 )
    return a2 | 7;
  return result;
}
