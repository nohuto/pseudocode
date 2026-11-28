/*
 * XREFs of ??$element_cast@VItemList@DirectUI@@@@YGPAVItemList@DirectUI@@PAVElement@1@@Z @ 0x102B36A8
 * Callers:
 *     ?_PopulateElementWithExtensionTiles@CAppListTileFactory@@AAEJPAUIObjectArray@@W4TILE_STYLE@@PAVElement@DirectUI@@@Z @ 0x102B43A4 (-_PopulateElementWithExtensionTiles@CAppListTileFactory@@AAEJPAUIObjectArray@@W4TILE_STYLE@@PAVE.c)
 *     ?Show@CSharableItemSelectorFlyout@@UAGJABUtagPOINT@@@Z @ 0x103808B0 (-Show@CSharableItemSelectorFlyout@@UAGJABUtagPOINT@@@Z.c)
 * Callees:
 *     ??$IsSubclassOf@VItemList@DirectUI@@@@YGHPAVElement@DirectUI@@@Z @ 0x102B35A6 (--$IsSubclassOf@VItemList@DirectUI@@@@YGHPAVElement@DirectUI@@@Z.c)
 */

void *__thiscall element_cast<DirectUI::ItemList>(void *this)
{
  int v2; // edi

  v2 = 0;
  if ( this && IsSubclassOf<DirectUI::ItemList>(this) )
    return this;
  return (void *)v2;
}
