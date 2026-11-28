/*
 * XREFs of _lambda_23653ac9bb94c2aaf328357cd3c37d55_::operator() @ 0x1800D12B0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_23653ac9bb94c2aaf328357cd3c37d55___::Run @ 0x1800D14F0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_23653ac9bb94c2aaf328357cd3c37d55___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18009BE60 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     wil::ResultFromException__lambda_206098127066a342318ef94202d70895___ @ 0x1800D1104 (wil--ResultFromException__lambda_206098127066a342318ef94202d70895___.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ?s_CreateSharedBitmap@CSplashScreenUIController@@CAJPEAUHBITMAP__@@PEAPEAUISharedBitmap@@@Z @ 0x1803C9C10 (-s_CreateSharedBitmap@CSplashScreenUIController@@CAJPEAUHBITMAP__@@PEAPEAUISharedBitmap@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_23653ac9bb94c2aaf328357cd3c37d55_::operator()(unsigned int *a1)
{
  unsigned int *v2; // rdi
  __int64 result; // rax
  Microsoft::WRL::AgileRef *v4; // rcx
  int v5; // eax
  _QWORD v6[5]; // [rsp+28h] [rbp-28h] BYREF
  void *v7; // [rsp+70h] [rbp+20h] BYREF
  LPVOID ppv; // [rsp+78h] [rbp+28h] BYREF
  HBITMAP ho; // [rsp+80h] [rbp+30h] BYREF

  v6[0] = a1 + 4;
  v6[1] = a1 + 6;
  v2 = a1 + 2;
  v6[2] = a1 + 2;
  v6[3] = &ho;
  result = wil::ResultFromException__lambda_206098127066a342318ef94202d70895___((__int64)v6);
  if ( (int)result >= 0 )
  {
    v7 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
    v4 = (Microsoft::WRL::AgileRef *)(*(_QWORD *)a1 + 16LL);
    if ( *(_QWORD *)v4 )
    {
      v5 = Microsoft::WRL::AgileRef::InternalResolve(v4, &GUID_0f64855d_c4ad_4801_8a03_2ab1bec2ad7f, &v7);
    }
    else
    {
      v7 = 0LL;
      v5 = -2147024809;
    }
    if ( v5 >= 0 )
    {
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
      if ( (int)CSplashScreenUIController::s_CreateSharedBitmap(ho, &ppv) >= 0 )
        (*(void (__fastcall **)(void *, _QWORD, LPVOID))(*(_QWORD *)v7 + 32LL))(v7, *v2, ppv);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
    }
    return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
  }
  return result;
}
