/*
 * XREFs of ?_ShowDevicesUIError@DeviceHierarchy@@AAEJIPBG@Z @ 0x10406174
 * Callers:
 *     ?_LaunchTapSend@DeviceHierarchy@@AAEXXZ @ 0x10405CA7 (-_LaunchTapSend@DeviceHierarchy@@AAEXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?GenerateStringWithSourceTitle@@YGJW4SOURCE_TYPE@@PBGPAUHWND__@@W4AppNameType@@HPAGI@Z @ 0x1036A9B0 (-GenerateStringWithSourceTitle@@YGJW4SOURCE_TYPE@@PBGPAUHWND__@@W4AppNameType@@HPAGI@Z.c)
 *     ?CreateElement@CDUIResourceManager@@QBEJPBGPAVElement@DirectUI@@1PAKPAPAV23@@Z @ 0x103CC94A (-CreateElement@CDUIResourceManager@@QBEJPBGPAVElement@DirectUI@@1PAKPAPAV23@@Z.c)
 *     ?SetHeader@DevicesUIError@@QAEJPBG0@Z @ 0x1040584B (-SetHeader@DevicesUIError@@QAEJPBG0@Z.c)
 *     ?_CreateChainedPopupWindow@DeviceHierarchy@@AAEJIPAPAUIPopupWindow@@@Z @ 0x10405949 (-_CreateChainedPopupWindow@DeviceHierarchy@@AAEJIPAPAUIPopupWindow@@@Z.c)
 */

HRESULT __thiscall DeviceHierarchy::_ShowDevicesUIError(DeviceHierarchy *this, unsigned int a2, unsigned __int16 *a3)
{
  unsigned int v4; // ecx
  HRESULT v5; // edi
  int v6; // ecx
  struct IPopupWindow *v7; // esi
  DirectUI::Element *Root; // eax
  struct DirectUI::Element *Descendent; // eax
  unsigned __int16 v11; // [esp-4h] [ebp-21Ch]
  struct DirectUI::Element *v12; // [esp+Ch] [ebp-20Ch] BYREF
  struct IPopupWindow *v13; // [esp+10h] [ebp-208h] BYREF
  unsigned __int16 v14[256]; // [esp+14h] [ebp-204h] BYREF

  v13 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v13);
  v5 = DeviceHierarchy::_CreateChainedPopupWindow(this, v4, &v13);
  if ( v5 >= 0 )
  {
    v5 = CDUIResourceManager::CreateElement(
           (CDUIResourceManager *)&g_SharingAndDevicesDUILifetimeManager,
           L"DevicesUIError",
           0,
           0,
           0,
           &v12);
    if ( v5 >= 0 )
    {
      if ( GenerateStringWithSourceTitle(
             *((_DWORD *)this + 49),
             *((const WCHAR **)this + 41),
             *((_DWORD *)this + 38),
             1,
             0,
             v14,
             v6) >= 0 )
        DevicesUIError::SetHeader(v12, v14, a3);
      v7 = v13;
      v5 = (*(int (__thiscall **)(_DWORD, struct IPopupWindow *, struct DirectUI::Element *))(*(_DWORD *)v13 + 172))(
             *(_DWORD *)(*(_DWORD *)v13 + 172),
             v13,
             v12);
      if ( v5 >= 0 )
      {
        v5 = (*(int (__thiscall **)(_DWORD, struct IPopupWindow *))(*(_DWORD *)v7 + 136))(
               *(_DWORD *)(*(_DWORD *)v7 + 136),
               v7);
        if ( v5 >= 0 )
        {
          v11 = StrToID(L"UpButton");
          Root = DirectUI::Element::GetRoot(v12);
          Descendent = DirectUI::Element::FindDescendent(Root, v11);
          if ( Descendent )
            (*(void (__thiscall **)(struct DirectUI::Element *))(*(_DWORD *)Descendent + 84))(Descendent);
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v13);
  return v5;
}
