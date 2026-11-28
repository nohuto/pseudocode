/*
 * XREFs of ?_ShouldStartGesture@TouchpadGestureHandler@@AAE_NHHH@Z @ 0x103B9ACC
 * Callers:
 *     ?ProcessInteractionContextOutput@TouchpadGestureHandler@@UAGJPBUInteractionContextOutputInfo@@PBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x103B9500 (-ProcessInteractionContextOutput@TouchpadGestureHandler@@UAGJPBUInteractionContextOutputInfo@@PB.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_GetGestureDirection@TouchpadGestureHandler@@AAE?AW4TOUCHPAD_GESTURE_DIRECTION@@HH@Z @ 0x103B9A6F (-_GetGestureDirection@TouchpadGestureHandler@@AAE-AW4TOUCHPAD_GESTURE_DIRECTION@@HH@Z.c)
 *     ?_GetGestureType@TouchpadGestureHandler@@AAE?AW4TOUCHPAD_GESTURE_TYPE@@H@Z @ 0x103B9AAA (-_GetGestureType@TouchpadGestureHandler@@AAE-AW4TOUCHPAD_GESTURE_TYPE@@H@Z.c)
 */

bool __thiscall TouchpadGestureHandler::_ShouldStartGesture(TouchpadGestureHandler *this, int a2, int a3, int a4)
{
  int v4; // edi
  unsigned int GestureDirection; // eax
  int v7; // ecx
  int v8; // esi
  int GestureType; // eax
  int v10; // ecx
  void *v11; // eax
  unsigned int v13; // [esp-8h] [ebp-14h]
  unsigned int v14; // [esp+0h] [ebp-Ch]
  const char *v15; // [esp+4h] [ebp-8h]
  int v16; // [esp+8h] [ebp-4h] BYREF
  void *retaddr; // [esp+10h] [ebp+4h]

  v4 = a2;
  GestureDirection = TouchpadGestureHandler::_GetGestureDirection(a2, a3);
  if ( GestureDirection == 2 || GestureDirection == 4 )
    v4 = a3;
  v7 = *((_DWORD *)this + 12);
  if ( v7 == -1 )
  {
    v13 = GestureDirection;
    v8 = **((_DWORD **)this + 13);
    GestureType = TouchpadGestureHandler::_GetGestureType(a4);
    v11 = (void *)(*(int (__thiscall **)(_DWORD, int, int, unsigned int, int *))(v8 + 20))(
                    *(_DWORD *)(v8 + 20),
                    v10,
                    GestureType,
                    v13,
                    &v16);
    if ( (int)v11 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp",
        v11,
        v14,
        v15,
        v16);
      return 0;
    }
    v7 = v16;
  }
  return (int)abs32(v4) >= v7;
}
