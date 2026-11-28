/*
 * XREFs of ?CloseInkWorkspace@PenSignalManagerImpl@@AAEJXZ @ 0x1035370C
 * Callers:
 *     ?ReportPenAttached@PenSignalManagerImpl@@UAGJXZ @ 0x10149450 (-ReportPenAttached@PenSignalManagerImpl@@UAGJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?EnsureInkWorkspaceManager@PenSignalManagerImpl@@AAEJXZ @ 0x10353817 (-EnsureInkWorkspaceManager@PenSignalManagerImpl@@AAEJXZ.c)
 */

void *__thiscall PenSignalManagerImpl::CloseInkWorkspace(PenSignalManagerImpl *this)
{
  void *v2; // esi
  int v3; // edx
  unsigned int v5; // [esp+0h] [ebp-8h]
  const char *v6; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  v2 = (void *)PenSignalManagerImpl::EnsureInkWorkspaceManager(this);
  if ( (int)v2 < 0 )
  {
    v3 = 141;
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
  v2 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 20) + 40))(
                 *(_DWORD *)(**((_DWORD **)this + 20) + 40),
                 *((_DWORD *)this + 20));
  if ( (int)v2 < 0 )
  {
    v3 = 142;
    goto LABEL_3;
  }
  return 0;
}
