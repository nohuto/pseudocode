/*
 * XREFs of ??0CRunningShareUI@@QAE@XZ @ 0x1011E1AE
 * Callers:
 *     ??$MakeAndInitialize@VCRunningShareUI@@UIRunningShareUI@@$$V@Details@WRL@Microsoft@@YGJPAPAUIRunningShareUI@@@Z @ 0x1011E0D5 (--$MakeAndInitialize@VCRunningShareUI@@UIRunningShareUI@@$$V@Details@WRL@Microsoft@@YGJPAPAUIRun.c)
 * Callees:
 *     ??0ErrorToastInfo@@QAE@XZ @ 0x1011E1E3 (--0ErrorToastInfo@@QAE@XZ.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIRunningShareUI@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x1011E228 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIRunningShareUI@@VFtmBase@23@@WRL@Mic.c)
 */

CRunningShareUI *__thiscall CRunningShareUI::CRunningShareUI(CRunningShareUI *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRunningShareUI,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IRunningShareUI,Microsoft::WRL::FtmBase>();
  *(_DWORD *)this = &CRunningShareUI::`vftable'{for `IRunningShareUI'};
  *((_DWORD *)this + 1) = &CRunningShareUI::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  InitializeSRWLock((PSRWLOCK)this + 7);
  ErrorToastInfo::ErrorToastInfo((CRunningShareUI *)((char *)this + 32));
  ErrorToastInfo::ErrorToastInfo((CRunningShareUI *)((char *)this + 112));
  return this;
}
