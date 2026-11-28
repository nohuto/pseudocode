/*
 * XREFs of ?DUI_SetElementFontSizeForScaleFactor@@YGJPAVElement@DirectUI@@N@Z @ 0x10284971
 * Callers:
 *     ?DUI_SetDescendentElementFontSizeForScaleFactor@@YGJPAVElement@DirectUI@@PBGN@Z @ 0x1028490C (-DUI_SetDescendentElementFontSizeForScaleFactor@@YGJPAVElement@DirectUI@@PBGN@Z.c)
 *     ?SetTileDescriptionText@CImmersiveOpenWithUI@@AAEJHPAVElement@DirectUI@@_N@Z @ 0x102875BC (-SetTileDescriptionText@CImmersiveOpenWithUI@@AAEJHPAVElement@DirectUI@@_N@Z.c)
 *     ?_CreateElementForStoreTile@CImmersiveOpenWithUI@@AAEJPAPAVElement@DirectUI@@@Z @ 0x10288B5B (-_CreateElementForStoreTile@CImmersiveOpenWithUI@@AAEJPAPAVElement@DirectUI@@@Z.c)
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AAEJXZ @ 0x1028A413 (-_InitializeTopologies@CImmersiveOpenWithUI@@AAEJXZ.c)
 *     ?_SetLayout@CImmersiveOpenWithUI@@AAEX_N@Z @ 0x1028B390 (-_SetLayout@CImmersiveOpenWithUI@@AAEX_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     __ftol2_sse @ 0x10153DB1 (__ftol2_sse.c)
 */

void *__thiscall DUI_SetElementFontSizeForScaleFactor(DirectUI::Element *this, double a2)
{
  void *v3; // eax
  void *v4; // esi
  unsigned int v6; // [esp+0h] [ebp-10h]
  const char *v7; // [esp+4h] [ebp-Ch]
  double FontSize; // [esp+8h] [ebp-8h]
  int retaddr; // [esp+14h] [ebp+4h]

  FontSize = (double)DirectUI::Element::GetFontSize(this);
  *((float *)&FontSize + 1) = FontSize * a2;
  v3 = (void *)DirectUI::Element::SetFontSize(this, (int)*((float *)&FontSize + 1));
  v4 = v3;
  if ( (int)v3 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    87,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
    v3,
    v6,
    v7,
    SLODWORD(FontSize));
  return v4;
}
