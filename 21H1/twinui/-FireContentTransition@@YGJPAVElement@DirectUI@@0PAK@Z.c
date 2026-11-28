/*
 * XREFs of ?FireContentTransition@@YGJPAVElement@DirectUI@@0PAK@Z @ 0x1036A47A
 * Callers:
 *     ?_HideRunningShares@FlowUIBase@@MAEXPAVElement@DirectUI@@0@Z @ 0x10379A60 (-_HideRunningShares@FlowUIBase@@MAEXPAVElement@DirectUI@@0@Z.c)
 *     ?_OnEntryCountChanged@FlowUIBase@@IAEJXZ @ 0x10379BB3 (-_OnEntryCountChanged@FlowUIBase@@IAEJXZ.c)
 *     ?_ShowRunningShares@FlowUIBase@@MAEXKABU_GUID@@@Z @ 0x10379EB0 (-_ShowRunningShares@FlowUIBase@@MAEXKABU_GUID@@@Z.c)
 *     ?_TransitionViewTo@SharingUI@@AAEXPAVElement@DirectUI@@_N@Z @ 0x1037FFA4 (-_TransitionViewTo@SharingUI@@AAEXPAVElement@DirectUI@@_N@Z.c)
 *     ?_PlayToSyncUIToState@DevicesUI@@AAEX_N@Z @ 0x10403BD9 (-_PlayToSyncUIToState@DevicesUI@@AAEX_N@Z.c)
 *     ?_PrintSyncUIToState@DevicesUI@@AAEX_N@Z @ 0x10404018 (-_PrintSyncUIToState@DevicesUI@@AAEX_N@Z.c)
 *     ?_UpdateErrorDisplay@DevicesUI@@AAEX_N@Z @ 0x10404B4D (-_UpdateErrorDisplay@DevicesUI@@AAEX_N@Z.c)
 *     ?_HandleInvokeDevicesUI@DeviceHierarchy@@AAEXW4DEVICESFLOW_FLAGS@@@Z @ 0x10405B4F (-_HandleInvokeDevicesUI@DeviceHierarchy@@AAEXW4DEVICESFLOW_FLAGS@@@Z.c)
 *     ?s_ProxyWndProc@DeviceHierarchy@@CGJPAUHWND__@@IIJ@Z @ 0x10406370 (-s_ProxyWndProc@DeviceHierarchy@@CGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?RelPixToPixel@DirectUI@@YGHH@Z @ 0x101CBCD9 (-RelPixToPixel@DirectUI@@YGHH@Z.c)
 *     ?InsertPtr@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QAEJIPAPAI@Z @ 0x102B3B99 (-InsertPtr@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QAEJIPAPA.c)
 *     ?Create@?$DynamicArrayBase@PAVElement@DirectUI@@V?$DoubleAllocationPolicy@PAVElement@DirectUI@@@2@$00$0A@@DirectUI@@SGJI_NPAPAV12@@Z @ 0x1035F2A4 (-Create@-$DynamicArrayBase@PAVElement@DirectUI@@V-$DoubleAllocationPolicy@PAVElement@DirectUI@@@.c)
 *     ?TriggerContentTransition@DuiPVLTrigger@DirectUI@@QAEJPAV?$DynamicArray@PAVElement@DirectUI@@$0A@@2@0PAVElement@2@UtagPOINT@@HPAK@Z @ 0x1035F90D (-TriggerContentTransition@DuiPVLTrigger@DirectUI@@QAEJPAV-$DynamicArray@PAVElement@DirectUI@@$0A.c)
 */

int __userpurge FireContentTransition@<eax>(
        DirectUI::Element *a1@<edx>,
        DirectUI::Element *a2@<ecx>,
        double a3@<st0>,
        struct DirectUI::Element *a4,
        struct DirectUI::Element *a5,
        unsigned int *a6)
{
  unsigned int *v6; // esi
  int v7; // eax
  int v8; // ecx
  int v9; // ebx
  int *v10; // edi
  int v11; // eax
  int inserted; // eax
  DirectUI::Element *v13; // ebx
  const struct tagSIZE *Extent; // eax
  DirectUI::Value *v15; // ecx
  struct DirectUI::Element *Parent; // eax
  unsigned int v17; // eax
  HANDLE ProcessHeap; // eax
  HANDLE v19; // eax
  int v20; // eax
  HANDLE v21; // eax
  HANDLE v22; // eax
  int v24; // [esp-14h] [ebp-30h]
  void *v25; // [esp-10h] [ebp-2Ch]
  void *v26; // [esp-10h] [ebp-2Ch]
  int v27; // [esp+0h] [ebp-1Ch] BYREF
  struct tagSIZE *v28; // [esp+8h] [ebp-14h] BYREF
  void *v29; // [esp+Ch] [ebp-10h] BYREF
  DirectUI::Element *v30; // [esp+10h] [ebp-Ch]
  LPVOID lpMem; // [esp+14h] [ebp-8h] BYREF
  DirectUI::Element *v32; // [esp+18h] [ebp-4h]

  v32 = a1;
  v30 = a2;
  if ( a4 )
    *(_DWORD *)a4 = 0;
  v29 = 0;
  v6 = 0;
  v7 = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Create(
         (int)a2,
         0,
         (unsigned int **)&lpMem);
  v9 = v7;
  if ( v7 < 0 )
    v10 = 0;
  else
    v10 = (int *)lpMem;
  if ( v7 < 0 )
    goto LABEL_22;
  v11 = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Create(
          v8,
          0,
          (unsigned int **)&lpMem);
  v9 = v11;
  v6 = v11 < 0 ? 0 : (unsigned int *)lpMem;
  if ( v11 < 0 )
    goto LABEL_22;
  inserted = DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::InsertPtr(
               v10,
               *v10 & 0xFFFFFFF,
               &v28);
  v13 = v30;
  if ( inserted >= 0 )
    v28->cx = (LONG)v30;
  if ( DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::InsertPtr(
         v6,
         *v6 & 0xFFFFFFF,
         &v28) >= 0 )
    v28->cx = (LONG)v32;
  lpMem = 0;
  Extent = DirectUI::Element::GetExtent(v13, (struct DirectUI::Value **)&lpMem);
  v28 = (struct tagSIZE *)Extent;
  if ( Extent )
  {
    DirectUI::Element::SetWidth(v13, Extent->cx);
    DirectUI::Element::SetHeight(v13, v28->cy);
  }
  v15 = (DirectUI::Value *)lpMem;
  lpMem = 0;
  if ( v15 )
    DirectUI::Value::Release(v15);
  DirectUI::Element::SetLayoutPos(v32, -3);
  DirectUI::Element::RemoveLocalValue(
    v32,
    (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::WidthProp);
  DirectUI::Element::RemoveLocalValue(
    v32,
    (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::HeightProp);
  v24 = DirectUI::RelPixToPixel(40, a3);
  Parent = DirectUI::Element::GetParent(v13);
  v9 = DirectUI::DuiPVLTrigger::TriggerContentTransition(&v29, (int)v10, (int)v6, (int)Parent, -1, (int)&v27, v24, 0);
  if ( v9 < 0 )
  {
LABEL_22:
    DirectUI::Element::SetLayoutPos(v32, -1);
    DirectUI::Element::SetLayoutPos(v30, -3);
  }
  else if ( a4 )
  {
    *(_DWORD *)a4 = v27;
  }
  if ( v6 )
  {
    v17 = *v6;
    if ( ((unsigned int)&_ImageBase & *v6) != 0 )
    {
      if ( v6[1] )
      {
        v25 = (void *)v6[1];
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v25);
        v6[1] = 0;
        v17 = *v6;
      }
      v6[2] = 0;
    }
    *v6 = v17 & 0xE0000000;
    v19 = GetProcessHeap();
    HeapFree(v19, 0, v6);
  }
  if ( v10 )
  {
    v20 = *v10;
    if ( ((unsigned int)&_ImageBase & *v10) != 0 )
    {
      if ( v10[1] )
      {
        v26 = (void *)v10[1];
        v21 = GetProcessHeap();
        HeapFree(v21, 0, v26);
        v20 = *v10;
        v10[1] = 0;
      }
      v10[2] = 0;
    }
    *v10 = v20 & 0xE0000000;
    v22 = GetProcessHeap();
    HeapFree(v22, 0, v10);
  }
  CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v29);
  return v9;
}
