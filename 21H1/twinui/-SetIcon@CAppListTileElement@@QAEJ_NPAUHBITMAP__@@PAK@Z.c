/*
 * XREFs of ?SetIcon@CAppListTileElement@@QAEJ_NPAUHBITMAP__@@PAK@Z @ 0x102B5691
 * Callers:
 *     ?CreateElement@CAppListTileFactory@@UAGJPBGPAUHINSTANCE__@@PAUHBITMAP__@@PAKW4TILE_STYLE@@PAPAVElement@DirectUI@@@Z @ 0x102B3930 (-CreateElement@CAppListTileFactory@@UAGJPBGPAUHINSTANCE__@@PAUHBITMAP__@@PAKW4TILE_STYLE@@PAPAVE.c)
 * Callees:
 *     ?DUI_SetDescendentElementBitmap@@YGJPAVElement@DirectUI@@PBGPAUHBITMAP__@@EIW4ImageRtlMode@@@Z @ 0x103CCCEB (-DUI_SetDescendentElementBitmap@@YGJPAVElement@DirectUI@@PBGPAUHBITMAP__@@EIW4ImageRtlMode@@@Z.c)
 */

int __thiscall CAppListTileElement::SetIcon(CAppListTileElement *this, bool a2, HBITMAP a3, unsigned int *a4)
{
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // eax
  int result; // eax

  if ( !a4 )
    return DUI_SetDescendentElementBitmap(this, L"Icon", a3, (unsigned __int8)(a2 + 1), 255, this);
  v5 = StrToID(L"IconBackground");
  Descendent = DirectUI::Element::FindDescendent(this, v5);
  result = DirectUI::Element::SetBackgroundColor(Descendent, *a4);
  if ( result >= 0 )
    return DUI_SetDescendentElementBitmap(this, L"Icon", a3, (unsigned __int8)(a2 + 1), 255, this);
  return result;
}
