/*
 * XREFs of ?InsertPtr@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAVElement@2@@Z @ 0x180295AA4
 * Callers:
 *     ?PopulateElementWithItemTiles@CAppListTileFactory@@UEAAJPEAUIEnumShellItems@@W4TILE_STYLE@@PEAVElement@DirectUI@@@Z @ 0x180295D60 (-PopulateElementWithItemTiles@CAppListTileFactory@@UEAAJPEAUIEnumShellItems@@W4TILE_STYLE@@PEAVE.c)
 *     ?_PopulateElementWithExtensionTiles@CAppListTileFactory@@AEAAJPEAUIObjectArray@@W4TILE_STYLE@@PEAVElement@DirectUI@@@Z @ 0x1802961A0 (-_PopulateElementWithExtensionTiles@CAppListTileFactory@@AEAAJPEAUIObjectArray@@W4TILE_STYLE@@PE.c)
 *     ?AddElement@CEntranceAnimationScheduler@@QEAAJPEAVElement@DirectUI@@@Z @ 0x180369000 (-AddElement@CEntranceAnimationScheduler@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?s_DoContentTransition@SettingsController@@SAXPEAVElement@DirectUI@@0@Z @ 0x18036ABFC (-s_DoContentTransition@SettingsController@@SAXPEAVElement@DirectUI@@0@Z.c)
 *     ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z @ 0x180377FD8 (-FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z.c)
 *     ?CreateNewDeviceMonitor@CEndpointManager@@AEAAJPEBG@Z @ 0x1803EB324 (-CreateNewDeviceMonitor@CEndpointManager@@AEAAJPEBG@Z.c)
 *     _lambda_86e65edf426afffa470f4e224475e24b_::operator() @ 0x180442384 (_lambda_86e65edf426afffa470f4e224475e24b_--operator().c)
 *     ?AddTile@CCollapsibleDeviceList@@QEAAJIPEBG00_N@Z @ 0x180442430 (-AddTile@CCollapsibleDeviceList@@QEAAJIPEBG00_N@Z.c)
 *     ?RemoveTile@CCollapsibleDeviceList@@QEAAJPEBG@Z @ 0x180442BA0 (-RemoveTile@CCollapsibleDeviceList@@QEAAJPEBG@Z.c)
 *     ?_GetTilesForAddition@CProjectDeviceList@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@PEAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@PEAPEAV?$DynamicArray@I$0A@@4@@Z @ 0x180443300 (-_GetTilesForAddition@CProjectDeviceList@@AEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UDeviceDisplayItem.c)
 * Callees:
 *     memmove_0 @ 0x1800BA4EB (memmove_0.c)
 *     ?CHeapBuffer_InsertPtr@?$DynamicArrayBase@UtagPOINT@@V?$DoubleAllocationPolicy@UtagPOINT@@@DirectUI@@$00$0A@@DirectUI@@CAJPEAV12@IIPEAPEAUtagPOINT@@@Z @ 0x180295730 (-CHeapBuffer_InsertPtr@-$DynamicArrayBase@UtagPOINT@@V-$DoubleAllocationPolicy@UtagPOINT@@@Direc.c)
 *     ?SwitchToHeap@?$DynamicArrayBase@UtagPOINT@@V?$DoubleAllocationPolicy@UtagPOINT@@@DirectUI@@$00$0A@@DirectUI@@AEAAJI@Z @ 0x180295F54 (-SwitchToHeap@-$DynamicArrayBase@UtagPOINT@@V-$DoubleAllocationPolicy@UtagPOINT@@@DirectUI@@$00$.c)
 */

__int64 __fastcall DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::InsertPtr(
        _DWORD *a1,
        unsigned int a2,
        _QWORD *a3)
{
  unsigned int v3; // eax
  __int64 v4; // r14
  unsigned int v7; // ebp
  int v8; // ebx
  int inserted; // eax
  _QWORD *v10; // rsi
  void *Src; // [rsp+50h] [rbp+8h] BYREF

  v3 = *a1 & 0xFFFFFFF;
  v4 = a2;
  v7 = v3 + 1;
  if ( v3 + 1 < v3 || v7 > 0xFFFFFFF )
  {
    return (unsigned int)-2147024362;
  }
  else
  {
    v8 = 0;
    if ( (*a1 & 0x10000000) == 0 && v3 == 2 )
      v8 = DirectUI::DynamicArrayBase<tagPOINT,DirectUI::DoubleAllocationPolicy<tagPOINT>,1,0>::SwitchToHeap(a1, v7);
    if ( v8 >= 0 )
    {
      if ( (*a1 & 0x10000000) != 0 )
      {
        inserted = DirectUI::DynamicArrayBase<tagPOINT,DirectUI::DoubleAllocationPolicy<tagPOINT>,1,0>::CHeapBuffer_InsertPtr(
                     (__int64)a1,
                     v4,
                     v7,
                     &Src);
        v10 = Src;
        v8 = inserted;
      }
      else
      {
        v8 = 0;
        v10 = &a1[2 * v4 + 2];
      }
      if ( v8 >= 0 )
      {
        memmove_0(v10 + 1, v10, 8LL * ((*a1 & 0xFFFFFFF) - (unsigned int)v4));
        *a1 ^= (v7 ^ *a1) & 0xFFFFFFF;
        if ( (*a1 & 0x20000000) != 0 )
          *v10 = 0LL;
        *a3 = v10;
      }
    }
  }
  return (unsigned int)v8;
}
