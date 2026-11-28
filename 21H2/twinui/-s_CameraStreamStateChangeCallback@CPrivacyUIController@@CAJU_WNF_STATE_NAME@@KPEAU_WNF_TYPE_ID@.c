/*
 * XREFs of ?s_CameraStreamStateChangeCallback@CPrivacyUIController@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1803F1D40
 * Callers:
 *     <none>
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18002E0EC (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     memcpy_0 @ 0x1800BA7BF (memcpy_0.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithSite@@UIBackgroundActivator@@UIServiceProvider@@@23@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180149024 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$Impleme.c)
 *     ?InternalAddRef@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEBAXXZ @ 0x1803E996C (-InternalAddRef@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ @ 0x1803E998C (-InternalRelease@-$ComPtr@VCPrivacyUIController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e1571c455a7c0416b15eb8bb80d87d1a___ @ 0x1803EF808 (Windows--Internal--ComTaskPool--QueueTask__lambda_e1571c455a7c0416b15eb8bb80d87d1a___.c)
 */

__int64 __fastcall CPrivacyUIController::s_CameraStreamStateChangeCallback(
        WNF_STATE_NAME a1,
        volatile int *a2,
        PWNF_TYPE_ID a3,
        volatile int *a4,
        const void *a5,
        ULONG a6)
{
  ULONG v7; // esi
  volatile int *v8; // rdi
  volatile int *v9; // rdx
  unsigned int v10; // r8d
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // ebx
  volatile int *v15; // [rsp+20h] [rbp-28h] BYREF
  volatile int *v16[2]; // [rsp+28h] [rbp-20h] BYREF
  ULONG v17; // [rsp+38h] [rbp-10h]
  void *pv; // [rsp+68h] [rbp+20h] BYREF

  v15 = a4;
  if ( a4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IBackgroundActivator,IServiceProvider>>::InternalAddRef(
      (__int64)a4,
      a2);
  v7 = a6;
  if ( (int)CTCoAllocPolicy::Alloc(*(void **)&a1, 1, a6, &pv) >= 0 )
  {
    v8 = (volatile int *)pv;
    memcpy_0(pv, a5, v7);
    v16[0] = a4;
    Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalAddRef((__int64 *)v16, v9);
    v10 = *((_DWORD *)a4 + 48);
    v16[1] = v8;
    v17 = v7;
    v13 = Windows::Internal::ComTaskPool::QueueTask__lambda_e1571c455a7c0416b15eb8bb80d87d1a___(v12, v11, v10, v16);
    Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(v16);
    if ( v13 < 0 )
      CoTaskMemFree((LPVOID)v8);
  }
  Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease(&v15);
  return 0LL;
}
