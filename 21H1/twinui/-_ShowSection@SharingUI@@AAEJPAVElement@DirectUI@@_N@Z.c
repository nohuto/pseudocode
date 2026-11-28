/*
 * XREFs of ?_ShowSection@SharingUI@@AAEJPAVElement@DirectUI@@_N@Z @ 0x1037FC8A
 * Callers:
 *     ?_EnumShortcuts@SharingUI@@AAEJPAVElement@DirectUI@@PAI@Z @ 0x1037F275 (-_EnumShortcuts@SharingUI@@AAEJPAVElement@DirectUI@@PAI@Z.c)
 *     ?_SyncAppSectionVisibility@SharingUI@@AAEJPAVElement@DirectUI@@PAI@Z @ 0x1037FE18 (-_SyncAppSectionVisibility@SharingUI@@AAEJPAVElement@DirectUI@@PAI@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall SharingUI::_ShowSection(SharingUI *this, struct DirectUI::Element *a2, bool a3)
{
  return DirectUI::Element::SetLayoutPos(a2, 4 * a3 - 3);
}
