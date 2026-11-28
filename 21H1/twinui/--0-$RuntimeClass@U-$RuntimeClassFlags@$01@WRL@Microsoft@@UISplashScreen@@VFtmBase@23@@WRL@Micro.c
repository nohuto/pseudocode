/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UISplashScreen@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x103A7E9D
 * Callers:
 *     ??$Make@VCImmersiveSplashScreen@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCImmersiveSplashScreen@@@12@XZ @ 0x103A7E07 (--$Make@VCImmersiveSplashScreen@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCImmersiveSplashScree.c)
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QAE@XZ @ 0x100BF022 (--0FtmBase@WRL@Microsoft@@QAE@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

_DWORD *__thiscall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISplashScreen,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISplashScreen,Microsoft::WRL::FtmBase>(
        _DWORD *this)
{
  int v2; // ecx

  Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)(this + 1));
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  this[6] = 1;
  *this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISplashScreen,Microsoft::WRL::FtmBase>::`vftable'{for `ISplashScreen'};
  this[1] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISplashScreen,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  return this;
}
