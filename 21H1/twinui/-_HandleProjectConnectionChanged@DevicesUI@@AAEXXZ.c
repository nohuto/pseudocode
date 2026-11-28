/*
 * XREFs of ?_HandleProjectConnectionChanged@DevicesUI@@AAEXXZ @ 0x104034CE
 * Callers:
 *     ?_CompleteProjectDeviceRePair@DevicesUI@@AAEXJ@Z @ 0x1040312D (-_CompleteProjectDeviceRePair@DevicesUI@@AAEXJ@Z.c)
 *     ?_HandleProjectAvailableDevicesUpdated@DevicesUI@@AAEXXZ @ 0x10403455 (-_HandleProjectAvailableDevicesUpdated@DevicesUI@@AAEXXZ.c)
 *     ?_ProjectHandleDeviceTileClickEvent@DevicesUI@@AAEXPAUIDeviceItemElement@@PAUDeviceItemClickEvent@@IPAUDeviceDisplayItem@@@Z @ 0x104041C1 (-_ProjectHandleDeviceTileClickEvent@DevicesUI@@AAEXPAUIDeviceItemElement@@PAUDeviceItemClickEven.c)
 *     ?s_ProxyWndProc@DevicesUI@@CGJPAUHWND__@@IIJ@Z @ 0x10404DA0 (-s_ProxyWndProc@DevicesUI@@CGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z @ 0x100A8C90 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QAEAAV012@ABV012@@Z.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100ACE5B (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_IsEmpty@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ @ 0x1039D77F (-_IsEmpty@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ.c)
 *     ?_HandleProjectConnectionStateChanged@DevicesUI@@AAEXXZ @ 0x104035C2 (-_HandleProjectConnectionStateChanged@DevicesUI@@AAEXXZ.c)
 *     ?SetStatus@CCollapsibleDeviceList@@QAEJPBG0_N@Z @ 0x10406A77 (-SetStatus@CCollapsibleDeviceList@@QAEJPBG0_N@Z.c)
 */

void __thiscall DevicesUI::_HandleProjectConnectionChanged(HINSTANCE this)
{
  int v2; // esi
  int v3; // esi
  int v4; // [esp+4h] [ebp-20h] BYREF
  int v5; // [esp+8h] [ebp-1Ch]
  int v6; // [esp+Ch] [ebp-18h]
  unsigned __int16 *v7; // [esp+10h] [ebp-14h] BYREF
  int v8; // [esp+14h] [ebp-10h]
  int v9; // [esp+18h] [ebp-Ch]
  int v10; // [esp+1Ch] [ebp-8h]
  int v11; // [esp+20h] [ebp-4h] BYREF

  if ( Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_IsEmpty((_DWORD *)this + 115) )
  {
    v11 = 0;
    v2 = *((_DWORD *)this + 113);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
    (*(void (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v2 + 48))(*(_DWORD *)(*(_DWORD *)v2 + 48), v2, &v11);
    v3 = *((_DWORD *)this + 114);
    v10 = v3;
    if ( v3 && v3 != v11 )
    {
      v7 = 0;
      v8 = 0;
      v9 = 0;
      v4 = 0;
      v5 = 0;
      v6 = 0;
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)&v4);
      v5 = -1;
      v6 = -1;
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)&v7);
      v8 = -1;
      v9 = -1;
      if ( (*(int (__thiscall **)(_DWORD, int, unsigned __int16 **, int *))(*(_DWORD *)v3 + 12))(
             *(_DWORD *)(*(_DWORD *)v3 + 12),
             v10,
             &v7,
             &v4) >= 0 )
        CCollapsibleDeviceList::SetStatus(
          *((CCollapsibleDeviceList **)this + 67),
          v7,
          (const unsigned __int16 *)&pszDefault,
          0);
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)&v4);
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((int)&v7);
    }
    Microsoft::WRL::ComPtr<IApplicationView>::operator=((int *)this + 114, &v11);
    if ( *((_DWORD *)this + 114) )
      DevicesUI::_HandleProjectConnectionStateChanged(this);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
  }
}
