/*
 * XREFs of ?_Xlen@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@CGXXZ @ 0x699881C4
 * Callers:
 *     ??$_Reallocate_grow_by@V_lambda_2b70dce17ee1239412236ff821cd936e_@@IG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AAEAAV01@IV_lambda_2b70dce17ee1239412236ff821cd936e_@@IG@Z @ 0x699878E8 (--$_Reallocate_grow_by@V_lambda_2b70dce17ee1239412236ff821cd936e_@@IG@-$basic_string@GU-$char_tr.c)
 *     ??$_Reallocate_for@V_lambda_2b7e716477254df52771775b37436d39_@@PBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AAEAAV01@IV_lambda_2b7e716477254df52771775b37436d39_@@PBG@Z @ 0x69998BE2 (--$_Reallocate_for@V_lambda_2b7e716477254df52771775b37436d39_@@PBG@-$basic_string@GU-$char_trait.c)
 * Callees:
 *     <none>
 */

void __noreturn std::wstring::_Xlen()
{
  std::_Xlength_error("string too long");
}
