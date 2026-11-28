/*
 * XREFs of ?Register@TabbableItemList@@SGJXZ @ 0x103795F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VTabbableItemList@@VItemList@DirectUI@@V?$StandardCreator@VTabbableItemList@@@3@@DirectUI@@CGJPAUHINSTANCE__@@PBGPBQBUPropertyInfo@2@I_N@Z @ 0x10379478 (-Register@-$ClassInfo@VTabbableItemList@@VItemList@DirectUI@@V-$StandardCreator@VTabbableItemLis.c)
 */

int __stdcall TabbableItemList::Register()
{
  int v1; // [esp-Ch] [ebp-Ch]
  int v2; // [esp-8h] [ebp-8h]
  int v3; // [esp-4h] [ebp-4h]

  return DirectUI::ClassInfo<TabbableItemList,DirectUI::ItemList,DirectUI::StandardCreator<TabbableItemList>>::Register(
           v1,
           v2,
           v3);
}
