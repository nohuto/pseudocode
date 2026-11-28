/*
 * XREFs of ?Create@?$DynamicArrayBase@PAVElement@DirectUI@@V?$DoubleAllocationPolicy@PAVElement@DirectUI@@@2@$00$0A@@DirectUI@@SGJI_NPAPAV12@@Z @ 0x1035F2A4
 * Callers:
 *     ?s_DoContentTransition@SettingsController@@SGXPAVElement@DirectUI@@0@Z @ 0x1036060D (-s_DoContentTransition@SettingsController@@SGXPAVElement@DirectUI@@0@Z.c)
 *     ?FireContentTransition@@YGJPAVElement@DirectUI@@0PAK@Z @ 0x1036A47A (-FireContentTransition@@YGJPAVElement@DirectUI@@0PAK@Z.c)
 *     ?Initialize@CCollapsibleDeviceList@@QAEJPAVElement@DirectUI@@PAUIUnknown@@@Z @ 0x10406610 (-Initialize@CCollapsibleDeviceList@@QAEJPAVElement@DirectUI@@PAUIUnknown@@@Z.c)
 *     ?RemoveTile@CCollapsibleDeviceList@@QAEJPBG@Z @ 0x1040693D (-RemoveTile@CCollapsibleDeviceList@@QAEJPBG@Z.c)
 *     ?_GetTilesForAddition@CProjectDeviceList@@AAEJABV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@PAPAV?$DynamicArray@PAVElement@DirectUI@@$0A@@DirectUI@@PAPAV?$DynamicArray@I$0A@@4@@Z @ 0x10406E80 (-_GetTilesForAddition@CProjectDeviceList@@AAEJABV-$CCoSimpleArray@V-$ComPtr@UDeviceDisplayItem@@.c)
 *     ?_GetTilesForRemoval@CProjectDeviceList@@AAEJABV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@PAPAV?$DynamicArray@PAVElement@DirectUI@@$0A@@DirectUI@@@Z @ 0x104070F3 (-_GetTilesForRemoval@CProjectDeviceList@@AAEJABV-$CCoSimpleArray@V-$ComPtr@UDeviceDisplayItem@@@.c)
 * Callees:
 *     ?Initialize@?$DynamicArrayBase@PAVElement@DirectUI@@V?$DoubleAllocationPolicy@PAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QAEJI_N@Z @ 0x102B3B2C (-Initialize@-$DynamicArrayBase@PAVElement@DirectUI@@V-$DoubleAllocationPolicy@PAVElement@DirectU.c)
 */

int __fastcall DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Create(
        int a1,
        unsigned __int8 a2,
        unsigned int **a3)
{
  HANDLE ProcessHeap; // eax
  unsigned int *v5; // eax
  unsigned int *v6; // esi
  int v8; // ebx
  unsigned int v9; // ecx
  HANDLE v10; // eax
  HANDLE v11; // eax
  SIZE_T v12; // [esp-4h] [ebp-10h]
  void *v13; // [esp-4h] [ebp-10h]

  LODWORD(v12) = 12;
  *a3 = 0;
  ProcessHeap = GetProcessHeap();
  v5 = (unsigned int *)HeapAlloc(ProcessHeap, 8u, v12);
  v6 = v5;
  if ( !v5 )
    return -2147024882;
  v8 = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Initialize(
         v5,
         0,
         a2);
  if ( v8 >= 0 )
  {
    *a3 = v6;
    return 0;
  }
  else
  {
    v9 = *v6;
    if ( ((unsigned int)&_ImageBase & *v6) != 0 )
    {
      if ( v6[1] )
      {
        v13 = (void *)v6[1];
        v10 = GetProcessHeap();
        HeapFree(v10, 0, v13);
        v6[1] = 0;
        v9 = *v6;
      }
      v6[2] = 0;
    }
    *v6 = v9 & 0xE0000000;
    v11 = GetProcessHeap();
    HeapFree(v11, 0, v6);
    return v8;
  }
}
