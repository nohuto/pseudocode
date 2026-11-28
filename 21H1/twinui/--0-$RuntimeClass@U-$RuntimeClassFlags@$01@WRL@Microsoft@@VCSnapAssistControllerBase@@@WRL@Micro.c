/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCSnapAssistControllerBase@@@WRL@Microsoft@@QAE@XZ @ 0x100FEED5
 * Callers:
 *     ??$MakeAndInitialize@VCSnapAssistController@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCSnapAssistController@@@Z @ 0x100FEE5E (--$MakeAndInitialize@VCSnapAssistController@@V1@$$V@Details@WRL@Microsoft@@YGJPAPAVCSnapAssistCo.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??0CSnapAssistControllerBase@@QAE@XZ @ 0x100FEF21 (--0CSnapAssistControllerBase@@QAE@XZ.c)
 */

CSnapAssistControllerBase *__thiscall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CSnapAssistControllerBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CSnapAssistControllerBase>(
        CSnapAssistControllerBase *this)
{
  int v2; // ecx

  CSnapAssistControllerBase::CSnapAssistControllerBase(this);
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)this + 17) = 1;
  *(_DWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CSnapAssistControllerBase>::`vftable'{for `ISnapAssistController'};
  *((_DWORD *)this + 1) = &CSnapAssistController::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISnapAssistControllerPrivate,ISnapAssistCallback,ITabletModePositionerManagerNotification>'};
  *((_DWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CSnapAssistControllerBase>::`vftable'{for `ISnapAssistCallback'};
  *((_DWORD *)this + 3) = &CSnapAssistController::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITabletModePositionerManagerNotification>'};
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  return this;
}
