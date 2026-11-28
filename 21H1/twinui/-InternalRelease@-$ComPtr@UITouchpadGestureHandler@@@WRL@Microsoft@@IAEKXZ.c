/*
 * XREFs of ?InternalRelease@?$ComPtr@UITouchpadGestureHandler@@@WRL@Microsoft@@IAEKXZ @ 0x1012323D
 * Callers:
 *     ?PerformDelayedInitialization@TouchpadGestureComponent@@UAGJXZ @ 0x100EAF60 (-PerformDelayedInitialization@TouchpadGestureComponent@@UAGJXZ.c)
 *     ??4?$ComPtr@UITouchpadGestureHandler@@@WRL@Microsoft@@QAEAAV012@PAUITouchpadGestureHandler@@@Z @ 0x100EB350 (--4-$ComPtr@UITouchpadGestureHandler@@@WRL@Microsoft@@QAEAAV012@PAUITouchpadGestureHandler@@@Z.c)
 *     ?TouchpadGestureHandler_CreateInstance@@YGJPAUITouchpadSettingsManager@@ABU_GUID@@PAPAX@Z @ 0x100EB3E3 (-TouchpadGestureHandler_CreateInstance@@YGJPAUITouchpadSettingsManager@@ABU_GUID@@PAPAX@Z.c)
 *     ??1TouchpadGestureComponent@@UAE@XZ @ 0x103B8DB6 (--1TouchpadGestureComponent@@UAE@XZ.c)
 *     ??_GTouchpadGestureInputProvider@@UAEPAXI@Z @ 0x103B9C20 (--_GTouchpadGestureInputProvider@@UAEPAXI@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIInputTracker@@@Details@WRL@Microsoft@@UAGKXZ @ 0x10123270 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIInputTracker@@@.c)
 */

int __thiscall Microsoft::WRL::ComPtr<ITouchpadGestureHandler>::InternalRelease(int *this)
{
  int v1; // edx
  int result; // eax
  int (__stdcall *v3)(_DWORD); // esi

  v1 = *this;
  result = 0;
  if ( *this )
  {
    *this = 0;
    v3 = *(int (__stdcall **)(_DWORD))(*(_DWORD *)v1 + 8);
    if ( v3 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IInputTracker>::Release )
      return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IInputTracker>::Release(v1);
    else
      return ((int (__thiscall *)(_DWORD, int))v3)(*(_DWORD *)(*(_DWORD *)v1 + 8), v1);
  }
  return result;
}
