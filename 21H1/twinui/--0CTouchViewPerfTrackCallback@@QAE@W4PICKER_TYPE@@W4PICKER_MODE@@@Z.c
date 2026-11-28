/*
 * XREFs of ??0CTouchViewPerfTrackCallback@@QAE@W4PICKER_TYPE@@W4PICKER_MODE@@@Z @ 0x10322A6C
 * Callers:
 *     ??$Make@VCTouchViewPerfTrackCallback@@ABW4PICKER_TYPE@@ABW4PICKER_MODE@@@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCTouchViewPerfTrackCallback@@@12@ABW4PICKER_TYPE@@ABW4PICKER_MODE@@@Z @ 0x1032289B (--$Make@VCTouchViewPerfTrackCallback@@ABW4PICKER_TYPE@@ABW4PICKER_MODE@@@Details@WRL@Microsoft@@.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _DllAddRef@0 @ 0x1011801C (_DllAddRef@0.c)
 */

_DWORD *__thiscall CTouchViewPerfTrackCallback::CTouchViewPerfTrackCallback(_DWORD *this, int a2, int a3)
{
  int v4; // ecx
  _DWORD *result; // eax

  v4 = Microsoft::WRL::Details::ModuleBase::module_;
  this[2] = 1;
  *this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IBrowserTrackEventsCallback>::`vftable';
  if ( v4 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 4))(*(_DWORD *)(*(_DWORD *)v4 + 4), v4);
  *this = &CPerfTrackCallbackBase::`vftable';
  DllAddRef();
  this[3] = a2;
  this[4] = a3;
  this[5] = 0;
  this[6] = 0;
  result = this;
  *this = &CTouchViewPerfTrackCallback::`vftable';
  return result;
}
