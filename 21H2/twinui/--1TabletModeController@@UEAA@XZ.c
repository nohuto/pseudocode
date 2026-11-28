/*
 * XREFs of ??1TabletModeController@@UEAA@XZ @ 0x1803D8DD0
 * Callers:
 *     ??_ETabletModeController@@UEAAPEAXI@Z @ 0x1803D9068 (--_ETabletModeController@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1TMCSwitchMode@TabletModeControllerTelemetry@@QEAA@XZ @ 0x1800294A4 (--1TMCSwitchMode@TabletModeControllerTelemetry@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ??1?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@QEAA@XZ @ 0x18017B948 (--1-$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@QEAA@XZ.c)
 */

void __fastcall TabletModeController::~TabletModeController(TabletModeController *this)
{
  HKEY v2; // rcx
  void *v3; // rcx
  unsigned __int64 v4; // rsi
  void *v5; // rcx
  void *v6; // rcx
  unsigned __int64 v7; // rsi
  __int64 v8; // rcx

  Microsoft::WRL::ComPtr<CreationThreadDispatcher>::~ComPtr<CreationThreadDispatcher>((__int64 *)this + 95);
  v2 = (HKEY)*((_QWORD *)this + 93);
  *((_QWORD *)this + 93) = 0LL;
  if ( v2 )
    RegCloseKey(v2);
  v3 = (void *)*((_QWORD *)this + 88);
  if ( v3 )
  {
    v4 = 0LL;
    if ( *((_QWORD *)this + 89) )
    {
      do
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(*((_QWORD *)this + 88) + 8 * v4++));
      while ( v4 < *((_QWORD *)this + 89) );
      v3 = (void *)*((_QWORD *)this + 88);
    }
    CoTaskMemFree(v3);
    *((_QWORD *)this + 88) = 0LL;
  }
  *((_QWORD *)this + 89) = 0LL;
  *((_QWORD *)this + 91) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 86);
  v5 = (void *)*((_QWORD *)this + 81);
  if ( v5 )
  {
    CoTaskMemFree(v5);
    *((_QWORD *)this + 81) = 0LL;
  }
  *((_QWORD *)this + 82) = 0LL;
  *((_QWORD *)this + 84) = 0LL;
  v6 = (void *)*((_QWORD *)this + 77);
  if ( v6 )
  {
    v7 = 0LL;
    if ( *((_QWORD *)this + 78) )
    {
      do
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(*((_QWORD *)this + 77) + 8 * v7++));
      while ( v7 < *((_QWORD *)this + 78) );
      v6 = (void *)*((_QWORD *)this + 77);
    }
    CoTaskMemFree(v6);
    *((_QWORD *)this + 77) = 0LL;
  }
  *((_QWORD *)this + 78) = 0LL;
  *((_QWORD *)this + 80) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 75);
  TabletModeControllerTelemetry::TMCSwitchMode::~TMCSwitchMode((TabletModeController *)((char *)this + 256));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 30);
  v8 = *((_QWORD *)this + 29);
  if ( v8 )
  {
    *((_QWORD *)this + 29) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 25);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,ITabletModeController,ITabletModeController2,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,Microsoft::WRL::FtmBase>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,ITabletModeController,ITabletModeController2,ITabletModeControllerPriv,IImmersiveWindowMessageNotification,IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,Microsoft::WRL::FtmBase>(this);
}
