/*
 * XREFs of ??0CAppCrusherCloseRequestedEventArgs@@QAE@XZ @ 0x101B08AE
 * Callers:
 *     ??$MakeAndInitialize@VCAppCrusherCloseRequestedEventArgs@@V1@AA_NPAUIApplicationView@@AAK@Details@WRL@Microsoft@@YGJPAPAVCAppCrusherCloseRequestedEventArgs@@AA_N$$QAPAUIApplicationView@@AAK@Z @ 0x101AFF7F (--$MakeAndInitialize@VCAppCrusherCloseRequestedEventArgs@@V1@AA_NPAUIApplicationView@@AAK@Detail.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UICloseRequestedArgsPrivate@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x101B066E (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UICloseRequestedArgsPrivate@@VFtmBase@.c)
 */

CAppCrusherCloseRequestedEventArgs *__thiscall CAppCrusherCloseRequestedEventArgs::CAppCrusherCloseRequestedEventArgs(
        CAppCrusherCloseRequestedEventArgs *this)
{
  CAppCrusherCloseRequestedEventArgs *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ICloseRequestedArgsPrivate,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ICloseRequestedArgsPrivate,Microsoft::WRL::FtmBase>(this);
  *(_DWORD *)this = &CAppCrusherCloseRequestedEventArgs::`vftable'{for `ICloseRequestedArgsPrivate'};
  *((_DWORD *)this + 7) = 0;
  *((_WORD *)this + 16) = 0;
  *((_DWORD *)this + 9) = 0;
  result = this;
  *((_DWORD *)this + 1) = &CAppCrusherCloseRequestedEventArgs::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  return result;
}
