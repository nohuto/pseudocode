/*
 * XREFs of ?CancelTimers@CSplashScreenTimer@@UEAAJXZ @ 0x1803C8180
 * Callers:
 *     ?_Dismiss@CSplashScreenTimer@@AEAAJXZ @ 0x1803C8594 (-_Dismiss@CSplashScreenTimer@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$data_control@UThreadSafeData@CSplashScreenTimer@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ @ 0x1800CF7B8 (--1-$data_control@UThreadSafeData@CSplashScreenTimer@@UFeature_AlwaysEnabled@details@wil@@@wil@@.c)
 *     ?lock@?$locked_struct@UThreadSafeData@CSplashScreenTimer@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA?AV?$data_control@UThreadSafeData@CSplashScreenTimer@@UFeature_AlwaysEnabled@details@wil@@@2@XZ @ 0x1800CFB4C (-lock@-$locked_struct@UThreadSafeData@CSplashScreenTimer@@UFeature_AlwaysEnabled@details@wil@@@w.c)
 */

__int64 __fastcall CSplashScreenTimer::CancelTimers(CSplashScreenTimer *this)
{
  __int64 *v2; // rbx
  HWND v3; // rcx
  __int64 *v5[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::locked_struct<CSplashScreenTimer::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock(
    (__int64)this + 24,
    v5);
  v2 = v5[0];
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v5[0]);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v2 + 1);
  v3 = (HWND)*((_QWORD *)this + 11);
  if ( v3 )
  {
    DestroyWindow(v3);
    *((_QWORD *)this + 11) = 0LL;
  }
  wil::data_control<CSplashScreenTimer::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CSplashScreenTimer::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((__int64)v5);
  return 0LL;
}
