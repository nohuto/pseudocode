/*
 * XREFs of ?AddElement@CEntranceAnimationScheduler@@QAEJPAVElement@DirectUI@@@Z @ 0x1035F102
 * Callers:
 *     ?_TransitionApplicationPaneContent@SettingsController@@AAEXPAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x10360471 (-_TransitionApplicationPaneContent@SettingsController@@AAEXPAVElement@DirectUI@@W4TRANSITION_CON.c)
 *     ?_TransitionApplicationPaneContent@AccountsSettingsController@@AAEXPAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x1036308D (-_TransitionApplicationPaneContent@AccountsSettingsController@@AAEXPAVElement@DirectUI@@W4TRANSI.c)
 * Callees:
 *     ?InsertPtr@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QAEJIPAPAI@Z @ 0x102B3B99 (-InsertPtr@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QAEJIPAPA.c)
 *     ?InsertPtr@?$DynamicArrayBase@UtagPOINT@@V?$DoubleAllocationPolicy@UtagPOINT@@@DirectUI@@$00$0A@@DirectUI@@QAEJIPAPAUtagPOINT@@@Z @ 0x1035F609 (-InsertPtr@-$DynamicArrayBase@UtagPOINT@@V-$DoubleAllocationPolicy@UtagPOINT@@@DirectUI@@$00$0A@.c)
 *     ?Remove@?$DynamicArrayBase@PAVElement@DirectUI@@V?$DoubleAllocationPolicy@PAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QAEXII@Z @ 0x1035F825 (-Remove@-$DynamicArrayBase@PAVElement@DirectUI@@V-$DoubleAllocationPolicy@PAVElement@DirectUI@@@.c)
 */

int __thiscall CEntranceAnimationScheduler::AddElement(CEntranceAnimationScheduler *this, struct DirectUI::Element *a2)
{
  int inserted; // esi
  _DWORD *v4; // ebx
  int v5; // ecx
  _DWORD *v6; // eax
  int v8; // [esp+8h] [ebp-Ch]
  int v9; // [esp+Ch] [ebp-8h]
  _DWORD *v10; // [esp+10h] [ebp-4h] BYREF

  if ( !*(_BYTE *)this )
    return -2147467259;
  v4 = (_DWORD *)((char *)this + 16);
  inserted = DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::InsertPtr(
               (_DWORD *)this + 4,
               *((_DWORD *)this + 4) & 0xFFFFFFF,
               &v10);
  if ( inserted >= 0 )
  {
    *v10 = a2;
    v9 = *((_DWORD *)this + 1);
    v8 = *((_DWORD *)this + 2);
    inserted = DirectUI::DynamicArrayBase<tagPOINT,DirectUI::DoubleAllocationPolicy<tagPOINT>,1,0>::InsertPtr(
                 *((_DWORD *)this + 7) & 0xFFFFFFF,
                 &v10);
    if ( inserted < 0 )
    {
      DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Remove(
        (*v4 & 0xFFFFFFF) - 1,
        v5);
    }
    else
    {
      v6 = v10;
      *v10 = v9;
      v6[1] = v8;
      DirectUI::Element::SetVisible(a2, 0);
    }
  }
  return inserted;
}
