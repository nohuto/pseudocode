/*
 * XREFs of ??0CHostedFlyoutHandler@@QAE@XZ @ 0x101A3A5C
 * Callers:
 *     ??$MakeAndInitialize@VCHostedFlyoutHandler@@UIActionHandler@Actions@ApplicationModel@Windows@@$$V@Details@WRL@Microsoft@@YGJPAPAUIActionHandler@Actions@ApplicationModel@Windows@@@Z @ 0x101A376C (--$MakeAndInitialize@VCHostedFlyoutHandler@@UIActionHandler@Actions@ApplicationModel@Windows@@$$.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIActionHandler@Actions@ApplicationModel@Windows@@UIHostedActionHandler@567@@WRL@Microsoft@@QAE@XZ @ 0x101A38DB (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@UIActionHandler@Actions@Ap_ea_101A38DB.c)
 */

CHostedFlyoutHandler *__thiscall CHostedFlyoutHandler::CHostedFlyoutHandler(CHostedFlyoutHandler *this)
{
  CHostedFlyoutHandler *result; // eax

  *(_DWORD *)this = &CThreadRefTaker::`vftable';
  *((_DWORD *)this + 1) = 0;
  SHGetThreadRef((IUnknown **)this + 1);
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::ApplicationModel::Actions::IActionHandler,Windows::ApplicationModel::Actions::IHostedActionHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::ApplicationModel::Actions::IActionHandler,Windows::ApplicationModel::Actions::IHostedActionHandler>((_DWORD *)this + 2);
  *((_BYTE *)this + 28) = 0;
  result = this;
  *(_DWORD *)this = &CHostedFlyoutHandler::`vftable'{for `CThreadRefTaker'};
  *((_DWORD *)this + 2) = &CHostedFlyoutHandler::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::ApplicationModel::Actions::IActionHandler,Windows::ApplicationModel::Actions::IHostedActionHandler>'};
  *((_DWORD *)this + 3) = &CHostedFlyoutHandler::`vftable'{for `IWeakReferenceSource'};
  *((_DWORD *)this + 4) = &CHostedFlyoutHandler::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::ApplicationModel::Actions::IHostedActionHandler>'};
  *((_DWORD *)this + 8) = 1;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  return result;
}
