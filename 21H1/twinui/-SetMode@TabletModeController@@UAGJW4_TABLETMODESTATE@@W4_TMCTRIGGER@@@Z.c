/*
 * XREFs of ?SetMode@TabletModeController@@UAGJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x103B5040
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?SetModeInternal@TabletModeController@@AAEJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x103B5092 (-SetModeInternal@TabletModeController@@AAEJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 */

void *__stdcall TabletModeController::SetMode(RTL_SRWLOCK *a1, int a2, int a3)
{
  void *v3; // eax
  void *v4; // esi
  unsigned int v6; // [esp+0h] [ebp-8h]
  const char *v7; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  AcquireSRWLockExclusive(a1 + 17);
  v3 = (void *)TabletModeController::SetModeInternal(&a1[-13], a2, a3);
  v4 = v3;
  if ( (int)v3 >= 0 )
    v4 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      345,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      v3,
      v6,
      v7,
      savedregs);
  if ( a1 != (RTL_SRWLOCK *)-68 )
    ReleaseSRWLockExclusive(a1 + 17);
  return v4;
}
