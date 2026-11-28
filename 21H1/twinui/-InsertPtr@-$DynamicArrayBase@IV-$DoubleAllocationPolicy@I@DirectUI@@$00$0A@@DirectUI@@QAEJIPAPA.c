/*
 * XREFs of ?InsertPtr@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@QAEJIPAPAI@Z @ 0x102B3B99
 * Callers:
 *     ?Insert@?$DynamicArrayBase@PAVElement@DirectUI@@V?$DoubleAllocationPolicy@PAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QAEJIPAVElement@2@@Z @ 0x102B3B77 (-Insert@-$DynamicArrayBase@PAVElement@DirectUI@@V-$DoubleAllocationPolicy@PAVElement@DirectUI@@@.c)
 *     ?PopulateElementWithItemTiles@CAppListTileFactory@@UAGJPAUIEnumShellItems@@W4TILE_STYLE@@PAVElement@DirectUI@@@Z @ 0x102B3DE0 (-PopulateElementWithItemTiles@CAppListTileFactory@@UAGJPAUIEnumShellItems@@W4TILE_STYLE@@PAVElem.c)
 *     ?_PopulateElementWithExtensionTiles@CAppListTileFactory@@AAEJPAUIObjectArray@@W4TILE_STYLE@@PAVElement@DirectUI@@@Z @ 0x102B43A4 (-_PopulateElementWithExtensionTiles@CAppListTileFactory@@AAEJPAUIObjectArray@@W4TILE_STYLE@@PAVE.c)
 *     ?AddElement@CEntranceAnimationScheduler@@QAEJPAVElement@DirectUI@@@Z @ 0x1035F102 (-AddElement@CEntranceAnimationScheduler@@QAEJPAVElement@DirectUI@@@Z.c)
 *     ?s_DoContentTransition@SettingsController@@SGXPAVElement@DirectUI@@0@Z @ 0x1036060D (-s_DoContentTransition@SettingsController@@SGXPAVElement@DirectUI@@0@Z.c)
 *     ?FireContentTransition@@YGJPAVElement@DirectUI@@0PAK@Z @ 0x1036A47A (-FireContentTransition@@YGJPAVElement@DirectUI@@0PAK@Z.c)
 *     ?CreateNewDeviceMonitor@CEndpointManager@@AAEJPBG@Z @ 0x103C343B (-CreateNewDeviceMonitor@CEndpointManager@@AAEJPBG@Z.c)
 *     ?AddTile@CCollapsibleDeviceList@@QAEJIPBG00_N@Z @ 0x104064CB (-AddTile@CCollapsibleDeviceList@@QAEJIPBG00_N@Z.c)
 *     ?NotifyEnumerationComplete@CCollapsibleDeviceList@@QAEXXZ @ 0x10406892 (-NotifyEnumerationComplete@CCollapsibleDeviceList@@QAEXXZ.c)
 *     ?RemoveTile@CCollapsibleDeviceList@@QAEJPBG@Z @ 0x1040693D (-RemoveTile@CCollapsibleDeviceList@@QAEJPBG@Z.c)
 *     ?_GetTilesForAddition@CProjectDeviceList@@AAEJABV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@PAPAV?$DynamicArray@PAVElement@DirectUI@@$0A@@DirectUI@@PAPAV?$DynamicArray@I$0A@@4@@Z @ 0x10406E80 (-_GetTilesForAddition@CProjectDeviceList@@AAEJABV-$CCoSimpleArray@V-$ComPtr@UDeviceDisplayItem@@.c)
 * Callees:
 *     _memmove @ 0x10127BE8 (_memmove.c)
 *     ?CHeapBuffer_Reserve@?$DynamicArrayBase@PAVCEndpointMonitor@@V?$DoubleAllocationPolicy@PAVCEndpointMonitor@@@DirectUI@@$00$0A@@DirectUI@@CGJPAV12@I@Z @ 0x102B3815 (-CHeapBuffer_Reserve@-$DynamicArrayBase@PAVCEndpointMonitor@@V-$DoubleAllocationPolicy@PAVCEndpo.c)
 *     ?SwitchToHeap@?$DynamicArrayBase@PAVElement@DirectUI@@V?$DoubleAllocationPolicy@PAVElement@DirectUI@@@2@$00$0A@@DirectUI@@AAEJI@Z @ 0x102B3FE3 (-SwitchToHeap@-$DynamicArrayBase@PAVElement@DirectUI@@V-$DoubleAllocationPolicy@PAVElement@Direc.c)
 */

int __thiscall DirectUI::DynamicArrayBase<unsigned int,DirectUI::DoubleAllocationPolicy<unsigned int>,1,0>::InsertPtr(
        _DWORD *this,
        int a2,
        _DWORD *a3)
{
  unsigned int v4; // eax
  unsigned int v5; // ecx
  int v6; // esi
  int v7; // eax
  int v8; // eax
  int v9; // ecx
  _DWORD *v10; // ebx
  size_t v12; // [esp-4h] [ebp-14h]
  int v13; // [esp+Ch] [ebp-4h]

  v4 = *this & 0xFFFFFFF;
  v5 = v4 + 1;
  v13 = v4 + 1;
  if ( v4 + 1 < v4 || v5 > 0xFFFFFFF )
    return -2147024362;
  v6 = 0;
  if ( (*this & 0x10000000) == 0 && v4 == 2 )
  {
    v7 = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::SwitchToHeap(v5);
    v5 = v13;
    v6 = v7;
  }
  if ( v6 >= 0 )
  {
    if ( (*this & 0x10000000) != 0 )
    {
      v8 = DirectUI::DynamicArrayBase<CEndpointMonitor *,DirectUI::DoubleAllocationPolicy<CEndpointMonitor *>,1,0>::CHeapBuffer_Reserve(
             (int)this,
             v5);
      v9 = a2;
      v6 = v8;
      v10 = (_DWORD *)(v8 < 0 ? v13 : this[1] + 4 * a2);
    }
    else
    {
      v9 = a2;
      v6 = 0;
      v10 = &this[a2 + 1];
    }
    if ( v6 >= 0 )
    {
      LODWORD(v12) = 4 * ((*this & 0xFFFFFFF) - v9);
      memmove(v10 + 1, v10, v12);
      *this ^= (v13 ^ *this) & 0xFFFFFFF;
      if ( (*this & 0x20000000) != 0 )
        *v10 = 0;
      *a3 = v10;
    }
  }
  return v6;
}
