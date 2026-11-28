/*
 * XREFs of ??0CCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@QAE@XZ @ 0x103A27DF
 * Callers:
 *     ??$MakeAndInitialize@VCCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UICourtesyEngine@2345@$$V@Details@WRL@Microsoft@@YGJPAPAUICourtesyEngine@SoftLanding@UI@Internal@Windows@@@Z @ 0x103A2787 (--$MakeAndInitialize@VCCourtesyEngineLogic@SoftLanding@UI@Internal@Windows@@UICourtesyEngine@234.c)
 * Callees:
 *     ??0?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnapHotkeyHandler@@@Details@WRL@Microsoft@@IAE@XZ @ 0x100AE768 (--0-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISnapHotkeyHandler@@@D.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *__thiscall Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::CCourtesyEngineLogic(
        Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic *this)
{
  int v2; // ecx

  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnapHotkeyHandler>::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISnapHotkeyHandler>(this);
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_DWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::UI::SoftLanding::ICourtesyEngine>::`vftable';
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  *(_DWORD *)this = &Windows::Internal::UI::SoftLanding::CCourtesyEngineLogic::`vftable';
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 6) = 3;
  *((_DWORD *)this + 17) = 0;
  return this;
}
