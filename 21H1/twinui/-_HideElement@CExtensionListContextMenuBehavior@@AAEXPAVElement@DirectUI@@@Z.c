/*
 * XREFs of ?_HideElement@CExtensionListContextMenuBehavior@@AAEXPAVElement@DirectUI@@@Z @ 0x101BCD33
 * Callers:
 *     ?_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AAEXABUTileContextMenuEvent@@@Z @ 0x101BCC47 (-_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AAEXABUTileContextMenuEvent@@@Z.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?EnsureObject@DuiPVLTrigger@DirectUI@@IAEJXZ @ 0x101BCA5C (-EnsureObject@DuiPVLTrigger@DirectUI@@IAEJXZ.c)
 *     ?DUI_BubbleGetAdjacent@@YGPAVElement@DirectUI@@PAV12@0H@Z @ 0x103E1ADC (-DUI_BubbleGetAdjacent@@YGPAVElement@DirectUI@@PAV12@0H@Z.c)
 */

void __thiscall CExtensionListContextMenuBehavior::_HideElement(
        CExtensionListContextMenuBehavior *this,
        struct DirectUI::Element *a2)
{
  struct DirectUI::Element *Adjacent; // eax
  struct DirectUI::Element *v4; // [esp+0h] [ebp-Ch]
  int v5; // [esp+4h] [ebp-8h]
  void *v6; // [esp+8h] [ebp-4h] BYREF

  DirectUI::Element::GetRoot(a2);
  Adjacent = DUI_BubbleGetAdjacent(this, v4, v5);
  if ( Adjacent )
    (*(void (__thiscall **)(struct DirectUI::Element *))(*(_DWORD *)Adjacent + 84))(Adjacent);
  v6 = 0;
  if ( DirectUI::DuiPVLTrigger::EnsureObject(&v6) >= 0 )
    (*(void (__thiscall **)(_DWORD, void *, struct DirectUI::Element *, int, _DWORD))(*(_DWORD *)v6 + 12))(
      *(_DWORD *)(*(_DWORD *)v6 + 12),
      v6,
      a2,
      1,
      0);
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v6);
}
