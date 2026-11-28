/*
 * XREFs of ?allocate@?$allocator@G@std@@QAEPAGI@Z @ 0x69988202
 * Callers:
 *     ??$_Reallocate_grow_by@V_lambda_2b70dce17ee1239412236ff821cd936e_@@IG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AAEAAV01@IV_lambda_2b70dce17ee1239412236ff821cd936e_@@IG@Z @ 0x699878E8 (--$_Reallocate_grow_by@V_lambda_2b70dce17ee1239412236ff821cd936e_@@IG@-$basic_string@GU-$char_tr.c)
 *     ??$_Reallocate_for@V_lambda_2b7e716477254df52771775b37436d39_@@PBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AAEAAV01@IV_lambda_2b7e716477254df52771775b37436d39_@@PBG@Z @ 0x69998BE2 (--$_Reallocate_for@V_lambda_2b7e716477254df52771775b37436d39_@@PBG@-$basic_string@GU-$char_trait.c)
 *     ?overflow@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@MAEGG@Z @ 0x699A21A0 (-overflow@-$basic_stringbuf@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@MAEGG@Z.c)
 * Callees:
 *     ??2@YAPAXI@Z @ 0x699566B0 (--2@YAPAXI@Z.c)
 *     ??$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YGPAXI@Z @ 0x699878C1 (--$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YGPAXI@Z.c)
 */

LPVOID __stdcall std::allocator<unsigned short>::allocate(unsigned int a1)
{
  unsigned int v1; // ecx

  v1 = 2 * a1;
  if ( a1 > 0x7FFFFFFF )
    v1 = -1;
  if ( v1 >= 0x1000 )
    return (LPVOID)std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(v1);
  if ( v1 )
    return operator new(v1);
  return 0;
}
