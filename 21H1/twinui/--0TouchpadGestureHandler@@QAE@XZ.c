/*
 * XREFs of ??0TouchpadGestureHandler@@QAE@XZ @ 0x100EB55F
 * Callers:
 *     ??$MakeAndInitialize@VTouchpadGestureHandler@@UITouchpadGestureHandler@@AAPAUITouchpadSettingsManager@@@Details@WRL@Microsoft@@YGJPAPAUITouchpadGestureHandler@@AAPAUITouchpadSettingsManager@@@Z @ 0x100EB449 (--$MakeAndInitialize@VTouchpadGestureHandler@@UITouchpadGestureHandler@@AAPAUITouchpadSettingsMa.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

TouchpadGestureHandler *__thiscall TouchpadGestureHandler::TouchpadGestureHandler(TouchpadGestureHandler *this)
{
  int v2; // ecx
  TouchpadGestureHandler *result; // eax

  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)this + 2) = 1;
  *(_DWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITouchpadGestureHandler>::`vftable';
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  *(_DWORD *)this = &TouchpadGestureHandler::`vftable';
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  result = this;
  *((_DWORD *)this + 12) = -1;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 13) = 0;
  return result;
}
