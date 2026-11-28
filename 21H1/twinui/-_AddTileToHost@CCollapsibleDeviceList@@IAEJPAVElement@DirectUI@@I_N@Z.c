/*
 * XREFs of ?_AddTileToHost@CCollapsibleDeviceList@@IAEJPAVElement@DirectUI@@I_N@Z @ 0x10406D9F
 * Callers:
 *     ?AddTile@CCollapsibleDeviceList@@QAEJIPBG00_N@Z @ 0x104064CB (-AddTile@CCollapsibleDeviceList@@QAEJIPBG00_N@Z.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?TriggerAdd@DuiPVLTrigger@DirectUI@@QAEJPAVElement@2@0IHPAK@Z @ 0x10406B63 (-TriggerAdd@DuiPVLTrigger@DirectUI@@QAEJPAVElement@2@0IHPAK@Z.c)
 */

int __thiscall CCollapsibleDeviceList::_AddTileToHost(
        struct DirectUI::Element **this,
        struct DirectUI::Element *a2,
        unsigned int a3,
        bool a4)
{
  int v5; // esi
  void *v7; // [esp+8h] [ebp-4h] BYREF

  if ( a4 )
  {
    v7 = 0;
    v5 = DirectUI::DuiPVLTrigger::TriggerAdd(&v7, a2, *this, a3, (int)this, (unsigned int *)this);
    CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v7);
  }
  else
  {
    v5 = DirectUI::Element::SetLayoutPos(a2, 1);
    if ( v5 >= 0 )
      return DirectUI::Element::Insert(*this, a2, a3);
  }
  return v5;
}
