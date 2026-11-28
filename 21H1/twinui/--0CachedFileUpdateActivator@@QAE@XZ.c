/*
 * XREFs of ??0CachedFileUpdateActivator@@QAE@XZ @ 0x1033CFAA
 * Callers:
 *     ??$Make@VCachedFileUpdateActivator@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCachedFileUpdateActivator@@@12@XZ @ 0x1033CEF5 (--$Make@VCachedFileUpdateActivator@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCachedFileUpdateAc.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCWRLObjectWithSite@@UIBackgroundActivator@@UIServiceProvider@@@23@@WRL@Microsoft@@QAE@XZ @ 0x1033CF3B (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$Implements@U-$RuntimeCl_ea_1033CF3B.c)
 */

CachedFileUpdateActivator *__thiscall CachedFileUpdateActivator::CachedFileUpdateActivator(
        CachedFileUpdateActivator *this)
{
  CachedFileUpdateActivator *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IBackgroundActivator,IServiceProvider>>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IBackgroundActivator,IServiceProvider>>(this);
  *(_DWORD *)this = &CachedFileUpdateActivator::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,IBackgroundActivator,IServiceProvider>>'};
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  result = this;
  *((_DWORD *)this + 3) = &CachedFileUpdateActivator::`vftable'{for `IBackgroundActivator'};
  *((_DWORD *)this + 4) = &CachedFileUpdateActivator::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_DWORD *)this + 9) = &CachedFileUpdateActivator::`vftable'{for `CImpWndProc'};
  return result;
}
