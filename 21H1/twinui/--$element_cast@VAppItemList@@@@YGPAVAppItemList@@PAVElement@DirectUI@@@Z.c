/*
 * XREFs of ??$element_cast@VAppItemList@@@@YGPAVAppItemList@@PAVElement@DirectUI@@@Z @ 0x102838D4
 * Callers:
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AAEJXZ @ 0x1028A413 (-_InitializeTopologies@CImmersiveOpenWithUI@@AAEJXZ.c)
 *     ?OnKeyFocusMoved@AppItemListContainer@@UAEXPAVElement@DirectUI@@0@Z @ 0x1028C1A0 (-OnKeyFocusMoved@AppItemListContainer@@UAEXPAVElement@DirectUI@@0@Z.c)
 * Callees:
 *     ??$IsSubclassOf@VAppItemList@@@@YGHPAVElement@DirectUI@@@Z @ 0x1028301B (--$IsSubclassOf@VAppItemList@@@@YGHPAVElement@DirectUI@@@Z.c)
 */

void *__thiscall element_cast<AppItemList>(void *this)
{
  int v2; // edi

  v2 = 0;
  if ( this && IsSubclassOf<AppItemList>(this) )
    return this;
  return (void *)v2;
}
