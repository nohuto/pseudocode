/*
 * XREFs of ??0?$ActivationFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$01@WRL@Microsoft@@QAE@XZ @ 0x1032990C
 * Callers:
 *     ??$MakeAndInitialize@V?$StaThreadPoolActivationFactoryWithInitialize@VCCachedFileUpdateManager@@VNil@Details@WRL@Microsoft@@@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAV?$StaThreadPoolActivationFactoryWithInitialize@VCCachedFileUpdateManager@@VNil@Details@WRL@Microsoft@@@@@Z @ 0x103295A1 (--$MakeAndInitialize@V-$StaThreadPoolActivationFactoryWithInitialize@VCCachedFileUpdateManager@@.c)
 * Callees:
 *     ??0IRudeWindowManagerEvents@@QAE@XZ @ 0x100A9CF3 (--0IRudeWindowManagerEvents@@QAE@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

IRudeWindowManagerEvents *__thiscall Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,2>::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,2>(
        IRudeWindowManagerEvents *this)
{
  int v2; // ecx

  IRudeWindowManagerEvents::IRudeWindowManagerEvents(this);
  *((_DWORD *)this + 4) = 0;
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)this + 2) = 1;
  *(_DWORD *)this = &Microsoft::WRL::ActivationFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,2>::`vftable';
  *((_DWORD *)this + 5) = 4;
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  return this;
}
