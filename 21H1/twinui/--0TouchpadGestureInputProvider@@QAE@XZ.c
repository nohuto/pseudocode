/*
 * XREFs of ??0TouchpadGestureInputProvider@@QAE@XZ @ 0x100EB390
 * Callers:
 *     ??$MakeAndInitialize@VTouchpadGestureInputProvider@@UITouchpadGestureInputProvider@@AAPAUITouchpadGestureHandler@@@Details@WRL@Microsoft@@YGJPAPAUITouchpadGestureInputProvider@@AAPAUITouchpadGestureHandler@@@Z @ 0x100EB080 (--$MakeAndInitialize@VTouchpadGestureInputProvider@@UITouchpadGestureInputProvider@@AAPAUITouchp.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

TouchpadGestureInputProvider *__thiscall TouchpadGestureInputProvider::TouchpadGestureInputProvider(
        TouchpadGestureInputProvider *this)
{
  int v2; // ecx
  TouchpadGestureInputProvider *result; // eax

  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  *((_DWORD *)this + 2) = 1;
  *(_DWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITouchpadGestureInputProvider>::`vftable';
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  *(_DWORD *)this = &TouchpadGestureInputProvider::`vftable'{for `Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITouchpadGestureInputProvider>'};
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  result = this;
  *((_DWORD *)this + 3) = &TouchpadGestureInputProvider::`vftable'{for `CWRLImpWndProc<TouchpadGestureInputProvider>'};
  return result;
}
