/*
 * XREFs of ??1CDevicesFlow@@UAE@XZ @ 0x1036E31C
 * Callers:
 *     ??_ECDevicesFlow@@UAEPAXI@Z @ 0x1036E6F0 (--_ECDevicesFlow@@UAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?IsEmpty@?$CAutoHandle_Policy@PAX@@SG_NPAX@Z @ 0x100A9AF8 (-IsEmpty@-$CAutoHandle_Policy@PAX@@SG_NPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Close@?$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QAEXXZ @ 0x100FF1FB (-Close@-$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QAEX.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     _DllRelease@0 @ 0x1019C7A3 (_DllRelease@0.c)
 *     ??$CopyLocal@UIPrintTaskPriv@@@AgileGitPtr@@QBEJV?$ComPtrRef@V?$ComPtr@UIPrintTaskPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1036D6AE (--$CopyLocal@UIPrintTaskPriv@@@AgileGitPtr@@QBEJV-$ComPtrRef@V-$ComPtr@UIPrintTaskPriv@@@WRL@Mic.c)
 *     ?UninitThread@CDUIResourceManager@@QAEXXZ @ 0x103CD1AB (-UninitThread@CDUIResourceManager@@QAEXXZ.c)
 */

void __thiscall CDevicesFlow::~CDevicesFlow(CDevicesFlow *this)
{
  int v2; // ecx
  int v3; // ecx
  int v4; // eax
  void *v5; // ecx
  void *v6; // ecx
  void *v7; // ecx
  int *v8; // esi
  int *v9; // esi
  void *v10; // eax
  void *v11[3]; // [esp+10h] [ebp-10h] BYREF
  int v12; // [esp+1Ch] [ebp-4h]

  v2 = *((_DWORD *)this + 21);
  *(_DWORD *)this = &CDevicesFlow::`vftable';
  *((_DWORD *)this + 1) = &CDevicesFlow::`vftable'{for `IApplicationInvocableFlow'};
  *((_DWORD *)this + 2) = &CDevicesFlow::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDevicesFlow,IDevicesFlowProvider,CFlowBase>'};
  *((_DWORD *)this + 3) = &CDevicesFlow::`vftable'{for `IDevicesFlowProvider'};
  *((_DWORD *)this + 4) = &CDevicesFlow::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CFlowBase>>'};
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 16))(*(_DWORD *)(*(_DWORD *)v2 + 16), v2);
  v3 = *((_DWORD *)this + 15);
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v3 + 20))(
      *(_DWORD *)(*(_DWORD *)v3 + 20),
      *((_DWORD *)this + 15));
  if ( *((_DWORD *)this + 28) )
  {
    if ( *((_DWORD *)this + 26) )
      WaitForSingleObject(*((HANDLE *)this + 26), 0xFFFFFFFF);
    if ( *((_DWORD *)this + 27) )
      CoDecrementMTAUsage(*((CO_MTA_USAGE_COOKIE *)this + 27));
  }
  v4 = *((_DWORD *)this + 34);
  if ( v4 )
  {
    v5 = (void *)*((_DWORD *)this + 32);
    if ( v5 )
    {
      WaitForSingleObject(v5, 0xFFFFFFFF);
      v4 = *((_DWORD *)this + 34);
    }
    if ( *(_DWORD *)(v4 + 28) )
    {
      v11[0] = 0;
      if ( AgileGitPtr::CopyLocal<IPrintTaskPriv>((Microsoft::WRL::AgileRef *)(v4 + 28), v11) >= 0 )
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11[0] + 20))(*(_DWORD *)(*(_DWORD *)v11[0] + 20), v11[0]);
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v11);
    }
    if ( *((_DWORD *)this + 33) )
      CoDecrementMTAUsage(*((CO_MTA_USAGE_COOKIE *)this + 33));
  }
  if ( *((_BYTE *)this + 177) )
    CDUIResourceManager::UninitThread((CDUIResourceManager *)&g_SharingAndDevicesDUILifetimeManager);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 45);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 160);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 39);
  v12 = 0;
  v6 = (void *)*((_DWORD *)this + 36);
  *((_DWORD *)this + 36) = 0;
  if ( !CAutoHandle_Policy<void *>::IsEmpty(v6) )
    CloseHandle(v7);
  v12 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 35);
  v8 = (int *)*((_DWORD *)this + 34);
  *((_DWORD *)this + 34) = 0;
  if ( v8 )
  {
    v12 = 1;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v8 + 7);
    v12 = 2;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v8 + 6);
    v12 = -1;
    operator delete(v8);
  }
  v12 = 3;
  *((_DWORD *)this + 31) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::Close((char *)this + 124);
  v12 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 29);
  v9 = (int *)*((_DWORD *)this + 28);
  *((_DWORD *)this + 28) = 0;
  if ( v9 )
  {
    v12 = 4;
    Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(v9 + 6);
    v12 = -1;
    operator delete(v9);
  }
  v12 = 5;
  *((_DWORD *)this + 25) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::Close((char *)this + 100);
  v12 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 23);
  v10 = (void *)*((_DWORD *)this + 22);
  *((_DWORD *)this + 22) = 0;
  operator delete(v10);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 21);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this + 68);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 15);
  *((_DWORD *)this + 13) = -1073741823;
  *((_DWORD *)this + 4) = &CFlowBase::`vftable';
  DllRelease();
}
