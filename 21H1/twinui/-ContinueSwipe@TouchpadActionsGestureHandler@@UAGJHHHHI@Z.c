/*
 * XREFs of ?ContinueSwipe@TouchpadActionsGestureHandler@@UAGJHHHHI@Z @ 0x103B7970
 * Callers:
 *     ?FinishSwipe@TouchpadActionsGestureHandler@@UAGJHHHHI@Z @ 0x103B7A20 (-FinishSwipe@TouchpadActionsGestureHandler@@UAGJHHHHI@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall TouchpadActionsGestureHandler::ContinueSwipe(
        TouchpadActionsGestureHandler *this,
        int a2,
        int a3,
        int a4,
        int a5,
        unsigned int a6)
{
  int v6; // edx
  int v7; // eax
  bool v8; // zf

  v6 = *((_DWORD *)this + 5) + a2;
  v7 = *((_DWORD *)this + 6) + a3;
  v8 = *((_BYTE *)this + 28) == 0;
  *((_DWORD *)this + 5) = v6;
  *((_DWORD *)this + 6) = v7;
  if ( v8 && v6 * v6 + v7 * v7 >= 2250000 )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 4) + 12))(
      *(_DWORD *)(**((_DWORD **)this + 4) + 12),
      *((_DWORD *)this + 4));
    *((_BYTE *)this + 28) = 1;
  }
  return 0;
}
