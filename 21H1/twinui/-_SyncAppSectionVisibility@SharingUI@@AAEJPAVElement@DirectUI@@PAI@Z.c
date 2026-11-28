/*
 * XREFs of ?_SyncAppSectionVisibility@SharingUI@@AAEJPAVElement@DirectUI@@PAI@Z @ 0x1037FE18
 * Callers:
 *     ?_EnumApps@SharingUI@@AAEJPAUIExtensionList@@I0PAVElement@DirectUI@@PAI@Z @ 0x1037ED5D (-_EnumApps@SharingUI@@AAEJPAUIExtensionList@@I0PAVElement@DirectUI@@PAI@Z.c)
 *     ?_EnumMFUApps@SharingUI@@AAEJPAUIExtensionList@@IPAVElement@DirectUI@@PAPAU2@PAI@Z @ 0x1037EED5 (-_EnumMFUApps@SharingUI@@AAEJPAUIExtensionList@@IPAVElement@DirectUI@@PAPAU2@PAI@Z.c)
 *     ?_EnumShortcuts@SharingUI@@AAEJPAVElement@DirectUI@@PAI@Z @ 0x1037F275 (-_EnumShortcuts@SharingUI@@AAEJPAVElement@DirectUI@@PAI@Z.c)
 * Callees:
 *     ?_ShowSection@SharingUI@@AAEJPAVElement@DirectUI@@_N@Z @ 0x1037FC8A (-_ShowSection@SharingUI@@AAEJPAVElement@DirectUI@@_N@Z.c)
 *     ?DUI_GetChildElementCount@@YGIPAVElement@DirectUI@@@Z @ 0x103CCA94 (-DUI_GetChildElementCount@@YGIPAVElement@DirectUI@@@Z.c)
 */

int __thiscall SharingUI::_SyncAppSectionVisibility(SharingUI *this, struct DirectUI::Element *a2, SharingUI *a3)
{
  unsigned int ChildElementCount; // eax
  struct DirectUI::Element *savedregs; // [esp+0h] [ebp+0h]

  ChildElementCount = DUI_GetChildElementCount(savedregs);
  *(_DWORD *)a3 = ChildElementCount;
  return SharingUI::_ShowSection(a3, a2, ChildElementCount != 0);
}
