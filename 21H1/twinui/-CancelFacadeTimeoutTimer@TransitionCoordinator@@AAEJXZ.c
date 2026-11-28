/*
 * XREFs of ?CancelFacadeTimeoutTimer@TransitionCoordinator@@AAEJXZ @ 0x103BA796
 * Callers:
 *     ?OnIncomingTransitionStarted@TransitionCoordinator@@UAGJXZ @ 0x103BA7E0 (-OnIncomingTransitionStarted@TransitionCoordinator@@UAGJXZ.c)
 *     ?TabletModeChanged@TransitionCoordinator@@UAGJW4_TABLETMODESTATE@@@Z @ 0x103BB100 (-TabletModeChanged@TransitionCoordinator@@UAGJW4_TABLETMODESTATE@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall TransitionCoordinator::CancelFacadeTimeoutTimer(TransitionCoordinator *this)
{
  int v1; // ecx
  void *v2; // eax
  void *v3; // esi
  unsigned int v5; // [esp+0h] [ebp-8h]
  const char *v6; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  v1 = *((_DWORD *)this + 28);
  if ( !v1 )
    return 0;
  v2 = (void *)(*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v1 + 16))(*(_DWORD *)(*(_DWORD *)v1 + 16), v1);
  v3 = v2;
  if ( (int)v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      289,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\transitioncoordinator\\lib\\transitioncoordinator.cpp",
      v2,
      v5,
      v6,
      savedregs);
  return v3;
}
