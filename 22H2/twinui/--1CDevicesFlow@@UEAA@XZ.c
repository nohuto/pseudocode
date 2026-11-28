/*
 * XREFs of ??1CDevicesFlow@@UEAA@XZ @ 0x18037CB24
 * Callers:
 *     ??_GCDevicesFlow@@UEAAPEAXI@Z @ 0x18037D094 (--_GCDevicesFlow@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x18000DD44 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Close@?$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x18004326C (-Close@-$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAA.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B1F0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18009BB50 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDevicesFlow::~CDevicesFlow(CDevicesFlow *this)
{
  __int64 *v2; // r14
  __int64 v3; // rcx
  __int64 v4; // rcx
  void *v5; // rcx
  CO_MTA_USAGE_COOKIE v6; // rcx
  __int64 v7; // rax
  void *v8; // rcx
  Microsoft::WRL::AgileRef *v9; // rdi
  int v10; // eax
  void *v11; // rcx
  CO_MTA_USAGE_COOKIE v12; // rcx
  char *v13; // rcx
  __int64 *v14; // rdi
  __int64 *v15; // rdi
  void *v16; // rcx
  void *v17; // [rsp+50h] [rbp+8h] BYREF

  *(_QWORD *)this = &CDevicesFlow::`vftable';
  *((_QWORD *)this + 1) = &CDevicesFlow::`vftable'{for `IApplicationInvocableFlow'};
  *((_QWORD *)this + 2) = &CDevicesFlow::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDevicesFlow,IDevicesFlowProvider,CFlowBase>'};
  *((_QWORD *)this + 3) = &CDevicesFlow::`vftable'{for `IDevicesFlowProvider'};
  *((_QWORD *)this + 4) = &CDevicesFlow::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CFlowBase>>'};
  v2 = (__int64 *)((char *)this + 136);
  v3 = *((_QWORD *)this + 17);
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 32LL))(v3);
  v4 = *((_QWORD *)this + 11);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 40LL))(v4);
  if ( *((_QWORD *)this + 24) )
  {
    v5 = (void *)*((_QWORD *)this + 22);
    if ( v5 )
      WaitForSingleObject(v5, 0xFFFFFFFF);
    v6 = (CO_MTA_USAGE_COOKIE)*((_QWORD *)this + 23);
    if ( v6 )
      CoDecrementMTAUsage(v6);
  }
  v7 = *((_QWORD *)this + 30);
  if ( v7 )
  {
    v8 = (void *)*((_QWORD *)this + 28);
    if ( v8 )
    {
      WaitForSingleObject(v8, 0xFFFFFFFF);
      v7 = *((_QWORD *)this + 30);
    }
    v9 = (Microsoft::WRL::AgileRef *)(v7 + 40);
    if ( *(_QWORD *)(v7 + 40) )
    {
      v17 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
      if ( *(_QWORD *)v9 )
      {
        v10 = Microsoft::WRL::AgileRef::InternalResolve(v9, &GUID_27048c11_da95_4883_be94_382d87315c9e, &v17);
        v11 = v17;
      }
      else
      {
        v11 = 0LL;
        v17 = 0LL;
        v10 = -2147024809;
      }
      if ( v10 >= 0 )
        (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 40LL))(v11);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    }
    v12 = (CO_MTA_USAGE_COOKIE)*((_QWORD *)this + 29);
    if ( v12 )
      CoDecrementMTAUsage(v12);
  }
  if ( *((_BYTE *)this + 321) )
    CDUIResourceManager::UninitThread(g_SharingAndDevicesDUILifetimeManager);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 41);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 288);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 35);
  v13 = (char *)*((_QWORD *)this + 32);
  *((_QWORD *)this + 32) = 0LL;
  if ( (unsigned __int64)(v13 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v13);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 31);
  v14 = (__int64 *)*((_QWORD *)this + 30);
  *((_QWORD *)this + 30) = 0LL;
  if ( v14 )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v14 + 5);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v14 + 4);
    operator delete(v14);
  }
  *((_QWORD *)this + 27) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::Close((__int64)this + 216);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 25);
  v15 = (__int64 *)*((_QWORD *)this + 24);
  *((_QWORD *)this + 24) = 0LL;
  if ( v15 )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v15 + 4);
    operator delete(v15);
  }
  *((_QWORD *)this + 21) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::Close((__int64)this + 168);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 19);
  v16 = (void *)*((_QWORD *)this + 18);
  *((_QWORD *)this + 18) = 0LL;
  operator delete(v16);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 104);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 11);
  *((_DWORD *)this + 19) = -1073741823;
  *((_QWORD *)this + 4) = &CFlowBase::`vftable';
  DllRelease();
}
