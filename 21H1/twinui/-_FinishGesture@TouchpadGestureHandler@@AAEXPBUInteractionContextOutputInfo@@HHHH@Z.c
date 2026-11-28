/*
 * XREFs of ?_FinishGesture@TouchpadGestureHandler@@AAEXPBUInteractionContextOutputInfo@@HHHH@Z @ 0x103B99CE
 * Callers:
 *     ?ProcessInteractionContextOutput@TouchpadGestureHandler@@UAGJPBUInteractionContextOutputInfo@@PBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x103B9500 (-ProcessInteractionContextOutput@TouchpadGestureHandler@@UAGJPBUInteractionContextOutputInfo@@PB.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$TouchPadGestureEnded@AAI@TouchPadGestureTelemetryImpl@@SGXAAI@Z @ 0x103BA085 (--$TouchPadGestureEnded@AAI@TouchPadGestureTelemetryImpl@@SGXAAI@Z.c)
 */

void __thiscall TouchpadGestureHandler::_FinishGesture(
        TouchpadGestureHandler *this,
        const struct InteractionContextOutputInfo *a2,
        int a3,
        int a4,
        int a5,
        int a6)
{
  int v7; // edi
  void *v8; // eax
  unsigned int v9; // [esp+0h] [ebp-24h]
  const char *v10; // [esp+4h] [ebp-20h]
  int v11; // [esp+8h] [ebp-1Ch]
  int v12; // [esp+10h] [ebp-14h] BYREF
  int v13[3]; // [esp+14h] [ebp-10h] BYREF
  int v14; // [esp+20h] [ebp-4h]
  void *retaddr; // [esp+28h] [ebp+4h]

  v13[0] = 0;
  v14 = 0;
  v7 = *((_DWORD *)this + 13);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v13);
  v8 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD, int *))(*(_DWORD *)v7 + 16))(
                 *(_DWORD *)(*(_DWORD *)v7 + 16),
                 v7,
                 *((_DWORD *)this + 10),
                 *((_DWORD *)this + 11),
                 v13);
  if ( (int)v8 >= 0 )
  {
    if ( v13[0] )
      (*(void (__thiscall **)(_DWORD, int, int, int, int, int, _DWORD))(*(_DWORD *)v13[0] + 20))(
        *(_DWORD *)(*(_DWORD *)v13[0] + 20),
        v13[0],
        a3,
        a4,
        a5,
        a6,
        *((_DWORD *)a2 + 1));
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp",
      v8,
      v9,
      v10,
      v11);
  }
  v12 = *((_DWORD *)this + 10);
  TouchPadGestureTelemetryImpl::TouchPadGestureEnded<unsigned int &>(&v12);
  *((_DWORD *)this + 10) = 0;
  v14 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v13);
}
