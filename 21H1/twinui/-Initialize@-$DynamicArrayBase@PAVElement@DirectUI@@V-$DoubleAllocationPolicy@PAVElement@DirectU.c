/*
 * XREFs of ?Initialize@?$DynamicArrayBase@PAVElement@DirectUI@@V?$DoubleAllocationPolicy@PAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QAEJI_N@Z @ 0x102B3B2C
 * Callers:
 *     ?PopulateElementWithItemTiles@CAppListTileFactory@@UAGJPAUIEnumShellItems@@W4TILE_STYLE@@PAVElement@DirectUI@@@Z @ 0x102B3DE0 (-PopulateElementWithItemTiles@CAppListTileFactory@@UAGJPAUIEnumShellItems@@W4TILE_STYLE@@PAVElem.c)
 *     ?_PopulateElementWithExtensionTiles@CAppListTileFactory@@AAEJPAUIObjectArray@@W4TILE_STYLE@@PAVElement@DirectUI@@@Z @ 0x102B43A4 (-_PopulateElementWithExtensionTiles@CAppListTileFactory@@AAEJPAUIObjectArray@@W4TILE_STYLE@@PAVE.c)
 *     ?Create@?$DynamicArrayBase@PAVElement@DirectUI@@V?$DoubleAllocationPolicy@PAVElement@DirectUI@@@2@$00$0A@@DirectUI@@SGJI_NPAPAV12@@Z @ 0x1035F2A4 (-Create@-$DynamicArrayBase@PAVElement@DirectUI@@V-$DoubleAllocationPolicy@PAVElement@DirectUI@@@.c)
 *     ?Initialize@CEntranceAnimationScheduler@@QAEJABUtagPOINT@@@Z @ 0x1035F3EF (-Initialize@CEntranceAnimationScheduler@@QAEJABUtagPOINT@@@Z.c)
 *     ?Create@?$DynamicArrayBase@IV?$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@SGJI_NPAPAV12@@Z @ 0x1040653E (-Create@-$DynamicArrayBase@IV-$DoubleAllocationPolicy@I@DirectUI@@$00$0A@@DirectUI@@SGJI_NPAPAV1.c)
 *     ?NotifyEnumerationComplete@CCollapsibleDeviceList@@QAEXXZ @ 0x10406892 (-NotifyEnumerationComplete@CCollapsibleDeviceList@@QAEXXZ.c)
 * Callees:
 *     ?SwitchToHeap@?$DynamicArrayBase@PAVElement@DirectUI@@V?$DoubleAllocationPolicy@PAVElement@DirectUI@@@2@$00$0A@@DirectUI@@AAEJI@Z @ 0x102B3FE3 (-SwitchToHeap@-$DynamicArrayBase@PAVElement@DirectUI@@V-$DoubleAllocationPolicy@PAVElement@Direc.c)
 */

int __thiscall DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Initialize(
        unsigned int *this,
        unsigned int a2,
        unsigned __int8 a3)
{
  *this = *this & 0x80000000 | (a3 << 29) & 0xA0000000;
  this[1] = 0;
  this[2] = 0;
  if ( a2 > 0xFFFFFFF )
    return -2147024809;
  if ( a2 <= 2 )
    return 0;
  return DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::SwitchToHeap(a2);
}
