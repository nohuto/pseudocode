/*
 * XREFs of ?DUI_SetDescendentElementFontSizeForScaleFactor@@YGJPAVElement@DirectUI@@PBGN@Z @ 0x1028490C
 * Callers:
 *     ?InitializeFocus@CImmersiveOpenWithUI@@AAEXXZ @ 0x10285999 (-InitializeFocus@CImmersiveOpenWithUI@@AAEXXZ.c)
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x10286640 (-OnListenedEvent@CImmersiveOpenWithUI@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z.c)
 *     ?_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AAEJPAUIAssocHandler@@PBG_NPAPAVElement@DirectUI@@PAPAUISharedBitmap@@PAW4AppCategories@@@Z @ 0x10288DE6 (-_CreateTileForAssocHandler@CImmersiveOpenWithUI@@AAEJPAUIAssocHandler@@PBG_NPAPAVElement@Direct.c)
 *     ?_InitializeTopologies@CImmersiveOpenWithUI@@AAEJXZ @ 0x1028A413 (-_InitializeTopologies@CImmersiveOpenWithUI@@AAEJXZ.c)
 *     ?_SetLayout@CImmersiveOpenWithUI@@AAEX_N@Z @ 0x1028B390 (-_SetLayout@CImmersiveOpenWithUI@@AAEX_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?DUI_SetElementFontSizeForScaleFactor@@YGJPAVElement@DirectUI@@N@Z @ 0x10284971 (-DUI_SetElementFontSizeForScaleFactor@@YGJPAVElement@DirectUI@@N@Z.c)
 */

int __userpurge DUI_SetDescendentElementFontSizeForScaleFactor@<eax>(
        int a1@<edx>,
        DirectUI::Element *a2@<ecx>,
        double a3,
        double a4)
{
  unsigned __int16 v5; // ax
  int v6; // esi
  void *v8; // eax
  _BYTE v9[12]; // [esp+0h] [ebp-10h]
  unsigned int v10; // [esp+8h] [ebp-8h]
  const char *v11; // [esp+Ch] [ebp-4h]
  int savedregs; // [esp+10h] [ebp+0h]
  int retaddr; // [esp+14h] [ebp+4h]

  v5 = StrToID(a1);
  if ( !DirectUI::Element::FindDescendent(a2, v5) )
  {
    v6 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      94,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
      (void *)0x80070490,
      *(unsigned int *)&v9[8],
      v11,
      savedregs);
    return v6;
  }
  *(double *)v9 = a3;
  v8 = (void *)DUI_SetElementFontSizeForScaleFactor((struct DirectUI::Element *)LODWORD(a3), *(double *)&v9[4]);
  v6 = (int)v8;
  if ( (int)v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      95,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
      v8,
      v10,
      v11,
      savedregs);
    return v6;
  }
  return 0;
}
