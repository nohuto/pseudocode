/*
 * XREFs of ??0CProjectionContext@@QAE@XZ @ 0x1033FD54
 * Callers:
 *     ??$MakeAndInitialize@VCProjectionContext@@UIProjectionContext@@$$V@Details@WRL@Microsoft@@YGJPAPAUIProjectionContext@@@Z @ 0x1033EF55 (--$MakeAndInitialize@VCProjectionContext@@UIProjectionContext@@$$V@Details@WRL@Microsoft@@YGJPAP.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIProjectionContext@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x1033FCFD (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIProjectionContext@@VFtmBase@23@@WRL@.c)
 */

CProjectionContext *__thiscall CProjectionContext::CProjectionContext(CProjectionContext *this)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IProjectionContext,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IProjectionContext,Microsoft::WRL::FtmBase>(this);
  *(_DWORD *)this = &CProjectionContext::`vftable'{for `IProjectionContext'};
  *((_DWORD *)this + 1) = &CProjectionContext::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 7) = 0;
  return this;
}
