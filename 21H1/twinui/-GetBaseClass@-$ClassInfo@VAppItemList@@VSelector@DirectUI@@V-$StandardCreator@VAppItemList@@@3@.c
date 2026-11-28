/*
 * XREFs of ?GetBaseClass@?$ClassInfo@VAppItemList@@VSelector@DirectUI@@V?$StandardCreator@VAppItemList@@@3@@DirectUI@@UBEPAUIClassInfo@2@XZ @ 0x1028BEC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
int DirectUI::ClassInfo<AppItemList,DirectUI::Selector,DirectUI::StandardCreator<AppItemList>>::GetBaseClass()
{
  return DirectUI::Selector::GetClassInfoPtr();
}
