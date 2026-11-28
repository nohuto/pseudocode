/*
 * XREFs of ?SetHotItem@CMenuToolbarBase@@QAEHHHHK@Z @ 0x69CDF54E
 * Callers:
 *     ?Exec@CMenuBand@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z @ 0x698F1940 (-Exec@CMenuBand@@UAGJPBU_GUID@@KKPAUtagVARIANT@@1@Z.c)
 *     ?_OnSelectArrow@CMenuBand@@AAEXH@Z @ 0x69CD67D9 (-_OnSelectArrow@CMenuBand@@AAEXH@Z.c)
 *     ?_OnWrapHotItem@CMenuToolbarBase@@IAEJPBUtagNMTBWRAPHOTITEM@@@Z @ 0x69CE0FF5 (-_OnWrapHotItem@CMenuToolbarBase@@IAEJPBUtagNMTBWRAPHOTITEM@@@Z.c)
 *     ?OnChange@CMenuSFToolbar@@UAGJJPBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x69CE3140 (-OnChange@CMenuSFToolbar@@UAGJJPBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     ?GetValidHotItem@CMenuToolbarBase@@QAEHHHHK@Z @ 0x69CDF01F (-GetValidHotItem@CMenuToolbarBase@@QAEHHHHK@Z.c)
 */

int __thiscall CMenuToolbarBase::SetHotItem(HWND *this, int a2, int a3, int a4, unsigned int a5)
{
  int ValidHotItem; // eax
  LPARAM _0; // [esp+0h] [ebp-4h]

  ValidHotItem = CMenuToolbarBase::GetValidHotItem((CMenuToolbarBase *)this, a2, a3, (int)this, (unsigned int)this);
  if ( ValidHotItem < 0 )
    return 0;
  SendMessageW(this[2], 0x45Eu, __PAIR64__(a5, ValidHotItem), _0);
  return 1;
}
