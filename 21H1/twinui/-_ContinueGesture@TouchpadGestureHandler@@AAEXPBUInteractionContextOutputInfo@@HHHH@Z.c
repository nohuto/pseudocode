/*
 * XREFs of ?_ContinueGesture@TouchpadGestureHandler@@AAEXPBUInteractionContextOutputInfo@@HHHH@Z @ 0x103B9943
 * Callers:
 *     ?ProcessInteractionContextOutput@TouchpadGestureHandler@@UAGJPBUInteractionContextOutputInfo@@PBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x103B9500 (-ProcessInteractionContextOutput@TouchpadGestureHandler@@UAGJPBUInteractionContextOutputInfo@@PB.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

void __thiscall TouchpadGestureHandler::_ContinueGesture(
        TouchpadGestureHandler *this,
        const struct InteractionContextOutputInfo *a2,
        int a3,
        int a4,
        int a5,
        int a6)
{
  int v7; // edi
  void *v8; // eax
  unsigned int v9; // [esp+0h] [ebp-20h]
  const char *v10; // [esp+4h] [ebp-1Ch]
  int v11; // [esp+8h] [ebp-18h]
  int v12[4]; // [esp+10h] [ebp-10h] BYREF
  void *retaddr; // [esp+24h] [ebp+4h]

  v12[0] = 0;
  v12[3] = 0;
  v7 = *((_DWORD *)this + 13);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v12);
  v8 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD, int *))(*(_DWORD *)v7 + 16))(
                 *(_DWORD *)(*(_DWORD *)v7 + 16),
                 v7,
                 *((_DWORD *)this + 10),
                 *((_DWORD *)this + 11),
                 v12);
  if ( (int)v8 >= 0 )
  {
    if ( v12[0] )
      (*(void (__thiscall **)(_DWORD, int, int, int, int, int, _DWORD))(*(_DWORD *)v12[0] + 16))(
        *(_DWORD *)(*(_DWORD *)v12[0] + 16),
        v12[0],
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
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v12);
}
