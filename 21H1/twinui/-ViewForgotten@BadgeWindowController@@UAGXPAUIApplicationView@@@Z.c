/*
 * XREFs of ?ViewForgotten@BadgeWindowController@@UAGXPAUIApplicationView@@@Z @ 0x1023EAB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?DetachFromTargetView@BadgeWindowController@@AAEJXZ @ 0x1023D0E0 (-DetachFromTargetView@BadgeWindowController@@AAEJXZ.c)
 *     ?IsTargetView@BadgeWindowController@@AAE_NPAUIApplicationView@@@Z @ 0x1023D688 (-IsTargetView@BadgeWindowController@@AAE_NPAUIApplicationView@@@Z.c)
 */

void __stdcall BadgeWindowController::ViewForgotten(BadgeWindowController *this, int **a2)
{
  void *v2; // eax
  void *v3; // eax
  unsigned int v4; // [esp+0h] [ebp-8h]
  const char *v5; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  void *retaddr; // [esp+Ch] [ebp+4h]

  v2 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, int **))(**((_DWORD **)this + 8) + 20))(
                 *(_DWORD *)(**((_DWORD **)this + 8) + 20),
                 *((_DWORD *)this + 8),
                 a2);
  if ( (int)v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      v2,
      v4,
      v5,
      savedregs);
  if ( BadgeWindowController::IsTargetView((int ***)this, a2) )
  {
    v3 = BadgeWindowController::DetachFromTargetView(this);
    if ( (int)v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
        v3,
        v4,
        v5,
        savedregs);
  }
}
