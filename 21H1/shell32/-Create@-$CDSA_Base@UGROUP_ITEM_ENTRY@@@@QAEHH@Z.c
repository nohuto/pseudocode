/*
 * XREFs of ?Create@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QAEHH@Z @ 0x69C01709
 * Callers:
 *     ?_InsertGroup@CListViewHost@@AAEJIH@Z @ 0x69C05252 (-_InsertGroup@CListViewHost@@AAEJIH@Z.c)
 *     ?_PrimeGroupCollection@CListViewHost@@AAEJI@Z @ 0x69C05CCD (-_PrimeGroupCollection@CListViewHost@@AAEJI@Z.c)
 * Callees:
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 */

BOOL __thiscall CDSA_Base<GROUP_ITEM_ENTRY>::Create(HDSA *this, int cItemGrow)
{
  HDSA v3; // eax

  v3 = DSA_Create(12, cItemGrow);
  *this = v3;
  return v3 != 0;
}
