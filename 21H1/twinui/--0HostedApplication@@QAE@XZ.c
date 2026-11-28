/*
 * XREFs of ??0HostedApplication@@QAE@XZ @ 0x101B72D8
 * Callers:
 *     ??$MakeAndInitialize@VHostedApplication@@UIHostedApplication@@AAPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAUIPrivilegedWindowOwnershipOperations@@@Details@WRL@Microsoft@@YGJPAPAUIHostedApplication@@AAPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@$$QAPAUIPrivilegedWindowOwnershipOperations@@@Z @ 0x101B6AC4 (--$MakeAndInitialize@VHostedApplication@@UIHostedApplication@@AAPAUIViewWrapper@ViewManagerInter.c)
 *     ??$MakeAndInitialize@VHostedApplication@@UIHostedApplication@@PAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PAUIPrivilegedWindowOwnershipOperations@@ABQAUHWND__@@@Details@WRL@Microsoft@@YGJPAPAUIHostedApplication@@$$QAPAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@$$QAPAUIPrivilegedWindowOwnershipOperations@@ABQAUHWND__@@@Z @ 0x101B6B34 (--$MakeAndInitialize@VHostedApplication@@UIHostedApplication@@PAUIViewWrapper@ViewManagerInterop.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIHostedApplication@@UIHostedApplicationReconnectionInterop@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x101B7205 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIHostedApplication@@UIHostedApplicati.c)
 */

HostedApplication *__thiscall HostedApplication::HostedApplication(HostedApplication *this)
{
  HostedApplication *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IHostedApplication,IHostedApplicationReconnectionInterop,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IHostedApplication,IHostedApplicationReconnectionInterop,Microsoft::WRL::FtmBase>(this);
  *(_DWORD *)this = &HostedApplication::`vftable';
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  result = this;
  *((_DWORD *)this + 1) = &HostedApplication::`vftable'{for `IHostedApplicationReconnectionInterop'};
  *((_DWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IHostedApplication,IHostedApplicationReconnectionInterop,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  return result;
}
