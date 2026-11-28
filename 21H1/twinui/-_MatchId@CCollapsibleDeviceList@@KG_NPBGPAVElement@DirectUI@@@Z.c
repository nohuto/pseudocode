/*
 * XREFs of ?_MatchId@CCollapsibleDeviceList@@KG_NPBGPAVElement@DirectUI@@@Z @ 0x10407196
 * Callers:
 *     CCollapsibleDeviceList::_ForEachTile__lambda_49fa9796314703a11fb5fd2749eb5fa8___ @ 0x10406434 (CCollapsibleDeviceList--_ForEachTile__lambda_49fa9796314703a11fb5fd2749eb5fa8___.c)
 *     ?_GetTilesForAddition@CProjectDeviceList@@AAEJABV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@PAPAV?$DynamicArray@PAVElement@DirectUI@@$0A@@DirectUI@@PAPAV?$DynamicArray@I$0A@@4@@Z @ 0x10406E80 (-_GetTilesForAddition@CProjectDeviceList@@AAEJABV-$CCoSimpleArray@V-$ComPtr@UDeviceDisplayItem@@.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?_GetDeviceTileID@CCollapsibleDeviceList@@KGJPAVElement@DirectUI@@PAPAG@Z @ 0x10406E3F (-_GetDeviceTileID@CCollapsibleDeviceList@@KGJPAVElement@DirectUI@@PAPAG@Z.c)
 */

bool __fastcall CCollapsibleDeviceList::_MatchId(const WCHAR *a1, int a2)
{
  bool v2; // bl
  LPCWCH lpString2; // [esp+Ch] [ebp-Ch] BYREF
  int v7; // [esp+10h] [ebp-8h]
  int v8; // [esp+14h] [ebp-4h]

  v2 = 0;
  lpString2 = 0;
  v7 = 0;
  v8 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpString2);
  v7 = -1;
  v8 = -1;
  if ( CCollapsibleDeviceList::_GetDeviceTileID(a2, &lpString2) >= 0 && a1 && lpString2 )
    v2 = CompareStringOrdinal(a1, -1, lpString2, -1, 0) == 2;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&lpString2);
  return v2;
}
