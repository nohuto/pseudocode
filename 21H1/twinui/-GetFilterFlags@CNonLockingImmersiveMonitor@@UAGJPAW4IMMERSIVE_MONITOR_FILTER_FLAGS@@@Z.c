/*
 * XREFs of ?GetFilterFlags@CNonLockingImmersiveMonitor@@UAGJPAW4IMMERSIVE_MONITOR_FILTER_FLAGS@@@Z @ 0x102D77A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CNonLockingImmersiveMonitor::GetFilterFlags(
        CNonLockingImmersiveMonitor *this,
        enum IMMERSIVE_MONITOR_FILTER_FLAGS *a2)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD, enum IMMERSIVE_MONITOR_FILTER_FLAGS *))(**((_DWORD **)this + 1) + 100))(
           *(_DWORD *)(**((_DWORD **)this + 1) + 100),
           *((_DWORD *)this + 1),
           a2);
}
