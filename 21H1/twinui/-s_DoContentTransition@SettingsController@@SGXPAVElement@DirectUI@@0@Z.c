/*
 * XREFs of ?s_DoContentTransition@SettingsController@@SGXPAVElement@DirectUI@@0@Z @ 0x1036060D
 * Callers:
 *     ?_TransitionApplicationPaneContent@SettingsController@@AAEXPAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x10360471 (-_TransitionApplicationPaneContent@SettingsController@@AAEXPAVElement@DirectUI@@W4TRANSITION_CON.c)
 *     ?_TransitionApplicationPaneContent@AccountsSettingsController@@AAEXPAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x1036308D (-_TransitionApplicationPaneContent@AccountsSettingsController@@AAEXPAVElement@DirectUI@@W4TRANSI.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?RelPixToPixel@DirectUI@@YGHH@Z @ 0x101CBCD9 (-RelPixToPixel@DirectUI@@YGHH@Z.c)
 *     ?InsertPtr@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QAEJIPAPAI@Z @ 0x102B3B99 (-InsertPtr@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QAEJIPAPA.c)
 *     ?Create@?$DynamicArrayBase@PAVElement@DirectUI@@V?$DoubleAllocationPolicy@PAVElement@DirectUI@@@2@$00$0A@@DirectUI@@SGJI_NPAPAV12@@Z @ 0x1035F2A4 (-Create@-$DynamicArrayBase@PAVElement@DirectUI@@V-$DoubleAllocationPolicy@PAVElement@DirectUI@@@.c)
 *     ?TriggerContentTransition@DuiPVLTrigger@DirectUI@@QAEJPAV?$DynamicArray@PAVElement@DirectUI@@$0A@@2@0PAVElement@2@UtagPOINT@@HPAK@Z @ 0x1035F90D (-TriggerContentTransition@DuiPVLTrigger@DirectUI@@QAEJPAV-$DynamicArray@PAVElement@DirectUI@@$0A.c)
 */

void __usercall SettingsController::s_DoContentTransition(
        DirectUI::Element *a1@<edx>,
        DirectUI::Element *a2@<ecx>,
        double a3@<st0>)
{
  DirectUI::Element *v3; // esi
  unsigned int *v4; // edi
  int v5; // eax
  int v6; // ecx
  int *v7; // ebx
  int v8; // eax
  _DWORD *v9; // eax
  const struct tagSIZE *Extent; // eax
  DirectUI::Value *v11; // ecx
  int v12; // esi
  struct DirectUI::Element *Parent; // eax
  int v14; // esi
  unsigned int v15; // eax
  HANDLE ProcessHeap; // eax
  HANDLE v17; // eax
  int v18; // eax
  HANDLE v19; // eax
  HANDLE v20; // eax
  void *v21; // [esp-4h] [ebp-28h]
  void *v22; // [esp-4h] [ebp-28h]
  char v23[4]; // [esp+Ch] [ebp-18h] BYREF
  const struct tagSIZE *v24; // [esp+10h] [ebp-14h]
  void *v25; // [esp+14h] [ebp-10h] BYREF
  DirectUI::Element *v26; // [esp+18h] [ebp-Ch]
  DirectUI::Element *v27; // [esp+1Ch] [ebp-8h]
  LPVOID lpMem; // [esp+20h] [ebp-4h] BYREF

  v25 = 0;
  v26 = a1;
  v3 = a2;
  v27 = a2;
  v4 = 0;
  v5 = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Create(
         (int)a2,
         0,
         (unsigned int **)&lpMem);
  if ( v5 < 0 )
    v7 = 0;
  else
    v7 = (int *)lpMem;
  if ( v5 < 0 )
    goto LABEL_17;
  v8 = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Create(
         v6,
         0,
         (unsigned int **)&lpMem);
  v4 = v8 < 0 ? 0 : (unsigned int *)lpMem;
  if ( v8 < 0 )
    goto LABEL_17;
  if ( DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::InsertPtr(
         v7,
         *v7 & 0xFFFFFFF,
         &lpMem) < 0 )
    goto LABEL_17;
  *(_DWORD *)lpMem = v3;
  if ( DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::InsertPtr(
         v4,
         *v4 & 0xFFFFFFF,
         &lpMem) < 0 )
    goto LABEL_17;
  v9 = lpMem;
  lpMem = 0;
  *v9 = v26;
  Extent = DirectUI::Element::GetExtent(v3, (struct DirectUI::Value **)&lpMem);
  v24 = Extent;
  if ( Extent )
  {
    DirectUI::Element::SetWidth(v3, Extent->cx);
    DirectUI::Element::SetHeight(v3, v24->cy);
  }
  v11 = (DirectUI::Value *)lpMem;
  lpMem = 0;
  if ( v11 )
    DirectUI::Value::Release(v11);
  v12 = DirectUI::RelPixToPixel(40, a3);
  ChangeCurrentAnimationScenario(1, dword_1004A288);
  Parent = DirectUI::Element::GetParent(v27);
  v14 = DirectUI::DuiPVLTrigger::TriggerContentTransition(&v25, (int)v7, (int)v4, (int)Parent, 4, (int)v23, v12, 0);
  ChangeCurrentAnimationScenario(0, dword_1004A288);
  if ( v14 < 0 )
  {
    v3 = v27;
LABEL_17:
    DirectUI::Element::SetLayoutPos(v26, 4);
    DirectUI::Element::SetLayoutPos(v3, -3);
  }
  if ( v4 )
  {
    v15 = *v4;
    if ( (*v4 & (unsigned int)&_ImageBase) != 0 )
    {
      if ( v4[1] )
      {
        v21 = (void *)v4[1];
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v21);
        v4[1] = 0;
        v15 = *v4;
      }
      v4[2] = 0;
    }
    *v4 = v15 & 0xE0000000;
    v17 = GetProcessHeap();
    HeapFree(v17, 0, v4);
  }
  if ( v7 )
  {
    v18 = *v7;
    if ( (*v7 & (unsigned int)&_ImageBase) != 0 )
    {
      if ( v7[1] )
      {
        v22 = (void *)v7[1];
        v19 = GetProcessHeap();
        HeapFree(v19, 0, v22);
        v7[1] = 0;
        v18 = *v7;
      }
      v7[2] = 0;
    }
    *v7 = v18 & 0xE0000000;
    v20 = GetProcessHeap();
    HeapFree(v20, 0, v7);
  }
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v25);
}
