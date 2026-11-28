/*
 * XREFs of ?ProcessInteractionContextOutput@TouchpadGestureHandler@@UAGJPBUInteractionContextOutputInfo@@PBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x103B9500
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     __ftol2_sse @ 0x10153DB1 (__ftol2_sse.c)
 *     ?_AreAllPointersInContact@TouchpadGestureHandler@@ABE_NI@Z @ 0x103B9757 (-_AreAllPointersInContact@TouchpadGestureHandler@@ABE_NI@Z.c)
 *     ?_AreGesturesEnabled@TouchpadGestureHandler@@ABE_NXZ @ 0x103B988C (-_AreGesturesEnabled@TouchpadGestureHandler@@ABE_NXZ.c)
 *     ?_CancelGesture@TouchpadGestureHandler@@AAEXXZ @ 0x103B98C7 (-_CancelGesture@TouchpadGestureHandler@@AAEXXZ.c)
 *     ?_ContinueGesture@TouchpadGestureHandler@@AAEXPBUInteractionContextOutputInfo@@HHHH@Z @ 0x103B9943 (-_ContinueGesture@TouchpadGestureHandler@@AAEXPBUInteractionContextOutputInfo@@HHHH@Z.c)
 *     ?_FinishGesture@TouchpadGestureHandler@@AAEXPBUInteractionContextOutputInfo@@HHHH@Z @ 0x103B99CE (-_FinishGesture@TouchpadGestureHandler@@AAEXPBUInteractionContextOutputInfo@@HHHH@Z.c)
 *     ?_GetGestureType@TouchpadGestureHandler@@AAE?AW4TOUCHPAD_GESTURE_TYPE@@H@Z @ 0x103B9AAA (-_GetGestureType@TouchpadGestureHandler@@AAE-AW4TOUCHPAD_GESTURE_TYPE@@H@Z.c)
 *     ?_ShouldStartGesture@TouchpadGestureHandler@@AAE_NHHH@Z @ 0x103B9ACC (-_ShouldStartGesture@TouchpadGestureHandler@@AAE_NHHH@Z.c)
 *     ?_StartGesture@TouchpadGestureHandler@@AAEXPBUInteractionContextOutputInfo@@HH@Z @ 0x103B9B47 (-_StartGesture@TouchpadGestureHandler@@AAEXPBUInteractionContextOutputInfo@@HH@Z.c)
 */

int __thiscall TouchpadGestureHandler::ProcessInteractionContextOutput(
        TouchpadGestureHandler *ecx0,
        TouchpadGestureHandler *this,
        const struct InteractionContextOutputInfo *a3,
        const struct INTERACTION_CONTEXT_OUTPUT *a4)
{
  TouchpadGestureHandler *v4; // ecx
  int v5; // edi
  void *v6; // eax
  int GestureType; // eax
  int v8; // edi
  void *v9; // eax
  unsigned int v11; // [esp+0h] [ebp-28h]
  const char *v12; // [esp+4h] [ebp-24h]
  int v13; // [esp+8h] [ebp-20h]
  int v14; // [esp+10h] [ebp-18h]
  int v15; // [esp+14h] [ebp-14h] BYREF
  int v16[3]; // [esp+18h] [ebp-10h] BYREF
  int v17; // [esp+24h] [ebp-4h]
  void *retaddr; // [esp+2Ch] [ebp+4h]

  if ( *(_DWORD *)a4 != 1 )
    return 0;
  if ( !TouchpadGestureHandler::_AreGesturesEnabled(ecx0) )
    goto LABEL_6;
  if ( !*((_DWORD *)this + 10) )
  {
    if ( TouchpadGestureHandler::_ShouldStartGesture(
           this,
           (int)*((float *)a4 + 10),
           (int)*((float *)a4 + 11),
           *(_DWORD *)a3) )
    {
      TouchpadGestureHandler::_StartGesture(this, a3, (int)*((float *)a4 + 10), (int)*((float *)a4 + 11));
      return 0;
    }
LABEL_6:
    if ( !*((_DWORD *)this + 10) )
      return 0;
  }
  if ( (*((_BYTE *)a4 + 4) & 2) != 0 )
  {
    TouchpadGestureHandler::_FinishGesture(
      this,
      a3,
      (int)*((float *)a4 + 5),
      (int)*((float *)a4 + 6),
      (int)*((float *)this + 6),
      (int)*((float *)this + 7));
  }
  else if ( (*((_BYTE *)a4 + 4) & 4) != 0 )
  {
    TouchpadGestureHandler::_CancelGesture(this);
  }
  else if ( TouchpadGestureHandler::_AreAllPointersInContact(v4, *((_DWORD *)a3 + 1)) )
  {
    if ( GetTickCount64() > *((_QWORD *)this + 2) + 100LL )
    {
      *((_DWORD *)this + 6) = *((_DWORD *)a4 + 15);
      *((_DWORD *)this + 7) = *((_DWORD *)a4 + 16);
      *((_DWORD *)this + 8) = *((_DWORD *)a4 + 17);
      *((_DWORD *)this + 9) = *((_DWORD *)a4 + 18);
    }
    v16[0] = 0;
    v17 = 0;
    v5 = *((_DWORD *)this + 13);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v16);
    v6 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD, int *))(*(_DWORD *)v5 + 16))(
                   *(_DWORD *)(*(_DWORD *)v5 + 16),
                   v5,
                   *((_DWORD *)this + 10),
                   *((_DWORD *)this + 11),
                   v16);
    if ( (int)v6 >= 0 )
    {
      if ( v16[0] )
      {
        GestureType = TouchpadGestureHandler::_GetGestureType(*(_DWORD *)a3);
        v15 = 0;
        v14 = GestureType;
        LOBYTE(v17) = 1;
        v8 = *((_DWORD *)this + 13);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
        v9 = (void *)(*(int (__thiscall **)(_DWORD, int, int, _DWORD, int *))(*(_DWORD *)v8 + 16))(
                       *(_DWORD *)(*(_DWORD *)v8 + 16),
                       v8,
                       v14,
                       *((_DWORD *)this + 11),
                       &v15);
        if ( (int)v9 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (wil::details::in1diag3 *)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp",
            v9,
            v11,
            v12,
            v13);
        if ( v14
          && *((_DWORD *)this + 10) == 1
          && v14 != 1
          && (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v16[0] + 28))(*(_DWORD *)(*(_DWORD *)v16[0] + 28), v16[0])
          && v15
          && (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v15 + 32))(*(_DWORD *)(*(_DWORD *)v15 + 32), v15) )
        {
          TouchpadGestureHandler::_CancelGesture(this);
          TouchpadGestureHandler::_StartGesture(this, a3, (int)*((float *)a4 + 10), (int)*((float *)a4 + 11));
        }
        else
        {
          TouchpadGestureHandler::_ContinueGesture(
            this,
            a3,
            (int)*((float *)a4 + 5),
            (int)*((float *)a4 + 6),
            (int)*((float *)this + 6),
            (int)*((float *)this + 7));
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v15);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp",
        v6,
        v11,
        v12,
        v13);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v16);
  }
  else
  {
    *((_QWORD *)this + 2) = GetTickCount64();
  }
  return 0;
}
