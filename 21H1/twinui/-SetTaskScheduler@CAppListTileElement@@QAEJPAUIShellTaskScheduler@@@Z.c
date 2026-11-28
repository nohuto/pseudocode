/*
 * XREFs of ?SetTaskScheduler@CAppListTileElement@@QAEJPAUIShellTaskScheduler@@@Z @ 0x102B5726
 * Callers:
 *     ?_CreateElementForItem@CAppListTileFactory@@AAEJPAUIShellItem@@PAUIPropertyStore@@W4TILE_STYLE@@PAPAVElement@DirectUI@@@Z @ 0x102B41D5 (-_CreateElementForItem@CAppListTileFactory@@AAEJPAUIShellItem@@PAUIPropertyStore@@W4TILE_STYLE@@.c)
 * Callees:
 *     ??$IsSubclassOf@VCShellItemThumbnailElement@@@@YGHPAVElement@DirectUI@@@Z @ 0x102B4657 (--$IsSubclassOf@VCShellItemThumbnailElement@@@@YGHPAVElement@DirectUI@@@Z.c)
 *     ?SetTaskScheduler@CShellItemThumbnailElement@@QAEJPAUIShellTaskScheduler@@@Z @ 0x103E2640 (-SetTaskScheduler@CShellItemThumbnailElement@@QAEJPAUIShellTaskScheduler@@@Z.c)
 */

int __thiscall CAppListTileElement::SetTaskScheduler(CAppListTileElement *this, struct IShellTaskScheduler *a2)
{
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // eax
  CShellItemThumbnailElement *v5; // esi

  v3 = StrToID(L"Icon");
  Descendent = DirectUI::Element::FindDescendent(this, v3);
  v5 = Descendent;
  if ( Descendent && IsSubclassOf<CShellItemThumbnailElement>(Descendent) )
    return CShellItemThumbnailElement::SetTaskScheduler(v5, a2);
  else
    return -2147467259;
}
