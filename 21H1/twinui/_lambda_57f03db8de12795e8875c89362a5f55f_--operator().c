/*
 * XREFs of _lambda_57f03db8de12795e8875c89362a5f55f_::operator() @ 0x10153A94
 * Callers:
 *     CCollapsibleDeviceList::_ForEachTile__lambda_57f03db8de12795e8875c89362a5f55f___ @ 0x10153A2D (CCollapsibleDeviceList--_ForEachTile__lambda_57f03db8de12795e8875c89362a5f55f___.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Insert@?$DynamicArrayBase@PAVElement@DirectUI@@V?$DoubleAllocationPolicy@PAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QAEJIPAVElement@2@@Z @ 0x102B3B77 (-Insert@-$DynamicArrayBase@PAVElement@DirectUI@@V-$DoubleAllocationPolicy@PAVElement@DirectUI@@@.c)
 *     ?_FindDisplayItemByID@CProjectDeviceList@@CGHABV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@PBG@Z @ 0x10406DFA (-_FindDisplayItemByID@CProjectDeviceList@@CGHABV-$CCoSimpleArray@V-$ComPtr@UDeviceDisplayItem@@@.c)
 *     ?_GetDeviceTileID@CCollapsibleDeviceList@@KGJPAVElement@DirectUI@@PAPAG@Z @ 0x10406E3F (-_GetDeviceTileID@CCollapsibleDeviceList@@KGJPAVElement@DirectUI@@PAPAG@Z.c)
 */

char __thiscall lambda_57f03db8de12795e8875c89362a5f55f_::operator()(_DWORD **this, int a2, int a3)
{
  int v4; // ebx
  struct DirectUI::Element *v6; // [esp+0h] [ebp-14h]
  unsigned __int16 **v7; // [esp+4h] [ebp-10h]
  int v8; // [esp+8h] [ebp-Ch] BYREF
  int v9; // [esp+Ch] [ebp-8h]
  int v10; // [esp+10h] [ebp-4h]

  v8 = 0;
  v9 = 0;
  v10 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v8);
  v9 = -1;
  v10 = -1;
  if ( CCollapsibleDeviceList::_GetDeviceTileID(v6, v7) >= 0
    && CProjectDeviceList::_FindDisplayItemByID(*this, v8) == -1 )
  {
    *this[2] = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
                 *(_DWORD *)*this[1] & 0xFFFFFFF,
                 a2);
  }
  v4 = *this[2] >> 31;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v8);
  return v4;
}
