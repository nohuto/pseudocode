/*
 * XREFs of ??$element_cast@VTouchCheckBox@DirectUI@@@@YGPAVTouchCheckBox@DirectUI@@PAVElement@1@@Z @ 0x1028390C
 * Callers:
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AAEJXZ @ 0x1028A413 (-_InitializeTopologies@CImmersiveOpenWithUI@@AAEJXZ.c)
 * Callees:
 *     ??$IsSubclassOf@VTouchCheckBox@DirectUI@@@@YGHPAVElement@DirectUI@@@Z @ 0x1028308E (--$IsSubclassOf@VTouchCheckBox@DirectUI@@@@YGHPAVElement@DirectUI@@@Z.c)
 */

void *__thiscall element_cast<DirectUI::TouchCheckBox>(void *this)
{
  int v2; // edi

  v2 = 0;
  if ( this && IsSubclassOf<DirectUI::TouchCheckBox>(this) )
    return this;
  return (void *)v2;
}
