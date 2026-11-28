/*
 * XREFs of ?s_LauncherVisibilityChangeCallback@CPrivacyUIController@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1803F1E00
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithSite@@UIBackgroundActivator@@UIServiceProvider@@@23@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180149024 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$Impleme.c)
 *     WPP_SF_ @ 0x18016EB1C (WPP_SF_.c)
 *     WPP_SF_d @ 0x18016EB48 (WPP_SF_d.c)
 *     ?InternalAddRef@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEBAXXZ @ 0x1803E996C (-InternalAddRef@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x1803E998C (-InternalRelease@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e1936ee1ec3f316f4d0b27eb181c6f1c___ @ 0x1803EF890 (Windows--Internal--ComTaskPool--QueueTask__lambda_e1936ee1ec3f316f4d0b27eb181c6f1c___.c)
 */

__int64 __fastcall CPrivacyUIController::s_LauncherVisibilityChangeCallback(
        WNF_STATE_NAME a1,
        volatile int *a2,
        PWNF_TYPE_ID a3,
        volatile int *a4,
        _DWORD *a5,
        ULONG a6)
{
  PVOID *v7; // rcx
  bool v8; // di
  unsigned int v9; // r8d
  __int64 v10; // rdx
  __int64 v11; // rcx
  volatile int *v13; // [rsp+20h] [rbp-18h] BYREF
  bool v14; // [rsp+28h] [rbp-10h]
  volatile int *v15; // [rsp+58h] [rbp+20h] BYREF

  v7 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x26u, (__int64)&WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids);
    v7 = (PVOID *)WPP_GLOBAL_Control;
  }
  v15 = a4;
  if ( a4 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IBackgroundActivator,IServiceProvider>>::InternalAddRef(
      (__int64)a4,
      a2);
    v7 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( a5 && a6 == 4 )
  {
    v8 = *a5 != 0;
    if ( v7 != &WPP_GLOBAL_Control && (*((_BYTE *)v7 + 28) & 1) != 0 && *((_BYTE *)v7 + 25) >= 5u )
      WPP_SF_d((__int64)v7[2], 0x27u, (__int64)&WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids, v8);
    v13 = a4;
    Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalAddRef((__int64 *)&v13, a2);
    v9 = *((_DWORD *)a4 + 49);
    v14 = v8;
    Windows::Internal::ComTaskPool::QueueTask__lambda_e1936ee1ec3f316f4d0b27eb181c6f1c___(v11, v10, v9, &v13);
    Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&v13);
  }
  Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&v15);
  return 0LL;
}
