/*
 * XREFs of ?IsPrimary@CNonLockingImmersiveMonitor@@UAGJPAH@Z @ 0x102D7D20
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CNonLockingImmersiveMonitor::IsPrimary(CNonLockingImmersiveMonitor *this, int *a2)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD, int *))(**((_DWORD **)this + 1) + 76))(
           *(_DWORD *)(**((_DWORD **)this + 1) + 76),
           *((_DWORD *)this + 1),
           a2);
}
