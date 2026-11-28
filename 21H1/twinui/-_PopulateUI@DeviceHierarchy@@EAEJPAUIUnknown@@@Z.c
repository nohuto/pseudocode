/*
 * XREFs of ?_PopulateUI@DeviceHierarchy@@EAEJPAUIUnknown@@@Z @ 0x10405F50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?GenerateStringWithSourceTitle@@YGJW4SOURCE_TYPE@@PBGPAUHWND__@@W4AppNameType@@HPAGI@Z @ 0x1036A9B0 (-GenerateStringWithSourceTitle@@YGJW4SOURCE_TYPE@@PBGPAUHWND__@@W4AppNameType@@HPAGI@Z.c)
 *     ?_SetFocusOnFirstItem@FlowUIBase@@IAE_NPAVElement@DirectUI@@@Z @ 0x10379E45 (-_SetFocusOnFirstItem@FlowUIBase@@IAE_NPAVElement@DirectUI@@@Z.c)
 *     ??$As@UIDevicesFlowProvider@@@?$ComPtr@UIDevicesFlow@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIDevicesFlowProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x10402095 (--$As@UIDevicesFlowProvider@@@-$ComPtr@UIDevicesFlow@@@WRL@Microsoft@@QBEJV-$ComPtrRef@V-$ComPtr.c)
 *     ?SetDescendentLayoutPos@@YGXPAVElement@DirectUI@@PBGH_N@Z @ 0x10402B27 (-SetDescendentLayoutPos@@YGXPAVElement@DirectUI@@PBGH_N@Z.c)
 *     ?WinIsProximityProviderAvailable@@YG_NXZ @ 0x104058A6 (-WinIsProximityProviderAvailable@@YG_NXZ.c)
 *     ?_InitTapToSend@DeviceHierarchy@@AAEXXZ @ 0x10405BD6 (-_InitTapToSend@DeviceHierarchy@@AAEXXZ.c)
 */

int __thiscall DeviceHierarchy::_PopulateUI(DeviceHierarchy *this, struct IUnknown *a2)
{
  int v3; // esi
  _DWORD *v4; // ebx
  int v5; // esi
  int v6; // ecx
  bool v7; // al
  int v9; // [esp+0h] [ebp-214h]
  bool v10; // [esp+4h] [ebp-210h]
  int v11; // [esp+Ch] [ebp-208h] BYREF
  unsigned __int16 v12[256]; // [esp+10h] [ebp-204h] BYREF

  v3 = *((_DWORD *)this + 71);
  v4 = (_DWORD *)((char *)this + 280);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 70);
  v5 = (*(int (__thiscall **)(_DWORD, int, _DWORD *))(*(_DWORD *)v3 + 12))(*(_DWORD *)(*(_DWORD *)v3 + 12), v3, v4);
  if ( v5 >= 0 )
  {
    v11 = 0;
    v5 = Microsoft::WRL::ComPtr<IDevicesFlow>::As<IDevicesFlowProvider>(v4, &v11);
    if ( v5 >= 0 )
    {
      v5 = (*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v11 + 36))(
             *(_DWORD *)(*(_DWORD *)v11 + 36),
             v11,
             *((_DWORD *)this + 51));
      if ( v5 >= 0 )
      {
        v5 = (*(int (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v11 + 40))(
               *(_DWORD *)(*(_DWORD *)v11 + 40),
               v11,
               *((_DWORD *)this + 41));
        if ( v5 >= 0 )
        {
          *((_BYTE *)this + 200) = 0;
          FlowUIBase::_SetFocusOnFirstItem(this, this);
          v7 = WinIsProximityProviderAvailable() && !IsOS(0x1Du);
          *((_BYTE *)this + 267) = v7;
          if ( v7 )
          {
            SetDescendentLayoutPos(
              (int)L"eTapToSendView",
              this,
              (struct DirectUI::Element *)1,
              (const unsigned __int16 *)1,
              v9,
              v10);
            DeviceHierarchy::_InitTapToSend(this);
          }
          if ( GenerateStringWithSourceTitle(
                 *((_DWORD *)this + 49),
                 *((const WCHAR **)this + 41),
                 *((_DWORD *)this + 38),
                 1,
                 0,
                 v12,
                 v6) >= 0 )
            DirectUI::Element::SetContentString(*((DirectUI::Element **)this + 69), v12);
        }
      }
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v11);
  }
  return v5;
}
