/*
 * XREFs of ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIHostedApplication@@UIHostedApplicationReconnectionInterop@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x101BA4F0
 * Callers:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIHostedApplication@@UIHostedApplicationReconnectionInterop@@VFtmBase@23@@Details@WRL@Microsoft@@W3AGKXZ @ 0x10155FE0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIHostedApplicati.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIHostedApplication@@UIHostedApplicationReconnectionInterop@@VFtmBase@23@@Details@WRL@Microsoft@@W7AGKXZ @ 0x10155FF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIHos_ea_10155FF0.c)
 *     ??$MakeAndInitialize@VHostedApplication@@UIHostedApplication@@AAPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAUIPrivilegedWindowOwnershipOperations@@@Details@WRL@Microsoft@@YGJPAPAUIHostedApplication@@AAPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@$$QAPAUIPrivilegedWindowOwnershipOperations@@@Z @ 0x101B6AC4 (--$MakeAndInitialize@VHostedApplication@@UIHostedApplication@@AAPAUIViewWrapper@ViewManagerInter.c)
 *     ??$MakeAndInitialize@VHostedApplication@@UIHostedApplication@@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAUIPrivilegedWindowOwnershipOperations@@ABQAUHWND__@@@Details@WRL@Microsoft@@YGJPAPAUIHostedApplication@@$$QAPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@$$QAPAUIPrivilegedWindowOwnershipOperations@@ABQAUHWND__@@@Z @ 0x101B6B34 (--$MakeAndInitialize@VHostedApplication@@UIHostedApplication@@PAUIViewWrapper@ViewManagerInterop.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z @ 0x1012ABF2 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YGKACJ@Z.c)
 */

signed __int32 __stdcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IHostedApplication,IHostedApplicationReconnectionInterop,Microsoft::WRL::FtmBase>::Release(
        volatile signed __int32 *a1)
{
  signed __int32 v1; // ebx

  v1 = Microsoft::WRL::Details::SafeUnknownDecrementReference(a1 + 7);
  if ( !v1 )
  {
    if ( a1 )
      (*(void (__thiscall **)(volatile signed __int32 *, int))(*a1 + 40))(a1, 1);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8))(
        *(_DWORD *)(*(_DWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 8),
        Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v1;
}
