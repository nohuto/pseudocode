/*
 * XREFs of ?_Dismiss@CSplashScreenTimer@@AEAAJXZ @ 0x1803C8594
 * Callers:
 *     ?_MaxLifetimeTimerFired@CSplashScreenTimer@@AEAAJXZ @ 0x1803C8658 (-_MaxLifetimeTimerFired@CSplashScreenTimer@@AEAAJXZ.c)
 *     ?_TryToDismiss@CSplashScreenTimer@@AEAAJXZ @ 0x1803C8988 (-_TryToDismiss@CSplashScreenTimer@@AEAAJXZ.c)
 *     ?_WndProc@CSplashScreenTimer@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803C89AC (-_WndProc@CSplashScreenTimer@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??1?$data_control@UThreadSafeData@CSplashScreenTimer@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ @ 0x1800CF7B8 (--1-$data_control@UThreadSafeData@CSplashScreenTimer@@UFeature_AlwaysEnabled@details@wil@@@wil@@.c)
 *     ?lock@?$locked_struct@UThreadSafeData@CSplashScreenTimer@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA?AV?$data_control@UThreadSafeData@CSplashScreenTimer@@UFeature_AlwaysEnabled@details@wil@@@2@XZ @ 0x1800CFB4C (-lock@-$locked_struct@UThreadSafeData@CSplashScreenTimer@@UFeature_AlwaysEnabled@details@wil@@@w.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ?StopMonitoring@CCrashDetector@@QEAAXXZ @ 0x18015502C (-StopMonitoring@CCrashDetector@@QEAAXXZ.c)
 *     ?CancelTimers@CSplashScreenTimer@@UEAAJXZ @ 0x1803C8180 (-CancelTimers@CSplashScreenTimer@@UEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSplashScreenTimer::_Dismiss(CSplashScreenTimer *this)
{
  unsigned int v2; // ebx
  __int64 v3; // rsi
  _QWORD v5[4]; // [rsp+28h] [rbp-20h] BYREF
  __int64 v6; // [rsp+50h] [rbp+8h] BYREF

  CCrashDetector::StopMonitoring((CSplashScreenTimer *)((char *)this + 128));
  v2 = 0;
  if ( !*((_BYTE *)this + 115) )
  {
    wil::locked_struct<CSplashScreenTimer::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock(
      (__int64)this + 40,
      v5);
    v3 = *(_QWORD *)v5[0];
    if ( *(_QWORD *)v5[0] )
    {
      v6 = *(_QWORD *)v5[0];
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v6);
      v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 56LL))(v3);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
    }
    else
    {
      v2 = -2147418113;
    }
    *((_BYTE *)this + 115) = 1;
    CSplashScreenTimer::CancelTimers((CSplashScreenTimer *)((char *)this + 16));
    wil::data_control<CSplashScreenTimer::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CSplashScreenTimer::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((__int64)v5);
  }
  return v2;
}
