/*
 * XREFs of ?_GetRatingBucketIndex@@YGHI@Z @ 0x69BBACCC
 * Callers:
 *     ?OnGetCategoryDescription@CRatingsCategorizer@@MAEJKPAPAUICategoryDescription@@@Z @ 0x69A824B0 (-OnGetCategoryDescription@CRatingsCategorizer@@MAEJKPAPAUICategoryDescription@@@Z.c)
 *     ?OnGetItemCategory@CRatingsCategorizer@@MAEJPAUICategorizableItem@@PAUIShellFolder2@@PAUtagPROPVARIANT@@@Z @ 0x69A83270 (-OnGetItemCategory@CRatingsCategorizer@@MAEJPAUICategorizableItem@@PAUIShellFolder2@@PAUtagPROPV.c)
 *     _SHELL32_GetRatingBucket@8 @ 0x69AD4840 (_SHELL32_GetRatingBucket@8.c)
 *     _SHELL32_NormalizeRating@8 @ 0x69AD4910 (_SHELL32_NormalizeRating@8.c)
 *     ?SimpleRatingToFilterCondition@@YGJIW4PROPDESC_FORMAT_FLAGS@@PAPAUIFilterCondition@@@Z @ 0x69BBA46C (-SimpleRatingToFilterCondition@@YGJIW4PROPDESC_FORMAT_FLAGS@@PAPAUIFilterCondition@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall _GetRatingBucketIndex(unsigned int a1)
{
  int result; // eax
  unsigned int i; // edx

  result = 0;
  if ( a1 != -10 )
  {
    for ( i = 1; i < 6; ++i )
    {
      if ( a1 < dword_6985E48C[result] )
        break;
      ++result;
    }
  }
  return result;
}
