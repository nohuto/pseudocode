/*
 * XREFs of ?OnInvoked@BadgeWindowController@@UAGJXZ @ 0x1023D980
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?StartCollapseTimer@BadgeWindowController@@AAEJXZ @ 0x1023E54A (-StartCollapseTimer@BadgeWindowController@@AAEJXZ.c)
 *     ?ToggleBadgeState@BadgeWindowController@@AAEJ_N@Z @ 0x1023E7E5 (-ToggleBadgeState@BadgeWindowController@@AAEJ_N@Z.c)
 */

void *__fastcall BadgeWindowController::OnInvoked(bool a1, int a2, BadgeWindowController *this)
{
  void *v3; // eax
  void *v4; // esi
  void *started; // eax
  unsigned int v7; // [esp+0h] [ebp-Ch]
  const char *v8; // [esp+4h] [ebp-8h]
  int v9; // [esp+8h] [ebp-4h]
  void *retaddr; // [esp+10h] [ebp+4h]

  v3 = (void *)BadgeWindowController::ToggleBadgeState((BadgeWindowController *)((char *)this - 4), a1);
  v4 = v3;
  if ( (int)v3 >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 3) + 32))(
           *(_DWORD *)(**((_DWORD **)this + 3) + 32),
           *((_DWORD *)this + 3)) == 1 )
    {
      started = (void *)BadgeWindowController::StartCollapseTimer((BadgeWindowController *)((char *)this - 4));
      if ( (int)started < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
          started,
          v7,
          v8,
          v9);
    }
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      483,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      v3,
      v7,
      v8,
      v9);
    return v4;
  }
}
