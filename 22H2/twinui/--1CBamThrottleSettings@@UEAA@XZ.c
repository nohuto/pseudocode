/*
 * XREFs of ??1CBamThrottleSettings@@UEAA@XZ @ 0x180177294
 * Callers:
 *     ??_GCBamThrottleSettings@@UEAAPEAXI@Z @ 0x18017752C (--_GCBamThrottleSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CWRLObjectWithGITSite@@IEAA@XZ @ 0x18001A978 (--1CWRLObjectWithGITSite@@IEAA@XZ.c)
 *     ?_Tidy@?$vector@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ @ 0x18009DD04 (-_Tidy@-$vector@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@IEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1800BA2B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x18012D638 (--1CImmersiveShellComponent@@UEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=18
void __fastcall CBamThrottleSettings::~CBamThrottleSettings(CBamThrottleSettings *this)
{
  _TP_TIMER *v2; // rcx
  REGHANDLE v3; // rcx
  void *v4; // rcx
  unsigned __int64 v5; // rsi
  __int64 **v6; // rdi
  __int64 *v7; // rcx
  __int64 *v8; // rdx
  __int64 v9; // rax
  void *v10; // rcx
  __int64 **v11; // rdi
  __int64 *v12; // rcx
  __int64 *v13; // rdx
  __int64 v14; // rax
  void *v15; // rcx

  *(_QWORD *)this = &CBamThrottleSettings::`vftable';
  *((_QWORD *)this + 5) = &CBamThrottleSettings::`vftable'{for `IImmersiveShellComponent'};
  *((_QWORD *)this + 6) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification,IBamThrottleSettings>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_QWORD *)this + 13) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,Microsoft::WRL::FtmBase,IImmersiveShellHookNotification,IImmersiveMonitorNotification,IBamThrottleSettings>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IImmersiveShellHookNotification,IImmersiveMonitorNotification,IBamThrottleSettings>>'};
  *((_QWORD *)this + 17) = &CBamThrottleSettings::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellHookNotification,IImmersiveMonitorNotification,IBamThrottleSettings>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IImmersiveShellHookNotification,IImmersiveMonitorNotification,IBamThrottleSettings>>'};
  *((_QWORD *)this + 18) = &CBamThrottleSettings::`vftable'{for `IImmersiveMonitorNotification'};
  *((_QWORD *)this + 19) = &CBamThrottleSettings::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IBamThrottleSettings>'};
  v2 = (_TP_TIMER *)*((_QWORD *)this + 21);
  if ( v2 )
  {
    SetThreadpoolTimer(v2, 0LL, 0, 0);
    WaitForThreadpoolTimerCallbacks(*((PTP_TIMER *)this + 21), 1);
    CloseThreadpoolTimer(*((PTP_TIMER *)this + 21));
    *((_QWORD *)this + 21) = 0LL;
  }
  v3 = RegHandle;
  dword_1805B5C88 = 0;
  RegHandle = 0LL;
  EventUnregister(v3);
  v4 = (void *)*((_QWORD *)this + 45);
  if ( v4 )
  {
    v5 = 0LL;
    if ( *((_QWORD *)this + 46) )
    {
      do
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(*((_QWORD *)this + 45) + 8 * v5++));
      while ( v5 < *((_QWORD *)this + 46) );
      v4 = (void *)*((_QWORD *)this + 45);
    }
    CoTaskMemFree(v4);
    *((_QWORD *)this + 45) = 0LL;
  }
  *((_QWORD *)this + 46) = 0LL;
  *((_QWORD *)this + 48) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 43);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 39);
  v6 = (__int64 **)((char *)this + 248);
  while ( 1 )
  {
    v7 = *v6;
    if ( *v6 == (__int64 *)v6 )
      break;
    v8 = (__int64 *)v7[1];
    v9 = *v7;
    *v8 = *v7;
    *(_QWORD *)(v9 + 8) = v8;
    operator delete(v7, (const struct std::nothrow_t *)&std::nothrow);
  }
  *((_QWORD *)this + 34) = 0LL;
  v10 = (void *)*((_QWORD *)this + 33);
  if ( v10 )
    operator delete(v10, (const struct std::nothrow_t *)&std::nothrow);
  std::vector<HWND__ *>::_Tidy((__int64)this + 224);
  v11 = (__int64 **)((char *)this + 184);
  while ( 1 )
  {
    v12 = *v11;
    if ( *v11 == (__int64 *)v11 )
      break;
    v13 = (__int64 *)v12[1];
    v14 = *v12;
    *v13 = *v12;
    *(_QWORD *)(v14 + 8) = v13;
    operator delete(v12, (const struct std::nothrow_t *)&std::nothrow);
  }
  *((_QWORD *)this + 26) = 0LL;
  v15 = (void *)*((_QWORD *)this + 25);
  if ( v15 )
    operator delete(v15, (const struct std::nothrow_t *)&std::nothrow);
  *((_DWORD *)this + 41) = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 16);
  CImmersiveShellComponent::~CImmersiveShellComponent((CBamThrottleSettings *)((char *)this + 40));
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite(this);
}
