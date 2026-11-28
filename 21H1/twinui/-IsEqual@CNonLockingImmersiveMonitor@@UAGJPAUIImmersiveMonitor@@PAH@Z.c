/*
 * XREFs of ?IsEqual@CNonLockingImmersiveMonitor@@UAGJPAUIImmersiveMonitor@@PAH@Z @ 0x102D7BF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CNonLockingImmersiveMonitor::IsEqual(
        CNonLockingImmersiveMonitor *this,
        struct IImmersiveMonitor *a2,
        int *a3)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD, struct IImmersiveMonitor *, int *))(**((_DWORD **)this + 1) + 92))(
           *(_DWORD *)(**((_DWORD **)this + 1) + 92),
           *((_DWORD *)this + 1),
           a2,
           a3);
}
