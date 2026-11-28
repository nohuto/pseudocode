/*
 * XREFs of ?_DoKeyboardRearrange@CAppListTileRearrangeBehavior@@AAEXI@Z @ 0x102B7BE9
 * Callers:
 *     ?OnInput@CAppListTileRearrangeBehavior@@UAGJPAVElement@DirectUI@@PAUInputEvent@3@@Z @ 0x102B7930 (-OnInput@CAppListTileRearrangeBehavior@@UAGJPAVElement@DirectUI@@PAUInputEvent@3@@Z.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?SendRearrangeEvent@CRearrangeBehavior@@MAEXPAURearrangeEvent@@@Z @ 0x102AFE70 (-SendRearrangeEvent@CRearrangeBehavior@@MAEXPAURearrangeEvent@@@Z.c)
 *     ?TriggerMove@DuiPVLTrigger@DirectUI@@QAEJPAVElement@2@0HPAK@Z @ 0x102B7A11 (-TriggerMove@DuiPVLTrigger@DirectUI@@QAEJPAVElement@2@0HPAK@Z.c)
 *     ?DUI_ElementGetAdjacent@@YGPAVElement@DirectUI@@PAV12@00H@Z @ 0x103E1B47 (-DUI_ElementGetAdjacent@@YGPAVElement@DirectUI@@PAV12@00H@Z.c)
 */

void __thiscall CAppListTileRearrangeBehavior::_DoKeyboardRearrange(
        CAppListTileRearrangeBehavior *this,
        struct DirectUI::Element *a2)
{
  DirectUI::Element *v3; // esi
  struct DirectUI::Element *Parent; // ebx
  DirectUI::Element *Adjacent; // eax
  unsigned int *v6; // ecx
  int Index; // eax
  unsigned int *v8; // [esp-4h] [ebp-44h]
  struct DirectUI::Element *v9; // [esp+0h] [ebp-40h]
  int v10; // [esp+4h] [ebp-3Ch]
  _BYTE v11[4]; // [esp+Ch] [ebp-34h] BYREF
  int v12; // [esp+10h] [ebp-30h]
  int v13; // [esp+20h] [ebp-20h]
  int v14; // [esp+24h] [ebp-1Ch]
  char v15; // [esp+30h] [ebp-10h]
  DirectUI::Element *v16; // [esp+34h] [ebp-Ch]
  int v17; // [esp+38h] [ebp-8h]
  void *v18; // [esp+3Ch] [ebp-4h] BYREF

  v3 = (DirectUI::Element *)*((_DWORD *)this + 7);
  Parent = DirectUI::Element::GetParent(v3);
  Adjacent = DUI_ElementGetAdjacent(v3, a2, v9, v10);
  if ( Adjacent )
  {
    v18 = 0;
    v8 = v6;
    Index = DirectUI::Element::GetIndex(Adjacent);
    DirectUI::DuiPVLTrigger::TriggerMove(&v18, v3, Parent, Index, v8);
    v12 = RearrangeEvent::Rearrange;
    v13 = 0;
    v14 = 0;
    v15 = 0;
    v16 = v3;
    v17 = 5;
    CRearrangeBehavior::SendRearrangeEvent((DirectUI::Element **)this, (struct RearrangeEvent *)v11);
    CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v18);
  }
}
