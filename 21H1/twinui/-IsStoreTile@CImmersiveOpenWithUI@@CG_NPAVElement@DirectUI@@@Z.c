/*
 * XREFs of ?IsStoreTile@CImmersiveOpenWithUI@@CG_NPAVElement@DirectUI@@@Z @ 0x10286176
 * Callers:
 *     ?ClearRecentlyInstalledInList@CImmersiveOpenWithUI@@AAEXPAVAppItemList@@@Z @ 0x102843DD (-ClearRecentlyInstalledInList@CImmersiveOpenWithUI@@AAEXPAVAppItemList@@@Z.c)
 *     ?InvokeSelected@CImmersiveOpenWithUI@@AAEXPAUElementData@1@@Z @ 0x10285CF7 (-InvokeSelected@CImmersiveOpenWithUI@@AAEXPAUElementData@1@@Z.c)
 *     ?SetSelectedTile@CImmersiveOpenWithUI@@AAEXPAVElement@DirectUI@@@Z @ 0x102872FF (-SetSelectedTile@CImmersiveOpenWithUI@@AAEXPAVElement@DirectUI@@@Z.c)
 *     ?s_SortCallback@CImmersiveOpenWithUI@@CAHPBX0@Z @ 0x1028BB60 (-s_SortCallback@CImmersiveOpenWithUI@@CAHPBX0@Z.c)
 * Callees:
 *     <none>
 */

bool __thiscall CImmersiveOpenWithUI::IsStoreTile(DirectUI::Element *this)
{
  __int16 v2; // si

  v2 = StrToID(L"StoreTile");
  return this && v2 && DirectUI::Element::GetID(this) == v2;
}
