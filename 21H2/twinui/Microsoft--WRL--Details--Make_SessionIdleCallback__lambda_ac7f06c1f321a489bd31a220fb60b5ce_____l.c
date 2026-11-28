/*
 * XREFs of Microsoft::WRL::Details::Make_SessionIdleCallback__lambda_ac7f06c1f321a489bd31a220fb60b5ce_____lambda_ac7f06c1f321a489bd31a220fb60b5ce__&_ @ 0x18003E55C
 * Callers:
 *     ?RegisterSessionIdleDetector@DesktopSingleViewShellExperiencePersonality@@AEAAJXZ @ 0x18003E484 (-RegisterSessionIdleDetector@DesktopSingleViewShellExperiencePersonality@@AEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013DC0 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     SessionIdleCallback__lambda_ac7f06c1f321a489bd31a220fb60b5ce___::SessionIdleCallback__lambda_ac7f06c1f321a489bd31a220fb60b5ce___ @ 0x18003E5F0 (SessionIdleCallback__lambda_ac7f06c1f321a489bd31a220fb60b5ce___--SessionIdleCallback__lambda_ac7.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStoreFactory@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800860A0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStoreFa.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B8B08 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall Microsoft::WRL::Details::Make_SessionIdleCallback__lambda_ac7f06c1f321a489bd31a220fb60b5ce_____lambda_ac7f06c1f321a489bd31a220fb60b5ce____(
        __int64 *a1,
        __int64 *a2)
{
  void *v4; // rbx
  __int64 v5; // rbx
  __int64 v7[4]; // [rsp+28h] [rbp-20h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v7[0] = *a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v7);
    v7[1] = a2[1];
    v5 = SessionIdleCallback__lambda_ac7f06c1f321a489bd31a220fb60b5ce___::SessionIdleCallback__lambda_ac7f06c1f321a489bd31a220fb60b5ce___(
           v4,
           v7);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPropertyStoreFactory>::Release(*a1);
    *a1 = v5;
  }
  return a1;
}
