/*
 * XREFs of ?UpdateList@CProjectDeviceList@@QAEJABV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@_N@Z @ 0x10406BFD
 * Callers:
 *     ?_HandleProjectAvailableDevicesUpdated@DevicesUI@@AAEXXZ @ 0x10403455 (-_HandleProjectAvailableDevicesUpdated@DevicesUI@@AAEXXZ.c)
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ @ 0x100AB0F6 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QAEXXZ.c)
 *     ?TriggerSearchFilterAdd@DuiPVLTrigger@DirectUI@@QAEJPAV?$DynamicArray@PAVElement@DirectUI@@$0A@@2@PAVElement@2@PAV?$DynamicArray@I$0A@@2@HPAK@Z @ 0x10406B97 (-TriggerSearchFilterAdd@DuiPVLTrigger@DirectUI@@QAEJPAV-$DynamicArray@PAVElement@DirectUI@@$0A@@.c)
 *     ?TriggerSearchFilterDelete@DuiPVLTrigger@DirectUI@@QAEJPAV?$DynamicArray@PAVElement@DirectUI@@$0A@@2@_NPAK@Z @ 0x10406BCD (-TriggerSearchFilterDelete@DuiPVLTrigger@DirectUI@@QAEJPAV-$DynamicArray@PAVElement@DirectUI@@$0.c)
 *     ?_GetTilesForAddition@CProjectDeviceList@@AAEJABV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@PAPAV?$DynamicArray@PAVElement@DirectUI@@$0A@@DirectUI@@PAPAV?$DynamicArray@I$0A@@4@@Z @ 0x10406E80 (-_GetTilesForAddition@CProjectDeviceList@@AAEJABV-$CCoSimpleArray@V-$ComPtr@UDeviceDisplayItem@@.c)
 *     ?_GetTilesForRemoval@CProjectDeviceList@@AAEJABV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@PAPAV?$DynamicArray@PAVElement@DirectUI@@$0A@@DirectUI@@@Z @ 0x104070F3 (-_GetTilesForRemoval@CProjectDeviceList@@AAEJABV-$CCoSimpleArray@V-$ComPtr@UDeviceDisplayItem@@@.c)
 */

int __thiscall CProjectDeviceList::UpdateList(int *this, int a2, int a3)
{
  int v4; // ecx
  int TilesForRemoval; // ebx
  int *v6; // esi
  int v7; // eax
  HANDLE ProcessHeap; // eax
  HANDLE v9; // eax
  int v10; // ecx
  int *v11; // esi
  int *v12; // edi
  int v13; // ecx
  unsigned int v14; // edi
  _DWORD *v15; // ecx
  int v16; // eax
  HANDLE v17; // eax
  HANDLE v18; // eax
  int v19; // eax
  HANDLE v20; // eax
  HANDLE v21; // eax
  void *v23; // [esp-8h] [ebp-24h]
  void *v24; // [esp-8h] [ebp-24h]
  void *v25; // [esp-8h] [ebp-24h]
  LPVOID v27; // [esp+10h] [ebp-Ch] BYREF
  LPVOID lpMem; // [esp+14h] [ebp-8h] BYREF
  LPVOID v29; // [esp+18h] [ebp-4h] BYREF

  TilesForRemoval = CProjectDeviceList::_GetTilesForRemoval(a2, &lpMem);
  if ( TilesForRemoval >= 0 )
  {
    v6 = (int *)lpMem;
    if ( (*(_DWORD *)lpMem & 0xFFFFFFF) != 0 )
    {
      v29 = 0;
      DirectUI::DuiPVLTrigger::TriggerSearchFilterDelete(&v29, (int)lpMem, v4, v4);
      CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v29);
      v6 = (int *)lpMem;
    }
    v7 = *v6;
    if ( ((unsigned int)&_ImageBase & *v6) != 0 )
    {
      if ( v6[1] )
      {
        v23 = (void *)v6[1];
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v23);
        v7 = *v6;
        v6[1] = 0;
      }
      v6[2] = 0;
    }
    *v6 = v7 & 0xE0000000;
    v9 = GetProcessHeap();
    HeapFree(v9, 0, v6);
    TilesForRemoval = CProjectDeviceList::_GetTilesForAddition(this, a2, &v27, &v29);
    if ( TilesForRemoval >= 0 )
    {
      v11 = (int *)v27;
      v12 = (int *)v29;
      if ( (*(_DWORD *)v27 & 0xFFFFFFF) != 0 )
      {
        v27 = 0;
        TilesForRemoval = DirectUI::DuiPVLTrigger::TriggerSearchFilterAdd(&v27, (int)v11, *this, (int)v29, v10, v10);
        if ( TilesForRemoval < 0 )
        {
          v13 = *v11;
          if ( (*v11 & 0xFFFFFFF) != 0 )
          {
            v14 = 0;
            do
            {
              if ( ((unsigned int)&_ImageBase & v13) != 0 )
                v15 = (_DWORD *)v11[1];
              else
                v15 = v11 + 1;
              DirectUI::Element::Destroy((DirectUI::Element *)v15[v14], 0);
              v13 = *v11;
              ++v14;
            }
            while ( v14 < (*v11 & 0xFFFFFFFu) );
            v12 = (int *)v29;
          }
        }
        CPropertyStoreHelperBase<IPropertyStore>::ClearPropertyStore(&v27);
      }
      v16 = *v11;
      if ( ((unsigned int)&_ImageBase & *v11) != 0 )
      {
        if ( v11[1] )
        {
          v24 = (void *)v11[1];
          v17 = GetProcessHeap();
          HeapFree(v17, 0, v24);
          v11[1] = 0;
          v16 = *v11;
        }
        v11[2] = 0;
      }
      *v11 = v16 & 0xE0000000;
      v18 = GetProcessHeap();
      HeapFree(v18, 0, v11);
      v19 = *v12;
      if ( ((unsigned int)&_ImageBase & *v12) != 0 )
      {
        if ( v12[1] )
        {
          v25 = (void *)v12[1];
          v20 = GetProcessHeap();
          HeapFree(v20, 0, v25);
          v19 = *v12;
          v12[1] = 0;
        }
        v12[2] = 0;
      }
      *v12 = v19 & 0xE0000000;
      v21 = GetProcessHeap();
      HeapFree(v21, 0, v12);
    }
  }
  return TilesForRemoval;
}
