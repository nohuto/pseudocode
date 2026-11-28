/*
 * XREFs of ?_CancelGesture@TouchpadGestureHandler@@AAEXXZ @ 0x103B98C7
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

void __thiscall TouchpadGestureHandler::_CancelGesture(TouchpadGestureHandler *this)
{
  int v2; // edi
  void *v3; // eax
  unsigned int v4; // [esp+0h] [ebp-20h]
  const char *v5; // [esp+4h] [ebp-1Ch]
  int v6; // [esp+8h] [ebp-18h]
  int v7[4]; // [esp+10h] [ebp-10h] BYREF
  void *retaddr; // [esp+24h] [ebp+4h]

  v7[0] = 0;
  v7[3] = 0;
  v2 = *((_DWORD *)this + 13);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v7);
  v3 = (void *)(*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD, int *))(*(_DWORD *)v2 + 16))(
                 *(_DWORD *)(*(_DWORD *)v2 + 16),
                 v2,
                 *((_DWORD *)this + 10),
                 *((_DWORD *)this + 11),
                 v7);
  if ( (int)v3 >= 0 )
  {
    if ( v7[0] )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v7[0] + 24))(*(_DWORD *)(*(_DWORD *)v7[0] + 24), v7[0]);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\touchpadgestureprovider\\lib\\touchpadgesturehandler.cpp",
      v3,
      v4,
      v5,
      v6);
  }
  *((_DWORD *)this + 10) = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v7);
}
