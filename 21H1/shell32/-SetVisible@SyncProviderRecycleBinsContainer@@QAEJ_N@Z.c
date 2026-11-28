/*
 * XREFs of ?SetVisible@SyncProviderRecycleBinsContainer@@QAEJ_N@Z @ 0x698DB42F
 * Callers:
 *     ?Create@SyncProviderRecycleBinsContainer@@SGJPAVElement@DirectUI@@PAKPAPAV23@@Z @ 0x698DA2BA (-Create@SyncProviderRecycleBinsContainer@@SGJPAVElement@DirectUI@@PAKPAPAV23@@Z.c)
 *     ?LayoutInitialized@SyncProviderRecycleBinsContainer@@UAGJXZ @ 0x698DA3C0 (-LayoutInitialized@SyncProviderRecycleBinsContainer@@UAGJXZ.c)
 * Callees:
 *     <none>
 */

int __thiscall SyncProviderRecycleBinsContainer::SetVisible(SyncProviderRecycleBinsContainer *this, bool a2)
{
  return DirectUI::Element::SetLayoutPos(this, a2 ? 3 : -3);
}
