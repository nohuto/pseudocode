/*
 * XREFs of ?GetEffectiveDpi@CNonLockingImmersiveMonitor@@UAGJPAI0@Z @ 0x102D76C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CNonLockingImmersiveMonitor::GetEffectiveDpi(
        CNonLockingImmersiveMonitor *this,
        unsigned int *a2,
        unsigned int *a3)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int *, unsigned int *))(**((_DWORD **)this + 1) + 96))(
           *(_DWORD *)(**((_DWORD **)this + 1) + 96),
           *((_DWORD *)this + 1),
           a2,
           a3);
}
