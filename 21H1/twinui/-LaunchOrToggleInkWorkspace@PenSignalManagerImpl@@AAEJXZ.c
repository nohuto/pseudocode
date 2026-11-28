/*
 * XREFs of ?LaunchOrToggleInkWorkspace@PenSignalManagerImpl@@AAEJXZ @ 0x10353D91
 * Callers:
 *     ?ReportPenDetached@PenSignalManagerImpl@@UAGJXZ @ 0x10149480 (-ReportPenDetached@PenSignalManagerImpl@@UAGJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?EnsureInkWorkspaceManager@PenSignalManagerImpl@@AAEJXZ @ 0x10353817 (-EnsureInkWorkspaceManager@PenSignalManagerImpl@@AAEJXZ.c)
 */

void *__thiscall PenSignalManagerImpl::LaunchOrToggleInkWorkspace(PenSignalManagerImpl *this)
{
  void *v2; // esi
  int v3; // edx
  unsigned int v5; // [esp+0h] [ebp-8h]
  const char *v6; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  v2 = PenSignalManagerImpl::EnsureInkWorkspaceManager(this);
  if ( (int)v2 < 0 )
  {
    v3 = 133;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      v3,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
      v2,
      v5,
      v6,
      savedregs);
    return v2;
  }
  v2 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 20) + 28))(
                 *(_DWORD *)(**((_DWORD **)this + 20) + 28),
                 *((_DWORD *)this + 20),
                 1);
  if ( (int)v2 < 0 )
  {
    v3 = 134;
    goto LABEL_3;
  }
  return 0;
}
