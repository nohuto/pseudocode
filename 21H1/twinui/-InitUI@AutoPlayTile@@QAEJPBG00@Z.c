/*
 * XREFs of ?InitUI@AutoPlayTile@@QAEJPBG00@Z @ 0x101CB590
 * Callers:
 *     ?CreateAndInitInProgress@AutoPlayTile@@SGJABVCDUIResourceManager@@PAVCAutoPlayHandlerChooser@@PAVElement@DirectUI@@PBG333KPAPAV45@@Z @ 0x101CAC56 (-CreateAndInitInProgress@AutoPlayTile@@SGJABVCDUIResourceManager@@PAVCAutoPlayHandlerChooser@@PA.c)
 *     ?_Init@AutoPlayTile@@AAEJPAUIAutoplayHandler@@PBG@Z @ 0x101CD4C6 (-_Init@AutoPlayTile@@AAEJPAUIAutoplayHandler@@PBG@Z.c)
 * Callees:
 *     ?_GetIconFromPath@AutoPlayTile@@AAEJPBGPAPAUHBITMAP__@@@Z @ 0x101CD35A (-_GetIconFromPath@AutoPlayTile@@AAEJPBGPAPAUHBITMAP__@@@Z.c)
 *     ?_InitializeColor@AutoPlayTile@@AAEJXZ @ 0x101CD5CB (-_InitializeColor@AutoPlayTile@@AAEJXZ.c)
 *     ?DUI_SetDescendentElementText@@YGJPAVElement@DirectUI@@PBG1PAUHINSTANCE__@@@Z @ 0x103CCD32 (-DUI_SetDescendentElementText@@YGJPAVElement@DirectUI@@PBG1PAUHINSTANCE__@@@Z.c)
 *     ?DUI_SetElementBitmap@@YGJPAVElement@DirectUI@@PAUHBITMAP__@@EIW4ImageRtlMode@@_N@Z @ 0x103CCDA0 (-DUI_SetElementBitmap@@YGJPAVElement@DirectUI@@PAUHBITMAP__@@EIW4ImageRtlMode@@_N@Z.c)
 */

int __thiscall AutoPlayTile::InitUI(
        AutoPlayTile *this,
        unsigned __int16 *a2,
        struct DirectUI::Element *a3,
        struct DirectUI::Element *a4)
{
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // edi
  AutoPlayTile *v7; // ecx
  int v8; // ecx
  int result; // eax
  const unsigned __int16 *v10; // [esp+0h] [ebp-Ch]
  const unsigned __int16 *v11; // [esp+0h] [ebp-Ch]
  HINSTANCE v12; // [esp+4h] [ebp-8h]
  HINSTANCE v13; // [esp+4h] [ebp-8h]
  HBITMAP v14; // [esp+8h] [ebp-4h] BYREF

  v5 = StrToID(L"eIcon");
  v14 = 0;
  Descendent = DirectUI::Element::FindDescendent(this, v5);
  if ( AutoPlayTile::_GetIconFromPath(v7, a2, &v14) >= 0 )
    DUI_SetElementBitmap(Descendent, v14, 2, -1, v8, 1);
  result = DUI_SetDescendentElementText(a3, 0, v10, v12);
  if ( result >= 0 )
  {
    if ( a4 )
      result = DUI_SetDescendentElementText(a4, 0, v11, v13);
    if ( result >= 0 )
    {
      result = AutoPlayTile::_InitializeColor(this);
      if ( result >= 0 )
        return DirectUI::TouchButton::SetHandleEnter(this, 1);
    }
  }
  return result;
}
