/*
 * XREFs of ??0CHostedFlow@@QAE@XZ @ 0x101A39C3
 * Callers:
 *     ??$MakeAndInitialize@VCHostedFlow@@V1@KPAVCHostedFlyoutHandler@@@Details@WRL@Microsoft@@YGJPAPAVCHostedFlow@@$$QAK$$QAPAVCHostedFlyoutHandler@@@Z @ 0x101A36E0 (--$MakeAndInitialize@VCHostedFlow@@V1@KPAVCHostedFlyoutHandler@@@Details@WRL@Microsoft@@YGJPAPAV.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIHostedApplicationEventSink@@UIHostedFlyoutOperation@Actions@ApplicationModel@Windows@@UIObjectProvider@@@WRL@Microsoft@@QAE@XZ @ 0x101A3919 (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@UIHostedApplicationEventSink@@UIHosted.c)
 */

CHostedFlow *__thiscall CHostedFlow::CHostedFlow(CHostedFlow *this)
{
  CHostedFlow *result; // eax

  *(_DWORD *)this = &CThreadRefTaker::`vftable';
  *((_DWORD *)this + 1) = 0;
  SHGetThreadRef((IUnknown **)this + 1);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IHostedApplicationEventSink,Windows::ApplicationModel::Actions::IHostedFlyoutOperation,IObjectProvider>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IHostedApplicationEventSink,Windows::ApplicationModel::Actions::IHostedFlyoutOperation,IObjectProvider>((_DWORD *)this + 2);
  *(_DWORD *)this = &CHostedFlow::`vftable'{for `CThreadRefTaker'};
  *((_DWORD *)this + 2) = &CHostedFlow::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IHostedApplicationEventSink,Windows::ApplicationModel::Actions::IHostedFlyoutOperation,IObjectProvider>'};
  *((_DWORD *)this + 3) = &CHostedFlow::`vftable'{for `IHostedApplicationEventSink'};
  *((_DWORD *)this + 4) = &CHostedFlow::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,Windows::ApplicationModel::Actions::IHostedFlyoutOperation,IObjectProvider>'};
  *((_DWORD *)this + 5) = &CHostedFlow::`vftable'{for `Windows::ApplicationModel::Actions::IHostedFlyoutOperation'};
  *((_DWORD *)this + 6) = &CHostedFlow::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IObjectProvider>'};
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  result = this;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  *((float *)this + 17) = 15.0;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 18) = 0;
  return result;
}
