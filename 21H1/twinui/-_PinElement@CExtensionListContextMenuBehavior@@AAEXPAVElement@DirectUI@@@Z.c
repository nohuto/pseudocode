/*
 * XREFs of ?_PinElement@CExtensionListContextMenuBehavior@@AAEXPAVElement@DirectUI@@@Z @ 0x101BCD9D
 * Callers:
 *     ?_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AAEXABUTileContextMenuEvent@@@Z @ 0x101BCC47 (-_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AAEXABUTileContextMenuEvent@@@Z.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?TriggerMove@DuiPVLTrigger@DirectUI@@QAEJPAVElement@2@0H_NPAK@Z @ 0x101BCC13 (-TriggerMove@DuiPVLTrigger@DirectUI@@QAEJPAVElement@2@0H_NPAK@Z.c)
 *     ?DUI_GetChildElementCount@@YGIPAVElement@DirectUI@@@Z @ 0x103CCA94 (-DUI_GetChildElementCount@@YGIPAVElement@DirectUI@@@Z.c)
 */

void __thiscall CExtensionListContextMenuBehavior::_PinElement(
        struct DirectUI::Element **this,
        struct DirectUI::Element *a2)
{
  char v3; // al
  char v4; // bl
  struct DirectUI::Element *v5; // ecx
  int ChildElementCount; // eax
  bool v7; // [esp-8h] [ebp-2Ch]
  unsigned int *v8; // [esp-4h] [ebp-28h]
  _BYTE v9[4]; // [esp+Ch] [ebp-18h] BYREF
  int v10; // [esp+10h] [ebp-14h]
  void *v11; // [esp+20h] [ebp-4h] BYREF

  v10 = ExtensionListItemPinnedEvent::EventType;
  DirectUI::Element::FireEvent(a2, (struct DirectUI::Event *)v9, 1, 0);
  v3 = (*(int (__thiscall **)(struct DirectUI::Element *))(*(_DWORD *)a2 + 136))(a2);
  v11 = 0;
  v4 = v3;
  v8 = (unsigned int *)v5;
  ChildElementCount = DUI_GetChildElementCount(v5);
  DirectUI::DuiPVLTrigger::TriggerMove(&v11, a2, this[4], ChildElementCount, v7, v8);
  if ( v4 )
    (*(void (__thiscall **)(struct DirectUI::Element *))(*(_DWORD *)a2 + 84))(a2);
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v11);
}
