/*
 * XREFs of ?Create@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@SGJI_NPAPAV12@@Z @ 0x1040653E
 * Callers:
 *     ?_GetTilesForAddition@CProjectDeviceList@@AAEJABV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@PAPAV?$DynamicArray@PAVElement@DirectUI@@$0A@@DirectUI@@PAPAV?$DynamicArray@I$0A@@4@@Z @ 0x10406E80 (-_GetTilesForAddition@CProjectDeviceList@@AAEJABV-$CCoSimpleArray@V-$ComPtr@UDeviceDisplayItem@@.c)
 * Callees:
 *     ?Initialize@?$DynamicArrayBase@PAVElement@DirectUI@@V?$DoubleAllocationPolicy@PAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QAEJI_N@Z @ 0x102B3B2C (-Initialize@-$DynamicArrayBase@PAVElement@DirectUI@@V-$DoubleAllocationPolicy@PAVElement@DirectU.c)
 */

int __stdcall DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::Create(
        unsigned int **a1)
{
  HANDLE ProcessHeap; // eax
  unsigned int *v2; // eax
  unsigned int *v3; // esi
  int v5; // ebx
  unsigned int v6; // ecx
  HANDLE v7; // eax
  HANDLE v8; // eax
  void *v9; // [esp-8h] [ebp-10h]
  SIZE_T v10; // [esp-4h] [ebp-Ch]

  LODWORD(v10) = 12;
  *a1 = 0;
  ProcessHeap = GetProcessHeap();
  v2 = (unsigned int *)HeapAlloc(ProcessHeap, 8u, v10);
  v3 = v2;
  if ( !v2 )
    return -2147024882;
  v5 = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Initialize(
         v2,
         0,
         1u);
  if ( v5 >= 0 )
  {
    *a1 = v3;
    return 0;
  }
  else
  {
    v6 = *v3;
    if ( ((unsigned int)&_ImageBase & *v3) != 0 )
    {
      if ( v3[1] )
      {
        v9 = (void *)v3[1];
        v7 = GetProcessHeap();
        HeapFree(v7, 0, v9);
        v3[1] = 0;
        v6 = *v3;
      }
      v3[2] = 0;
    }
    *v3 = v6 & 0xE0000000;
    v8 = GetProcessHeap();
    HeapFree(v8, 0, v3);
    return v5;
  }
}
