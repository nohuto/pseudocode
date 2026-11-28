/*
 * XREFs of ?_AddImmersiveAppEntry@CShellFeedbackService@@AEAAJPEAUIImmersiveApplication@@PEAUIObjectCollection@@@Z @ 0x18023A8B8
 * Callers:
 *     ?GetRunningApps@CShellFeedbackService@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x180239240 (-GetRunningApps@CShellFeedbackService@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B5C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAV456@AEAY00$$CBGAEAV456@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIFeedbackHubApp@@@WRL@Microsoft@@@012@$$QEAW4FEEDBACK_HUB_APP@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@2AEAY00$$CBG2@Z @ 0x180237F18 (--$MakeAndInitialize@VFeedbackHubApp@@UIFeedbackHubApp@@W4FEEDBACK_HUB_APP@@AEAV-$N_ea_180237F18.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CShellFeedbackService::_AddImmersiveAppEntry(
        CShellFeedbackService *this,
        struct IImmersiveApplication *a2,
        struct IObjectCollection *a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+28h] [rbp-49h]
  unsigned int v8; // [rsp+38h] [rbp-39h] BYREF
  __int64 v9; // [rsp+40h] [rbp-31h] BYREF
  __int64 v10; // [rsp+48h] [rbp-29h] BYREF
  __int64 v11; // [rsp+50h] [rbp-21h]
  __int64 v12; // [rsp+58h] [rbp-19h]
  __int64 v13; // [rsp+60h] [rbp-11h] BYREF
  __int64 v14; // [rsp+68h] [rbp-9h]
  __int64 v15; // [rsp+70h] [rbp-1h]
  __int64 v16; // [rsp+78h] [rbp+7h]
  _BYTE v17[48]; // [rsp+80h] [rbp+Fh] BYREF

  v16 = -2LL;
  v5 = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, _BYTE *))(*(_QWORD *)a2 + 80LL))(a2, v17);
  if ( v5 >= 0 )
  {
    v13 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
    v14 = -1LL;
    v15 = -1LL;
    v5 = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, __int64 *))(*(_QWORD *)a2 + 32LL))(a2, &v13);
    if ( v5 >= 0 )
    {
      v10 = 0LL;
      v11 = 0LL;
      v12 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
      v11 = -1LL;
      v12 = -1LL;
      v10 = 0LL;
      v5 = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, __int64 *))(*(_QWORD *)a2 + 376LL))(a2, &v10);
      if ( v5 >= 0 )
      {
        v9 = 0LL;
        v8 = 1;
        v5 = Microsoft::WRL::Details::MakeAndInitialize<FeedbackHubApp,IFeedbackHubApp,enum FEEDBACK_HUB_APP,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,unsigned short const (&)[1],Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &>(
               &v9,
               &v8,
               &v10,
               &v13,
               v7,
               &v13);
        if ( v5 >= 0 )
          v5 = ((__int64 (__fastcall *)(struct IObjectCollection *, __int64))a3->lpVtbl->AddObject)(a3, v9);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  }
  return (unsigned int)v5;
}
