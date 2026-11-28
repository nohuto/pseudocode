/*
 * XREFs of ?_InitPropVariantFromRating@@YGJIPAUtagPROPVARIANT@@@Z @ 0x69BBAD24
 * Callers:
 *     ?OnGetItemCategory@CRatingsCategorizer@@MAEJPAUICategorizableItem@@PAUIShellFolder2@@PAUtagPROPVARIANT@@@Z @ 0x69A83270 (-OnGetItemCategory@CRatingsCategorizer@@MAEJPAUICategorizableItem@@PAUIShellFolder2@@PAUtagPROPV.c)
 *     _SHELL32_NormalizeRating@8 @ 0x69AD4910 (_SHELL32_NormalizeRating@8.c)
 *     ?GetDisplayText@CRatingsControl@@UAGJPAPAG@Z @ 0x69BB9E30 (-GetDisplayText@CRatingsControl@@UAGJPAPAG@Z.c)
 *     ?GetValue@CRatingsControl@@UAGJABU_GUID@@PAPAX@Z @ 0x69BB9F80 (-GetValue@CRatingsControl@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?v_OnGetValue@CRatingsControl@@UAEJPAPAG@Z @ 0x69BBB6F0 (-v_OnGetValue@CRatingsControl@@UAEJPAPAG@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall _InitPropVariantFromRating(int a1, int a2)
{
  *(_WORD *)a2 = 0;
  if ( a1 )
  {
    *(_WORD *)a2 = 19;
    *(_DWORD *)(a2 + 8) = a1;
  }
  return 0;
}
