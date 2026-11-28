/*
 * XREFs of ?_GetTilesForRemoval@CProjectDeviceList@@AAEJABV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@PAPAV?$DynamicArray@PAVElement@DirectUI@@$0A@@DirectUI@@@Z @ 0x104070F3
 * Callers:
 *     ?UpdateList@CProjectDeviceList@@QAEJABV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@_N@Z @ 0x10406BFD (-UpdateList@CProjectDeviceList@@QAEJABV-$CCoSimpleArray@V-$ComPtr@UDeviceDisplayItem@@@WRL@Micro.c)
 * Callees:
 *     CCollapsibleDeviceList::_ForEachTile__lambda_57f03db8de12795e8875c89362a5f55f___ @ 0x10153A2D (CCollapsibleDeviceList--_ForEachTile__lambda_57f03db8de12795e8875c89362a5f55f___.c)
 *     ?Create@?$DynamicArrayBase@PAVElement@DirectUI@@V?$DoubleAllocationPolicy@PAVElement@DirectUI@@@2@$00$0A@@DirectUI@@SGJI_NPAPAV12@@Z @ 0x1035F2A4 (-Create@-$DynamicArrayBase@PAVElement@DirectUI@@V-$DoubleAllocationPolicy@PAVElement@DirectUI@@@.c)
 */

int __thiscall CProjectDeviceList::_GetTilesForRemoval(int *this, int a2, unsigned int **a3)
{
  int v4; // edx
  unsigned int *v5; // esi
  unsigned int v6; // eax
  HANDLE ProcessHeap; // eax
  HANDLE v8; // eax
  void *v10; // [esp-4h] [ebp-24h]
  _DWORD v11[3]; // [esp+Ch] [ebp-14h] BYREF
  unsigned int *v12; // [esp+18h] [ebp-8h] BYREF
  int v13; // [esp+1Ch] [ebp-4h] BYREF

  *a3 = 0;
  v4 = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Create(
         (int)this,
         1u,
         &v12);
  if ( v4 < 0 )
    *a3 = 0;
  else
    *a3 = v12;
  v13 = v4;
  if ( v4 >= 0 )
  {
    v11[0] = a2;
    v11[2] = &v13;
    v11[1] = a3;
    CCollapsibleDeviceList::_ForEachTile__lambda_57f03db8de12795e8875c89362a5f55f___(this, (int)v11);
    v4 = v13;
    if ( v13 < 0 )
    {
      v5 = *a3;
      v6 = **a3;
      if ( ((unsigned int)&_ImageBase & v6) != 0 )
      {
        if ( v5[1] )
        {
          v10 = (void *)v5[1];
          ProcessHeap = GetProcessHeap();
          HeapFree(ProcessHeap, 0, v10);
          v6 = *v5;
          v5[1] = 0;
        }
        v5[2] = 0;
      }
      *v5 = v6 & 0xE0000000;
      v8 = GetProcessHeap();
      HeapFree(v8, 0, v5);
      v4 = v13;
      *a3 = 0;
    }
  }
  return v4;
}
