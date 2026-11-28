/*
 * XREFs of ??0CSettingsFlowController@@QAE@XZ @ 0x1011C115
 * Callers:
 *     ??$Make@VCSettingsFlowController@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCSettingsFlowController@@@12@XZ @ 0x1011C0E0 (--$Make@VCSettingsFlowController@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCSettingsFlowControl.c)
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAutoPlayUI@@@Details@WRL@Microsoft@@IAE@XZ @ 0x100AE783 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAutoPlayUI@@@Details@.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

CSettingsFlowController *__thiscall CSettingsFlowController::CSettingsFlowController(CSettingsFlowController *this)
{
  int v2; // ecx
  CSettingsFlowController *result; // eax

  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAutoPlayUI>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAutoPlayUI>(this);
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_DWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISettingsFlowController>::`vftable';
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  *(_DWORD *)this = &CSettingsFlowController::`vftable';
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_BYTE *)this + 28) = 0;
  result = this;
  *((_DWORD *)this + 3) = &CSafeElementPtr<DirectUI::Element>::`vftable';
  *((_DWORD *)this + 5) = &CSafeElementPtr<DirectUI::Element>::`vftable';
  return result;
}
