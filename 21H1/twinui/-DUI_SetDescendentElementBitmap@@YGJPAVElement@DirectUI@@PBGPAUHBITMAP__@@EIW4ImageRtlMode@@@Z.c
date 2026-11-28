/*
 * XREFs of ?DUI_SetDescendentElementBitmap@@YGJPAVElement@DirectUI@@PBGPAUHBITMAP__@@EIW4ImageRtlMode@@@Z @ 0x103CCCEB
 * Callers:
 *     ?_CreatePackageElement@CSimpleAppList@@AAEJPBGPAVCSimpleUserDefaultLocaleCaseInsensitiveStringArray@@PAPAVElement@DirectUI@@@Z @ 0x102B299E (-_CreatePackageElement@CSimpleAppList@@AAEJPBGPAVCSimpleUserDefaultLocaleCaseInsensitiveStringAr.c)
 *     ?SetIcon@CAppListTileElement@@QAEJ_NPAUHBITMAP__@@PAK@Z @ 0x102B5691 (-SetIcon@CAppListTileElement@@QAEJ_NPAUHBITMAP__@@PAK@Z.c)
 * Callees:
 *     ?DUI_SetElementBitmap@@YGJPAVElement@DirectUI@@PAUHBITMAP__@@EIW4ImageRtlMode@@_N@Z @ 0x103CCDA0 (-DUI_SetElementBitmap@@YGJPAVElement@DirectUI@@PAUHBITMAP__@@EIW4ImageRtlMode@@_N@Z.c)
 */

int __fastcall DUI_SetDescendentElementBitmap(DirectUI::Element *a1, int a2, HGDIOBJ ho, int a4, int a5, int a6)
{
  unsigned __int16 v7; // ax
  struct DirectUI::Element *Descendent; // eax
  int v9; // ecx

  v7 = StrToID(a2);
  Descendent = DirectUI::Element::FindDescendent(a1, v7);
  if ( Descendent )
    return DUI_SetElementBitmap(Descendent, ho, a4, a5, v9, 0);
  DeleteObject(ho);
  return -2147467259;
}
