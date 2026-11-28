/*
 * XREFs of ?_StartGesture@TouchpadGestureHandler@@AAEXPBUInteractionContextOutputInfo@@HH@Z @ 0x103B9B47
 * Callers:
 *     ?ProcessInteractionContextOutput@TouchpadGestureHandler@@UAGJPBUInteractionContextOutputInfo@@PBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x103B9500 (-ProcessInteractionContextOutput@TouchpadGestureHandler@@UAGJPBUInteractionContextOutputInfo@@PB.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_GetGestureDirection@TouchpadGestureHandler@@AAE?AW4TOUCHPAD_GESTURE_DIRECTION@@HH@Z @ 0x103B9A6F (-_GetGestureDirection@TouchpadGestureHandler@@AAE-AW4TOUCHPAD_GESTURE_DIRECTION@@HH@Z.c)
 *     ?_GetGestureType@TouchpadGestureHandler@@AAE?AW4TOUCHPAD_GESTURE_TYPE@@H@Z @ 0x103B9AAA (-_GetGestureType@TouchpadGestureHandler@@AAE-AW4TOUCHPAD_GESTURE_TYPE@@H@Z.c)
 *     ??$TouchPadGestureStarted@AAI@TouchPadGestureTelemetryImpl@@SGXAAI@Z @ 0x103BA0BE (--$TouchPadGestureStarted@AAI@TouchPadGestureTelemetryImpl@@SGXAAI@Z.c)
 */

void __thiscall TouchpadGestureHandler::_StartGesture(
        TouchpadGestureHandler *this,
        const struct InteractionContextOutputInfo *a2,
        int a3,
        int a4)
{
  int GestureType; // esi
  int v6; // edi
  void *v7; // eax
  unsigned int v8; // [esp+0h] [ebp-24h]
  const char *v9; // [esp+4h] [ebp-20h]
  int v10; // [esp+8h] [ebp-1Ch]
  int v11; // [esp+10h] [ebp-14h] BYREF
  int v12[3]; // [esp+14h] [ebp-10h] BYREF
  int v13; // [esp+20h] [ebp-4h]
  void *retaddr; // [esp+28h] [ebp+4h]

  GestureType = TouchpadGestureHandler::_GetGestureType(*(_DWORD *)a2);
  *((_DWORD *)this + 10) = GestureType;
  v12[0] = 0;
  *((_DWORD *)this + 11) = TouchpadGestureHandler::_GetGestureDirection(a3, a4);
  v13 = 0;
  if ( GestureType )
  {
    v6 = *((_DWORD *)this + 13);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v12);
    v7 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD, int *))(*(_DWORD *)v6 + 16))(
                   *(_DWORD *)(*(_DWORD *)v6 + 16),
                   v6,
                   *((_DWORD *)this + 10),
                   *((_DWORD *)this + 11),
                   v12);
    if ( (int)v7 >= 0 )
    {
      if ( v12[0] )
        (*(void (__thiscall **)(_DWORD, int, int, int, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v12[0] + 12))(
          *(_DWORD *)(*(_DWORD *)v12[0] + 12),
          v12[0],
          a3,
          a4,
          *((_DWORD *)a2 + 1),
          *((_DWORD *)this + 10),
          *((_DWORD *)this + 11));
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp",
        v7,
        v8,
        v9,
        v10);
    }
  }
  v11 = *((_DWORD *)this + 10);
  TouchPadGestureTelemetryImpl::TouchPadGestureStarted<unsigned int &>(&v11);
  v13 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v12);
}
